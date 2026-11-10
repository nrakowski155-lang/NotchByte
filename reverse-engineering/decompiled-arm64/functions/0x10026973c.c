// rea decompile_all
// name: FUN_10026973c
// address: 0x10026973c
// body: available
// range: 0x10026973c-0x100269963 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10026973c(undefined8 *param_1,undefined8 param_2,undefined1 param_3,undefined8 param_4,
                  undefined8 param_5,undefined1 param_6,long param_7)

{
  long lVar1;
  __uint64 line;
  code *pcVar2;
  StaticString *pSVar3;
  StaticString SVar4;
  undefined8 *puVar5;
  undefined *puVar6;
  _StringGuts _Var7;
  char *pcVar8;
  undefined *puVar9;
  long lVar10;
  long extraout_x8;
  StaticString SVar11;
  long lVar12;
  String SVar13;
  String SVar14;
  undefined8 uStack_90;
  undefined4 auStack_88 [2];
  undefined auStack_80 [16];
  StaticString local_70;
  __uint64 local_68;
  
  lVar12 = *(long *)(param_7 + -8);
  lVar10 = param_7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  lVar1 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar6 = auStack_80 + lVar1;
  (**(code **)(lVar12 + 0x10))(puVar6,param_2,lVar10);
  pSVar3 = &local_70;
  _swift_dynamicCast(pSVar3,puVar6,param_7,&DAT_10071ec40,0);
  if ((int)pSVar3 == 0) {
    puVar9 = &DAT_10071ec18;
    pSVar3 = &local_70;
    _Var7.unknown = puVar6;
    _swift_dynamicCast(pSVar3,puVar6,param_7,&DAT_10071ec18,0);
    if ((int)pSVar3 == 0) {
      local_70.unknown = (undefined *)0x0;
      local_68 = 0xe000000000000000;
      Swift::_StringGuts::grow(0x17,_Var7);
      _swift_bridgeObjectRelease(local_68);
      local_70.unknown = (undefined *)0xd000000000000015;
      local_68 = 0x80000001005a9e30;
      pcVar8 = (char *)0x0;
      _swift_getDynamicType(param_2,param_7);
      SVar13 = Swift::__typeName(SUB81(param_2,0));
      SVar14.bridgeObject = puVar9;
      SVar14.str = pcVar8;
      Swift::String::append(SVar13,SVar14);
      _swift_bridgeObjectRelease(SVar13.bridgeObject);
      line = local_68;
      SVar4.unknown = local_70.unknown;
      *(undefined4 *)((long)auStack_88 + lVar1) = 0;
      *(undefined8 *)((long)&uStack_90 + lVar1) = 0x15;
      SVar13.bridgeObject = (void *)0x2;
      SVar13.str = (char *)0xb;
      Swift::_assertionFailure((StaticString)0x1005a93e0,SVar13,SVar4,line,0x5aa410);
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100269964);
      (*pcVar2)();
    }
    SVar4.unknown = local_70.unknown;
    SVar11.unknown = (undefined *)(undefined8 *)0x0;
  }
  else {
    SVar4.unknown = local_70.unknown;
    thunk_FUN_1002879bc();
    puVar5 = (undefined8 *)SVar4.unknown;
    thunk_FUN_100287040();
    SVar11.unknown = local_70.unknown;
    if ((long)puVar5 < 0x800) {
      FUN_100261940();
      puVar6 = &DAT_10071ece0;
      _swift_allocError(&DAT_10071ece0,puVar5,0,0);
      *puVar5 = 3;
      _swift_willThrow();
      _swift_unexpectedError(puVar6,"JWTKit/RSA.swift",0x10,1,199);
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1002698c4);
      (*pcVar2)();
    }
  }
  (**(code **)(lVar12 + 8))(puVar6,param_7);
  *param_1 = SVar4.unknown;
  param_1[1] = SVar11.unknown;
  *(undefined1 *)(param_1 + 2) = param_3;
  param_1[3] = param_4;
  param_1[4] = param_5;
  *(undefined1 *)(param_1 + 5) = param_6;
  return;
}

