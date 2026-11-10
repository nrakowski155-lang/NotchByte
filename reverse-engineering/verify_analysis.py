"""Verify retained input inventory and decompile journal; never executes target code."""
from pathlib import Path
import collections
import hashlib
import json
import sys

root = Path(__file__).resolve().parent
app = Path(sys.argv[1]) if len(sys.argv) > 1 else Path('/Users/nathanaelrakowski/Downloads/NotchNook.app')
sha = lambda p: hashlib.sha256(p.read_bytes()).hexdigest()
manifest_path = root / 'evidence/bundle-manifest.json'

def inventory():
    rows = []
    for p in sorted(app.rglob('*')):
        if p.is_symlink():
            rows.append({'path': str(p.relative_to(app)), 'kind': 'symlink', 'target': str(p.readlink())})
        elif p.is_file():
            rows.append({'path': str(p.relative_to(app)), 'kind': 'file', 'bytes': p.stat().st_size, 'sha256': sha(p)})
    return rows

current = inventory()
if '--create-manifest' in sys.argv:
    if manifest_path.exists():
        raise SystemExit('Manifest exists; refusing to replace retained identity.')
    manifest_path.write_text(json.dumps(current, ensure_ascii=False, indent=2))
expected = json.loads(manifest_path.read_text())
errors = [] if current == expected else ['Bundle inventory differs from retained manifest']
for row in json.loads((root / 'native-inventory/binaries.json').read_text()):
    if sha(app / row['path']) != row['sha256']:
        errors.append('Original binary changed: ' + row['path'])
if sha(root / 'native/NotchNook.arm64') != '03503176f9e9c23e65deb3a7a6237ff46389386847d588577b652575159d79e6':
    errors.append('ARM64 slice changed')

counts = collections.Counter()
journal = root / 'decompiled-arm64/decompile-journal.jsonl'
if journal.exists():
    for line in journal.read_text().splitlines():
        r = json.loads(line)
        if r.get('kind') == 'header':
            continue
        counts[r.get('status', 'unknown')] += 1
        if r.get('status') == 'written':
            path = root / 'decompiled-arm64' / r['relative_path']
            if not path.is_file() or sha(path) != r['sha256']:
                errors.append('Decompiler file missing/changed: ' + r['relative_path'])

json_files = 0
for p in root.rglob('*.json'):
    try:
        json.loads(p.read_text())
        json_files += 1
    except (ValueError, UnicodeError) as exc:
        errors.append(str(p.relative_to(root)) + ': ' + str(exc))
result = {'original_regular_files': sum(r['kind'] == 'file' for r in current), 'original_symlinks': sum(r['kind'] == 'symlink' for r in current), 'json_files_validated': json_files, 'decompile_journal_status_counts': dict(counts), 'errors': errors, 'note': 'Checks integrity and parseability; does not establish semantic equivalence or runtime correctness.'}
(root / 'evidence/verification.json').write_text(json.dumps(result, ensure_ascii=False, indent=2))
print(json.dumps(result, ensure_ascii=False, indent=2))
sys.exit(bool(errors))
