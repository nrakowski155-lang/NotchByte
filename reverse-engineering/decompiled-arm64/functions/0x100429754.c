// rea decompile_all
// name: FUN_100429754
// address: 0x100429754
// body: available
// range: 0x100429754-0x10042992f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100429754(undefined8 param_1,long param_2,long param_3,undefined8 param_4,void *param_5)

{
  StaticString file;
  __uint64 line;
  undefined8 *puVar1;
  long lVar2;
  _StringGuts _Var3;
  char *pcVar4;
  long extraout_x8;
  long extraout_x8_00;
  undefined8 extraout_x12;
  long extraout_x13;
  char *pcVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  code *pcVar9;
  long lVar10;
  String SVar11;
  String SVar12;
  String SVar13;
  String SVar14;
  undefined8 auStack_80 [2];
  long alStack_70 [2];
  StaticString local_60;
  __uint64 local_58;
  
  pcVar5 = *(char **)(param_3 + 0x10);
  lVar10 = *(long *)(pcVar5 + -8);
  lVar2 = param_3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  lVar6 = (long)alStack_70 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
  puVar8 = (undefined8 *)(lVar6 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  (**(code **)(extraout_x13 + 0x10))(puVar8,extraout_x12,param_3);
  puVar1 = puVar8;
  _swift_getEnumCaseMultiPayload(puVar8,param_3);
  if ((int)puVar1 == 1) {
    uVar7 = *puVar8;
    Swift::Array<undefined>::get_subscript(param_1,param_2,uVar7,pcVar5);
    _swift_bridgeObjectRelease(uVar7);
  }
  else {
    pcVar9 = *(code **)(lVar10 + 0x20);
    _Var3.unknown = (undefined *)puVar8;
    pcVar4 = pcVar5;
    (*pcVar9)(lVar6);
    if (param_2 != 0) {
      local_60.unknown = (undefined *)0x0;
      local_58 = 0xe000000000000000;
      Swift::_StringGuts::grow(0x16,_Var3);
      _swift_bridgeObjectRelease(local_58);
      local_60.unknown = (undefined *)0x207865646e69;
      local_58 = 0xe600000000000000;
      alStack_70[1] = param_2;
      SVar11 = Swift::CustomStringConvertible::get_description();
      SVar13.bridgeObject = param_5;
      SVar13.str = pcVar4;
      Swift::String::append(SVar11,SVar13);
      _swift_bridgeObjectRelease(SVar11.bridgeObject);
      SVar11.bridgeObject = (void *)0xee0073646e756f62;
      SVar11.str = (char *)0x20666f2074756f20;
      SVar14.bridgeObject = param_5;
      SVar14.str = pcVar4;
      Swift::String::append(SVar11,SVar14);
      line = local_58;
      file.unknown = local_60.unknown;
      *(undefined4 *)(puVar8 + -1) = 0;
      puVar8[-2] = 0xa0;
      SVar12.bridgeObject = (void *)0x2;
      SVar12.str = (char *)0xb;
      Swift::_assertionFailure((StaticString)0x1005a93e0,SVar12,file,line,0x5be6f0);
                    /* WARNING: Does not return */
      pcVar9 = (code *)SoftwareBreakpoint(1,0x100429930);
      (*pcVar9)();
    }
    (*pcVar9)(param_1,lVar6,pcVar5);
  }
  return;
}

