// rea decompile_all
// name: FUN_10042b660
// address: 0x10042b660
// body: available
// range: 0x10042b660-0x10042b893 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10042b660(undefined8 param_1,long param_2,long param_3,undefined8 param_4,void *param_5)

{
  StaticString file;
  __uint64 line;
  undefined8 *puVar1;
  undefined8 uVar2;
  _StringGuts _Var3;
  char *pcVar4;
  long extraout_x8;
  long extraout_x8_00;
  char *pcVar5;
  undefined8 *unaff_x20;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  code *pcVar9;
  long lVar10;
  tuple2_conflict3 tVar11;
  String SVar12;
  String SVar13;
  String SVar14;
  String SVar15;
  undefined8 auStack_90 [2];
  long alStack_80 [2];
  StaticString local_70;
  __uint64 local_68;
  
  pcVar5 = *(char **)(param_3 + 0x10);
  lVar8 = *(long *)(pcVar5 + -8);
  lVar10 = param_3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  lVar6 = (long)alStack_80 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar10 = *(long *)(lVar10 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  puVar7 = (undefined8 *)(lVar6 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  (**(code **)(lVar10 + 0x10))(puVar7);
  puVar1 = puVar7;
  _swift_getEnumCaseMultiPayload(puVar7,param_3);
  if ((int)puVar1 == 1) {
    local_70.unknown = (undefined *)*puVar7;
    uVar2 = 0;
    Swift::Array<undefined>::typeMetadataAccessor();
    Swift::Array<undefined>::remove(param_1,param_2,uVar2);
    FUN_10042c680();
    _swift_bridgeObjectRelease(local_70.unknown);
  }
  else {
    pcVar9 = *(code **)(lVar8 + 0x20);
    _Var3.unknown = (undefined *)puVar7;
    pcVar4 = pcVar5;
    (*pcVar9)(lVar6);
    if (param_2 != 0) {
      local_70.unknown = (undefined *)0x0;
      local_68 = 0xe000000000000000;
      Swift::_StringGuts::grow(0x16,_Var3);
      _swift_bridgeObjectRelease(local_68);
      local_70.unknown = (undefined *)0x207865646e69;
      local_68 = 0xe600000000000000;
      alStack_80[1] = param_2;
      SVar12 = Swift::CustomStringConvertible::get_description();
      SVar14.bridgeObject = param_5;
      SVar14.str = pcVar4;
      Swift::String::append(SVar12,SVar14);
      _swift_bridgeObjectRelease(SVar12.bridgeObject);
      SVar12.bridgeObject = (void *)0xee0073646e756f62;
      SVar12.str = (char *)0x20666f2074756f20;
      SVar15.bridgeObject = param_5;
      SVar15.str = pcVar4;
      Swift::String::append(SVar12,SVar15);
      line = local_68;
      file.unknown = local_70.unknown;
      *(undefined4 *)(puVar7 + -1) = 0;
      puVar7[-2] = 0x11f;
      SVar13.bridgeObject = (void *)0x2;
      SVar13.str = (char *)0xb;
      Swift::_assertionFailure((StaticString)0x1005a93e0,SVar13,file,line,0x5be6f0);
                    /* WARNING: Does not return */
      pcVar9 = (code *)SoftwareBreakpoint(1,0x10042b894);
      (*pcVar9)();
    }
    (**(code **)(lVar10 + 8))();
    tVar11 = Swift::Array<undefined>::_allocateUninitialized(0,pcVar5);
    *unaff_x20 = tVar11._0_8_;
    _swift_storeEnumTagMultiPayload();
    (*pcVar9)(param_1,lVar6,pcVar5);
  }
  return;
}

