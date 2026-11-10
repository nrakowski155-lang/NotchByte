"""Create source-byte Swift-accessor and ObjC-handler labels for navigation."""
from pathlib import Path
import collections
import json
import struct

root = Path(__file__).resolve().parent
b = (root / 'native/NotchNook.arm64').read_bytes()
sections = json.loads((root / 'native-inventory/arm64-sections.json').read_text())
types = json.loads((root / 'native-inventory/arm64-swift-types.json').read_text())
metadata = json.loads((root / 'native/dispatch-metadata.json').read_text())
labels = collections.defaultdict(list)
for t in types:
    if t.get('kind') not in ('class', 'struct', 'enum'):
        continue
    field = int(t['descriptor_address'], 16) + 12
    for s in sections:
        if s['address'] <= field and field + 4 <= s['address'] + s['size']:
            off = s['slice_file_offset'] + field - s['address']
            rel = struct.unpack_from('<i', b, off)[0]
            if rel:
                labels[hex(field + rel)].append({'role': 'swift_metadata_accessor', 'label': t['qualified_name'], 'descriptor_address': t['descriptor_address']})
            break
for c in metadata['objc_classes']:
    for m in c['methods']:
        if m.get('address') is not None:
            labels[hex(m['address'])].append({'role': 'objc_encoded_implementation', 'label': ('+' if c['is_meta_class'] else '-') + '[' + c['name'] + ' ' + m['selector'] + ']'})

ordered = dict(sorted(labels.items(), key=lambda x: int(x[0], 16)))
(root / 'native/recovered-address-labels.json').write_text(json.dumps(ordered, ensure_ascii=False, indent=2))
print(json.dumps({'addresses': len(ordered), 'labels': sum(map(len, ordered.values()))}))
