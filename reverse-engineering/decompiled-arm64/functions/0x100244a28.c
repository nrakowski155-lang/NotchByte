// rea decompile_all
// name: FUN_100244a28
// address: 0x100244a28
// body: available
// range: 0x100244a28-0x100244bef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100244a28(undefined8 *param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  StaticString file;
  __uint64 line;
  code *pcVar2;
  StaticString *pSVar3;
  _StringGuts _Var4;
  char *pcVar5;
  undefined *puVar6;
  long extraout_x8;
  undefined *puVar7;
  long lVar8;
  String SVar9;
  String SVar10;
  undefined8 uStack_90;
  undefined4 auStack_88 [2];
  undefined *local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined8 uStack_68;
  StaticString local_60;
  __uint64 _Stack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  lVar8 = *(long *)(param_3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  lVar1 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar7 = (undefined *)((long)&local_80 + lVar1);
  (**(code **)(lVar8 + 0x10))(puVar7,param_2,param_3);
  pSVar3 = &local_60;
  _swift_dynamicCast(pSVar3,puVar7,param_3,&DAT_10071d178,0);
  if ((int)pSVar3 == 0) {
    puVar6 = &DAT_10071d0f8;
    pSVar3 = &local_60;
    _Var4.unknown = puVar7;
    _swift_dynamicCast(pSVar3,puVar7,param_3,&DAT_10071d0f8,0);
    if ((int)pSVar3 == 0) {
      local_60.unknown = (undefined *)0x0;
      _Stack_58 = 0xe000000000000000;
      Swift::_StringGuts::grow(0x17,_Var4);
      _swift_bridgeObjectRelease(_Stack_58);
      local_60.unknown = (undefined *)0xd000000000000015;
      _Stack_58 = 0x80000001005a9e30;
      pcVar5 = (char *)0x0;
      _swift_getDynamicType(param_2,param_3);
      SVar9 = Swift::__typeName(SUB81(param_2,0));
      SVar10.bridgeObject = puVar6;
      SVar10.str = pcVar5;
      Swift::String::append(SVar9,SVar10);
      _swift_bridgeObjectRelease(SVar9.bridgeObject);
      line = _Stack_58;
      file.unknown = local_60.unknown;
      *(undefined4 *)((long)auStack_88 + lVar1) = 0;
      *(undefined8 *)((long)&uStack_90 + lVar1) = 0x13;
      SVar9.bridgeObject = (void *)0x2;
      SVar9.str = (char *)0xb;
      Swift::_assertionFailure((StaticString)0x1005a93e0,SVar9,file,line,0x5a9e70);
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100244bf0);
      (*pcVar2)();
    }
    local_50 = 0;
    uStack_48 = 0;
    uStack_68 = _Stack_58;
    local_70 = local_60.unknown;
    uStack_78 = 0xf000000000000000;
    local_80 = (undefined *)0x0;
  }
  else {
    uStack_68 = _Stack_58;
    local_70 = local_60.unknown;
    FUN_10008645c(local_60.unknown,_Stack_58);
    local_80 = local_70;
    uStack_78 = uStack_68;
  }
  (**(code **)(lVar8 + 8))(puVar7,param_3);
  param_1[1] = uStack_68;
  *param_1 = local_70;
  param_1[3] = uStack_78;
  param_1[2] = local_80;
  param_1[4] = local_50;
  param_1[5] = uStack_48;
  param_1[6] = 0x4153446445;
  param_1[7] = &DAT_e500000000000000;
  return;
}

