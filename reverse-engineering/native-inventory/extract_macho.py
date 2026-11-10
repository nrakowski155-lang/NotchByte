#!/usr/bin/env python3
"""Read-only universal/thin 64-bit little-endian Mach-O metadata extractor.
No target code is loaded or executed. Swift parent indirection stays explicit.
Usage: python3 extract_macho.py INPUT OUTPUT_DIRECTORY
"""
import sys, pathlib, struct, json
p=pathlib.Path(sys.argv[1]);out=pathlib.Path(sys.argv[2]);out.mkdir(parents=True,exist_ok=True);data=p.read_bytes()
if data[:4]==bytes.fromhex('cafebabe'):
 slices=[struct.unpack_from('>IIIII',data,8+20*i)[:4] for i in range(struct.unpack_from('>I',data,4)[0])]
else:slices=[(struct.unpack_from('<I',data,4)[0],0,0,len(data))]
for cpu,sub,off,sz in slices:
 arch='arm64' if cpu==0x100000c else 'x86_64' if cpu==0x1000007 else str(cpu);b=data[off:off+sz]
 if b[:4]!=bytes.fromhex('cffaedfe'):raise ValueError('Only little-endian Mach-O 64 supported')
 pos=32;sections=[];starts_info=None;base=None
 for _ in range(struct.unpack_from('<I',b,16)[0]):
  cmd,size=struct.unpack_from('<II',b,pos)
  if cmd==0x19:
   if b[pos+8:pos+24].split(b'\0')[0]==b'__TEXT':base=struct.unpack_from('<Q',b,pos+24)[0]
   for i in range(struct.unpack_from('<I',b,pos+64)[0]):
    q=pos+72+i*80;addr,length,fo=struct.unpack_from('<QQI',b,q+32)
    sections.append(dict(section=b[q:q+16].split(b'\0')[0].decode(),segment=b[q+16:q+32].split(b'\0')[0].decode(),address=addr,size=length,slice_file_offset=fo,container_file_offset=off+fo))
  if cmd==0x26:starts_info=struct.unpack_from('<II',b,pos+8)
  pos+=size
 def read(va,n=4):
  for s in sections:
   if s['address']<=va and va+n<=s['address']+s['size']:
    f=s['slice_file_offset']+va-s['address'];return b[f:f+n]
  raise ValueError(hex(va))
 def i32(va):return struct.unpack('<i',read(va))[0]
 def u32(va):return struct.unpack('<I',read(va))[0]
 def string(va):
  for s in sections:
   if s['address']<=va<s['address']+s['size']:
    f=s['slice_file_offset']+va-s['address'];return b[f:b.index(0,f)].decode('utf8','replace')
  return None
 def context(va,depth=0):
  if not va or depth>12:return None
  kind=u32(va)&31;par=i32(va+4)
  pn='<indirect>' if par&1 else context(va+4+par,depth+1) if par else None
  name=string(va+8+i32(va+8)) if kind in [0,3,16,17,18] else '<context-kind-'+str(kind)+'>'
  return (pn+'.' if pn else '')+(name or '?')
 strings=[]
 for s in sections:
  if s['section'] not in ['__cstring','__objc_methname','__objc_classname','__swift5_reflstr']:continue
  offset=0
  for v in b[s['slice_file_offset']:s['slice_file_offset']+s['size']].split(b'\0'):
   if v:strings.append(dict(section=s['section'],address=hex(s['address']+offset),slice_file_offset=s['slice_file_offset']+offset,container_file_offset=off+s['slice_file_offset']+offset,value=v.decode('utf8','replace')))
   offset+=len(v)+1
 types=[]
 for s in sections:
  if s['section']!='__swift5_types':continue
  for va in range(s['address'],s['address']+s['size'],4):
   desc=va+i32(va)
   try:
    kind=u32(desc)&31;frrel=i32(desc+16);fr=desc+16+frrel if frrel else None;fields=[]
    if fr:
     _,_,_,rs,nf=struct.unpack('<iiHHI',read(fr,16))
     if nf>=10000 or rs<12:raise ValueError('Unsupported field record bounds')
     for k in range(nf):
      r=fr+16+k*rs;tr=i32(r+4);fields.append(dict(name=string(r+8+i32(r+8)),flags=u32(r),mangled_type_address=hex(r+4+tr) if tr else None))
    types.append(dict(descriptor_address=hex(desc),kind={16:'class',17:'struct',18:'enum'}.get(kind,kind),name=string(desc+8+i32(desc+8)),qualified_name=context(desc),field_descriptor_address=hex(fr) if fr else None,fields=fields))
   except Exception as e:types.append(dict(descriptor_address=hex(desc),error=str(e)))
 starts=[]
 if starts_info and base is not None:
  val=shift=0;acc=base
  for byte in b[starts_info[0]:sum(starts_info)]:
   val|=(byte&127)<<shift
   if byte&128:shift+=7;continue
   if not val:break
   acc+=val;starts.append(hex(acc));val=shift=0
 for suffix,value in [('sections',sections),('section-strings',strings),('swift-types',types),('function-starts',starts)]:
  (out/(arch+'-'+suffix+'.json')).write_text(json.dumps(value,indent=2,ensure_ascii=False))
 print(arch,'sections',len(sections),'strings',len(strings),'types',len(types),'fields',sum(len(t.get('fields',[])) for t in types),'function_starts',len(starts))
