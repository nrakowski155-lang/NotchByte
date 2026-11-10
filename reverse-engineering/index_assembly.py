"""Index explicit adjacent ARM64 ADRP/ADD literal references and direct branches.

No execution, CFG recovery, register-flow inference, or reachability claims.
Nearest LC_FUNCTION_STARTS is a location hint, not a proven containing body.
Run from this file's directory with Python 3.
"""
from pathlib import Path
import bisect
import json
import re

root = Path(__file__).resolve().parent
rows = json.loads((root / 'native-inventory/arm64-section-strings.json').read_text())
strings = {int(r['address'], 16): r for r in rows if r['section'] == '__cstring'}
starts = [int(a, 16) for a in json.loads((root / 'native-inventory/Contents_MacOS_NotchNook/arm64-function-starts.json').read_text())['addresses']]
refs, calls = [], []
previous = None
for line in (root / 'native/NotchNook.arm64.asm').open():
    m = re.match(r'^([0-9a-f]{16})\s+(.+)$', line.rstrip())
    if not m:
        previous = None
        continue
    address, instruction = int(m[1], 16), m[2]
    index = bisect.bisect_right(starts, address) - 1
    owner = hex(starts[index]) if index >= 0 else None
    add = re.match(r'add\s+(x\d+), (x\d+), #0x([0-9a-f]+)', instruction)
    if add and previous and previous['register'] == add[2] and previous['address'] + 4 == address:
        target = previous['page'] + int(add[3], 16)
        if target in strings:
            refs.append({'adrp_address': hex(previous['address']), 'add_address': hex(address), 'target': hex(target), 'literal': strings[target]['value'], 'nearest_function_start_hint': owner})
    branch = re.match(r'(bl|b)\s+(0x[0-9a-f]+)(?:\s*;\s*(.*))?$', instruction)
    if branch:
        calls.append({'site': hex(address), 'opcode': branch[1], 'target': branch[2], 'annotation': branch[3], 'nearest_function_start_hint': owner})
    page = re.match(r'adrp\s+(x\d+), .*; (0x[0-9a-f]+)$', instruction)
    previous = {'address': address, 'register': page[1], 'page': int(page[2], 16)} if page else None

out = root / 'native'
(out / 'literal-references.json').write_text(json.dumps(refs, ensure_ascii=False, indent=2))
(out / 'direct-branches.json').write_text(json.dumps(calls, ensure_ascii=False, indent=2))
print(json.dumps({'adjacent_literal_references': len(refs), 'direct_branch_instructions': len(calls)}))
