// rea decompile_all
// name: FUN_100086b74
// address: 0x100086b74
// body: available
// range: 0x100086b74-0x100086ca3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100086b74(long param_1,long param_2,undefined8 param_3,undefined8 param_4,long param_5)

{
  byte bVar1;
  Optional OVar2;
  undefined7 extraout_var;
  _ContiguousArrayBuffer<undefined> _Var4;
  long extraout_x8;
  _ArrayBuffer _Var5;
  undefined1 *puVar6;
  long lVar7;
  long lVar8;
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [24];
  long lVar3;
  
  OVar2 = Swift::Optional::typeMetadataAccessor();
  lVar3 = CONCAT71(extraout_var,OVar2.value);
  lVar7 = *(long *)(lVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar7 + 0x40) + 0xfU & 0xfffffffffffffff0);
  puVar6 = auStack_70 + -extraout_x8;
  lVar8 = *(long *)(param_5 + -8);
  (**(code **)(lVar8 + 0x10))(puVar6,param_3,param_5);
  (**(code **)(lVar8 + 0x38))(puVar6,0,1,param_5);
  _swift_beginAccess(param_1 + 0x10,auStack_68,0x21,0);
  Swift::Array<undefined>::typeMetadataAccessor();
  Swift::Array<undefined>::_makeMutableAndUnique();
  _Var5.unknown = *(undefined **)(param_1 + 0x10);
  FUN_100086ca4(param_2,_Var5.unknown,lVar3);
  _Var4 = Swift::_ArrayBuffer::get__native(_Var5);
  bVar1 = *(byte *)(lVar7 + 0x50);
  _swift_release();
  (**(code **)(lVar7 + 0x28))
            (_Var4.unknown +
             *(long *)(lVar7 + 0x48) * param_2 +
             ((ulong)bVar1 + 0x20 & ((ulong)bVar1 ^ 0xffffffffffffffff)),puVar6,lVar3);
  _swift_endAccess(auStack_68);
  return;
}

