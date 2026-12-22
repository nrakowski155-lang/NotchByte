"""Validate the public NotchByte catalog without running submitted code."""
import json
from pathlib import Path
import re
import sys
import unicodedata
from urllib.parse import urlsplit

def require(test, message):
    if not test:
        raise ValueError(message)

def unique(pairs):
    require(len(pairs) == len(dict(pairs)), "Repeated field")
    return dict(pairs)

def validate(raw):
    require(len(raw) <= 512000, "Catalog too large")
    catalog = json.loads(raw, object_pairs_hook=unique)
    require(type(catalog) is list and 0 < len(catalog) <= 500, "Invalid catalog size")
    ids = set()
    for entry in catalog:
        require(type(entry) is dict and set(entry) == {"id","version","title","author","kind","value"}, "Wrong fields")
        for field, limit in (("id",64),("title",36),("author",40),("kind",8),("value",600)):
            s = entry[field]
            require(type(s) is str and 0 < len(s) <= limit and s == s.strip() and
                    not any(unicodedata.category(c).startswith("C") for c in s), field)
        name = entry["id"]
        require(re.fullmatch(r"[a-z0-9][a-z0-9.-]+", name) and name not in ids, "Invalid or duplicate ID")
        ids.add(name)
        require(type(entry["version"]) is int and 0 < entry["version"] <= 999999, "Version")
        kind, value = entry["kind"], entry["value"]
        require(kind in ("timer","web","prompt"), "Unsupported action")
        if kind == "timer":
            require(re.fullmatch("[1-9][0-9]{0,2}",value) and int(value) <= 180, "Timer")
        if kind == "web":
            url = urlsplit(value)
            require(url.scheme == "https" and url.netloc == url.hostname and
                    re.fullmatch(r"[a-z0-9.-]+\.[a-z]{2,}",url.netloc) and
                    not any(c.isspace() or c == "\\" for c in value), "Expected HTTPS URL")
    return {entry["id"]:entry for entry in catalog}

if __name__ == "__main__":
    entries = validate(Path(sys.argv[1] if len(sys.argv)>1 else "Store/catalog.json").read_bytes())
    if len(sys.argv)>2:
        previous = validate(Path(sys.argv[2]).read_bytes())
        for key in entries.keys() & previous.keys():
            if entries[key] != previous[key]:
                require(entries[key]["version"] > previous[key]["version"], "Increase version for " + key)
    print("Validated",len(entries),"extensions")
