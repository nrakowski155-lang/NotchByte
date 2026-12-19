#!/usr/bin/env python3
"""Receive lifecycle metadata locally. Never respond with a permission decision."""
import argparse
import fcntl
import hashlib
import json
import os
from pathlib import Path
import shlex
import sys
import tempfile
import time

SUPPORT = Path.home() / "Library/Application Support/NotchByte"
EVENT_DIRECTORY = Path.home() / (
    "Library/Containers/app.notchbyte.NotchByte/Data/Library/Application Support/NotchByte/AgentEvents"
)
COMMON = ("SessionStart", "UserPromptSubmit", "PermissionRequest", "PostToolUse",
          "Stop", "Interrupt", "SessionEnd")
EVENTS = {
    "codex": COMMON,
    "gemini": ("SessionStart", "BeforeAgent", "AfterTool", "Notification", "AfterAgent", "SessionEnd"),
    "cursor": ("beforeSubmitPrompt", "postToolUse", "stop"),
    "claude": COMMON + ("Notification", "PostToolUseFailure", "PermissionDenied", "StopFailure"),
}


def write_atomic(path, data):
    path.parent.mkdir(mode=0o700, parents=True, exist_ok=True)
    with tempfile.NamedTemporaryFile(dir=path.parent, delete=False) as temporary:
        temp_path = Path(temporary.name)
        try:
            temporary.write(data)
            temporary.close()
            temp_path.replace(path)
        finally:
            temp_path.unlink(missing_ok=True)


def config_path(source):
    if source == "cursor":
        return Path.home() / ".cursor/hooks.json"
    if source == "gemini":
        return Path.home() / ".gemini/settings.json"
    if source == "codex":
        return Path(os.environ.get("CODEX_HOME") or Path.home() / ".codex") / "hooks.json"
    return Path(os.environ.get("CLAUDE_CONFIG_DIR") or Path.home() / ".claude") / "settings.json"


def install(source, remove):
    path = config_path(source).resolve()
    if remove and not path.exists():
        return
    original = path.read_bytes() if path.exists() else None
    content = json.loads(original) if original else {}
    if source == "cursor" and not remove:
        content.setdefault("version", 1)
    hooks = content.setdefault("hooks", {})
    receiver = SUPPORT / "agent-hooks.py"
    command = shlex.join(["/usr/bin/python3", str(receiver), "receive", source])
    if not remove:
        write_atomic(receiver, Path(__file__).read_bytes())

    for event in EVENTS[source]:
        if source == "cursor":
            items = [item for item in hooks.get(event, []) if item.get("command") != command]
            if not remove:
                items.append({"command": command})
            if items:
                hooks[event] = items
            else:
                hooks.pop(event, None)
            continue
        groups = []
        for group in hooks.get(event, []):
            handlers = group.get("hooks", [])
            remaining = []
            for entry in handlers:
                try:
                    parts = shlex.split(entry.get("command", ""))
                except ValueError:
                    parts = []
                if len(parts) != 4 or parts[1:] != [str(receiver), "receive", source]:
                    remaining.append(entry)
            if remaining == handlers:
                groups.append(group)
            elif remaining:
                groups.append({**group, "hooks": remaining})
        if not remove:
            group = {"hooks": [{"type": "command", "command": command, "timeout": 3}]}
            if source == "gemini":
                group["hooks"][0]["timeout"] = 3000
            elif event == "Notification":
                group["matcher"] = "^permission_prompt$"
            groups.append(group)
        if groups:
            hooks[event] = groups
        else:
            hooks.pop(event, None)
    if original is None or content != json.loads(original):
        if original is not None:
            write_atomic(path.with_name(f"{path.name}.notchbyte-{time.time_ns()}.bak"), original)
        write_atomic(path, (json.dumps(content, indent=2, ensure_ascii=False) + "\n").encode())
    print(path)


def receive(source):
    received = time.time()
    try:
        payload = json.load(sys.stdin)
        session = payload.get("session_id") or payload.get("conversation_id")
        event = payload.get("hook_event_name")
        if not isinstance(session, str) or not session or event not in EVENTS[source]:
            return
        if event == "Notification":
            if payload.get("notification_type") != ("ToolPermission" if source == "gemini" else "permission_prompt"):
                return
            event = "PermissionRequest"
        event = {"BeforeAgent": "UserPromptSubmit", "AfterAgent": "Stop",
                 "AfterTool": "PostToolUse", "beforeSubmitPrompt": "UserPromptSubmit",
                 "postToolUse": "PostToolUse", "stop": "Stop"}.get(event, event)
        if event == "Stop" and source == "cursor":
            event = {"aborted": "Interrupt", "error": "StopFailure"}.get(payload.get("status"), event)
        identifier = hashlib.sha256(f"{source}:{session}".encode()).hexdigest()
        cwd = payload.get("cwd")
        if not cwd and source == "cursor":
            cwd = (payload.get("workspace_roots") or [""])[0]
        data = {
            "source": {"codex": "Codex", "claude": "Claude Code", "cursor": "Cursor", "gemini": "Gemini CLI"}[source],
            "session": session,
            "event": event,
            "project": Path(cwd).name if isinstance(cwd, str) else "",
            "timestamp": received,
        }
        EVENT_DIRECTORY.mkdir(mode=0o700, parents=True, exist_ok=True)
        path = EVENT_DIRECTORY / f"{identifier}.json"
        # Parallel tool callbacks must not overwrite newer lifecycle events.
        with (EVENT_DIRECTORY / ".lock").open("a") as lock:
            fcntl.flock(lock, fcntl.LOCK_EX)
            previous = {}
            if path.exists():
                try:
                    previous = json.loads(path.read_bytes())
                except ValueError:
                    pass
            if previous.get("timestamp", 0) > received:
                return
            if event == "SessionEnd" and previous.get("event") in ("Stop", "Interrupt", "StopFailure"):
                return
            if event == "SessionEnd" and previous.get("event") == "UserPromptSubmit":
                data["event"] = "Interrupt"
            write_atomic(path, json.dumps(data).encode())
            if event == "SessionStart":
                for old in EVENT_DIRECTORY.glob("*.json"):
                    if len(old.stem) == 64 and old.stat().st_mtime < received - 86400:
                        old.unlink(missing_ok=True)
    except (OSError, ValueError, AttributeError, TypeError):
        return


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("action", choices=("install", "remove", "receive"))
    parser.add_argument("source", choices=EVENTS)
    args = parser.parse_args()
    if args.action == "receive":
        receive(args.source)
    else:
        install(args.source, args.action == "remove")
