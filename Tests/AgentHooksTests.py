"""Verify the installed receiver in a disposable home directory."""
import json
import os
from pathlib import Path
import shlex
import subprocess
import sys
import tempfile


def verify(source, home):
    env = dict(os.environ, HOME=str(home), CODEX_HOME=str(home / ".codex"),
               CLAUDE_CONFIG_DIR=str(home / ".claude"))
    path = home / (f".{source}/hooks.json" if source in ("codex", "cursor") else f".{source}/settings.json")
    other = {"type": "command", "command": "echo keep"}
    original = {"hooks": {"Stop": [{"hooks": [other]}]}, "other": 1}
    if source == "cursor":
        original = {"version":1,"hooks":{"stop":[other]}, "other":1}
    path.parent.mkdir()
    path.write_text(json.dumps(original))

    def install(action):
        subprocess.run([sys.executable, "scripts/agent-hooks.py", action, source],
                       env=env, check=True, stdout=subprocess.DEVNULL)

    install("install")
    first = path.read_bytes()
    install("install")
    assert first == path.read_bytes()
    assert len(list(path.parent.glob("*.bak"))) == 1
    hooks = json.loads(first)["hooks"]
    if source != "cursor":
        assert hooks["Stop"][0]["hooks"] == [other]

    def receive(event, expected, **extra):
        payload = dict(session_id="test", cwd="/tmp/project", hook_event_name=event,
                       prompt="secret", tool_input={"command": "secret"}, **extra)
        handler = hooks[event][-1]
        if source == "cursor":
            payload["conversation_id"] = payload.pop("session_id")
            payload["workspace_roots"] = [payload.pop("cwd")]
        else:
            handler = handler["hooks"][0]
        command = shlex.split(handler["command"])
        assert command[0] == "/usr/bin/python3" and Path(command[1]).is_relative_to(home)
        result = subprocess.run(command, env=env, input=json.dumps(payload),
                                check=True, text=True, capture_output=True)
        assert not result.stdout and not result.stderr
        files = list(home.glob("Library/Containers/**/AgentEvents/*.json"))
        assert len(files) == 1
        data = json.loads(files[0].read_text())
        assert data["project"] == "project" and data["event"] == expected
        assert set(data) == {"source", "session", "event", "timestamp", "project"}
        assert "secret" not in files[0].read_text()

    if source == "cursor":
        receive("beforeSubmitPrompt","UserPromptSubmit")
        receive("postToolUse","PostToolUse")
        receive("stop","Interrupt", status="aborted")
        receive("stop","Stop",status="completed")
    elif source == "gemini":
        receive("BeforeAgent","UserPromptSubmit")
        receive("Notification","PermissionRequest",notification_type="ToolPermission")
        receive("AfterTool","PostToolUse")
        receive("AfterAgent","Stop")
    else:
        for event in ("SessionStart", "UserPromptSubmit", "PermissionRequest", "PostToolUse"):
            receive(event, event)
        if source == "claude":
            receive("Notification", "PostToolUse", notification_type="idle_prompt")
            receive("Notification", "PermissionRequest", notification_type="permission_prompt")
        receive("Stop", "Stop")
        receive("SessionEnd", "Stop")
    install("remove")
    assert json.loads(path.read_text()) == original


for agent in ("codex", "claude", "gemini", "cursor"):
    with tempfile.TemporaryDirectory(prefix="NotchByte test ") as test_home:
        verify(agent, Path(test_home))
print("Codex, Claude, Gemini and Cursor hook installation, metadata, approval neutrality and removal passed.")
