// rea decompile_all
// name: FUN_10042996c
// address: 0x10042996c
// body: available
// range: 0x10042996c-0x100429bc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10042996c(undefined8 param_1,long param_2,char *param_3,void *param_4)

{
  byte bVar1;
  _ArrayBuffer _Var2;
  __uint64 line;
  undefined8 *puVar3;
  _ContiguousArrayBuffer<undefined> _Var4;
  _StringGuts _Var5;
  char *pcVar6;
  long extraout_x8;
  undefined8 *unaff_x20;
  undefined8 *puVar7;
  code *pcVar8;
  long lVar9;
  long lVar10;
  String SVar11;
  String SVar12;
  String SVar13;
  String SVar14;
  undefined8 uStack_90;
  undefined4 auStack_88 [2];
  long alStack_80 [2];
  _ArrayBuffer local_70;
  __uint64 local_68;
  
  lVar9 = *(long *)(param_3 + -8);
  pcVar6 = param_3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  lVar10 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar7 = (undefined8 *)((long)alStack_80 + lVar10);
  (**(code **)(lVar9 + 0x10))(puVar7);
  puVar3 = puVar7;
  _Var5.unknown = param_3;
  _swift_getEnumCaseMultiPayload();
  if ((int)puVar3 == 1) {
    (**(code **)(lVar9 + 8))();
    local_70.unknown = (undefined *)*puVar7;
    lVar10 = *(long *)(param_3 + 0x10);
    Swift::Array<undefined>::typeMetadataAccessor();
    Swift::Array<undefined>::_makeMutableAndUnique();
    _Var2.unknown = local_70.unknown;
    FUN_100086ca4(param_2,local_70.unknown,lVar10);
    _Var4 = Swift::_ArrayBuffer::get__native(_Var2);
    lVar9 = *(long *)(lVar10 + -8);
    bVar1 = *(byte *)(lVar9 + 0x50);
    _swift_release();
    (**(code **)(lVar9 + 0x18))
              (_Var4.unknown +
               *(long *)(lVar9 + 0x48) * param_2 +
               ((ulong)bVar1 + 0x20 & ((ulong)bVar1 ^ 0xffffffffffffffff)),param_1,lVar10);
    (**(code **)(lVar9 + 8))(param_1,lVar10);
    *unaff_x20 = _Var2.unknown;
    _swift_storeEnumTagMultiPayload();
  }
  else {
    if (param_2 != 0) {
      local_70.unknown = (undefined *)0x0;
      local_68 = 0xe000000000000000;
      Swift::_StringGuts::grow(0x16,_Var5);
      _swift_bridgeObjectRelease(local_68);
      local_70.unknown = (undefined *)0x207865646e69;
      local_68 = 0xe600000000000000;
      alStack_80[1] = param_2;
      SVar11 = Swift::CustomStringConvertible::get_description();
      SVar13.bridgeObject = param_4;
      SVar13.str = pcVar6;
      Swift::String::append(SVar11,SVar13);
      _swift_bridgeObjectRelease(SVar11.bridgeObject);
      SVar11.bridgeObject = (void *)0xee0073646e756f62;
      SVar11.str = (char *)0x20666f2074756f20;
      SVar14.bridgeObject = param_4;
      SVar14.str = pcVar6;
      Swift::String::append(SVar11,SVar14);
      line = local_68;
      _Var2.unknown = local_70.unknown;
      *(undefined4 *)((long)auStack_88 + lVar10) = 0;
      *(undefined8 *)((long)&uStack_90 + lVar10) = 0xab;
      SVar12.bridgeObject = (void *)0x2;
      SVar12.str = (char *)0xb;
      Swift::_assertionFailure
                ((StaticString)0x1005a93e0,SVar12,(StaticString)_Var2.unknown,line,0x5be6f0);
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(1,0x100429bc4);
      (*pcVar8)();
    }
    pcVar8 = *(code **)(lVar9 + 8);
    (*pcVar8)();
    (**(code **)(*(long *)(*(long *)(param_3 + 0x10) + -8) + 0x20))();
    _swift_storeEnumTagMultiPayload();
    (*pcVar8)(puVar7,param_3);
  }
  return;
}

