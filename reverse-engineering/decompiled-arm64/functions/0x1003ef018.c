// rea decompile_all
// name: FUN_1003ef018
// address: 0x1003ef018
// body: available
// range: 0x1003ef018-0x1003ef627 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined1  [16] FUN_1003ef018(void)

{
  char *pcVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  _StringGuts _Var5;
  undefined8 *puVar6;
  char *pcVar7;
  long lVar8;
  void *in_x3;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  long extraout_x8_06;
  undefined *puVar9;
  long extraout_x12;
  code *pcVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined8 *puVar15;
  long lVar16;
  String SVar17;
  undefined1 auVar18 [16];
  String SVar19;
  String SVar20;
  String SVar21;
  String SVar22;
  undefined *apuStack_90 [2];
  long local_80 [2];
  undefined8 *local_70;
  long local_68;
  
  lVar3 = 0;
  FUN_1003f25e4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  lVar8 = (long)apuStack_90 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar3 = 0;
  FUN_100344010();
  local_80[0] = lVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  lVar13 = lVar8 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  lVar3 = 0;
  FUN_100405ff0();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  puVar9 = (undefined *)(lVar13 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  apuStack_90[1] = puVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar12 = (long)puVar9 - extraout_x12;
  lVar3 = 0;
  FUN_1003f25d0();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  lVar14 = lVar12 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  lVar3 = 0;
  FUN_1003f25bc();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  lVar3 = lVar14 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  lVar4 = 0;
  FUN_1003f25a8();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar4 + -8) + 0x40));
  lVar16 = lVar3 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  lVar4 = 0;
  FUN_1003f2594();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar4 + -8) + 0x40));
  lVar4 = lVar16 - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0);
  _Var5.unknown = (undefined *)0x0;
  FUN_1003edcf0();
  pcVar10 = FUN_1003edcf0;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(_Var5.unknown + -8) + 0x40));
  puVar15 = (undefined8 *)(lVar4 - (extraout_x8_06 + 0xfU & 0xfffffffffffffff0));
  FUN_100009368();
  puVar6 = puVar15;
  _swift_getEnumCaseMultiPayload();
  iVar2 = (int)puVar6;
  if (iVar2 < 6) {
    if (iVar2 < 3) {
      if (iVar2 == 0) {
        pcVar10 = FUN_1003f2594;
        lVar8 = lVar4;
        FUN_100014e4c(puVar15,lVar4,FUN_1003f2594);
        FUN_1003ef628();
        lVar3 = lVar4;
      }
      else {
        if (iVar2 != 1) {
          puVar6 = (undefined8 *)*puVar15;
          lVar3 = puVar15[1];
          uVar11 = puVar15[2];
          _swift_bridgeObjectRetain(puVar6);
          _swift_retain(uVar11);
          puVar15 = puVar6;
          FUN_1003ef908(puVar6,lVar3,uVar11);
          _swift_release_n(uVar11,2);
          _swift_bridgeObjectRelease_n(puVar6,2);
          local_70 = puVar15;
          local_68 = lVar3;
          goto LAB_1003ef600;
        }
        pcVar10 = FUN_1003f25a8;
        lVar8 = lVar16;
        FUN_100014e4c(puVar15,lVar16,FUN_1003f25a8);
        FUN_1003ef7cc();
        lVar3 = lVar16;
      }
    }
    else if (iVar2 == 3) {
      pcVar10 = FUN_1003f25bc;
      lVar8 = lVar3;
      FUN_100014e4c(puVar15,lVar3,FUN_1003f25bc);
      FUN_1003efa5c();
    }
    else {
      if (iVar2 != 4) {
        uVar11 = *puVar15;
        local_70 = (undefined8 *)0x0;
        local_68 = -0x2000000000000000;
        Swift::_StringGuts::grow(0x4e,_Var5);
        pcVar1 = "Searching for issuers of partial candidate chain. Chain (from leaf to tip): ";
        pcVar7 = (char *)0xd00000000000004c;
LAB_1003ef528:
        SVar17.bridgeObject = (void *)((ulong)(pcVar1 + -0x20) | 0x8000000000000000);
        SVar17.str = pcVar7;
        SVar20.bridgeObject = in_x3;
        SVar20.str = (char *)pcVar10;
        Swift::String::append(SVar17,SVar20);
        local_80[1] = uVar11;
        _swift_bridgeObjectRetain(uVar11);
        puVar9 = &DAT_100775fa0;
        FUN_1001be828(&DAT_100775fa0);
        SVar17 = Swift::String::_init(local_80 + 1,puVar9);
        SVar21.bridgeObject = in_x3;
        SVar21.str = (char *)pcVar10;
        Swift::String::append(SVar17,SVar21);
        _swift_bridgeObjectRelease(uVar11);
        _swift_bridgeObjectRelease(SVar17.bridgeObject);
        goto LAB_1003ef600;
      }
      pcVar10 = FUN_1003f25d0;
      lVar8 = lVar14;
      FUN_100014e4c(puVar15,lVar14,FUN_1003f25d0);
      FUN_1003efca0();
      lVar3 = lVar14;
    }
    FUN_100014e90(lVar3,pcVar10);
    local_70 = puVar15;
    local_68 = lVar8;
  }
  else {
    if (8 < iVar2) {
      if (iVar2 == 9) {
        FUN_100014e4c(puVar15,lVar12,FUN_100405ff0);
        puVar9 = apuStack_90[1];
        _Var5.unknown = apuStack_90[1];
        FUN_100009368(lVar12,apuStack_90[1],FUN_100405ff0);
        local_70 = (undefined8 *)0x0;
        local_68 = 0xe000000000000000;
        Swift::_StringGuts::grow(0x27,_Var5);
        _swift_bridgeObjectRelease(local_68);
        local_70 = (undefined8 *)0xd000000000000025;
        local_68 = -0x7ffffffeffa3ef80;
        pcVar10 = FUN_100344010;
        FUN_100009368(puVar9,lVar13);
        SVar17 = Swift::String::_init(lVar13,local_80[0]);
        SVar19.bridgeObject = in_x3;
        SVar19.str = (char *)pcVar10;
        Swift::String::append(SVar17,SVar19);
        _swift_bridgeObjectRelease(SVar17.bridgeObject);
        lVar3 = local_68;
        puVar6 = local_70;
        FUN_100014e90(puVar9,FUN_100405ff0);
        FUN_100014e90(lVar12,FUN_100405ff0);
        local_70 = puVar6;
        local_68 = lVar3;
      }
      else if (iVar2 == 10) {
        lVar3 = lVar8;
        FUN_100014e4c(puVar15,lVar8,FUN_1003f25e4);
        FUN_1003f0250();
        FUN_100014e90(lVar8,FUN_1003f25e4);
        local_70 = puVar15;
        local_68 = lVar3;
      }
      else {
        uVar11 = *puVar15;
        local_70 = (undefined8 *)0x0;
        local_68 = 0xe000000000000000;
        _swift_errorRetain(uVar11);
        Swift::_StringGuts::grow(0x29,_Var5);
        _swift_bridgeObjectRelease(local_68);
        local_70 = (undefined8 *)0xd000000000000027;
        local_68 = -0x7ffffffeffa3ee60;
        local_80[1] = uVar11;
        _swift_errorRetain(uVar11);
        puVar9 = &DAT_100774520;
        FUN_1001be828(&DAT_100774520);
        SVar17 = Swift::String::_init(local_80 + 1,puVar9);
        SVar22.bridgeObject = in_x3;
        SVar22.str = (char *)pcVar10;
        Swift::String::append(SVar17,SVar22);
        _swift_bridgeObjectRelease(SVar17.bridgeObject);
        _swift_errorRelease(uVar11);
        _swift_errorRelease(uVar11);
      }
      goto LAB_1003ef600;
    }
    if (iVar2 == 6) {
      puVar6 = (undefined8 *)*puVar15;
      lVar3 = puVar15[1];
      puVar15 = puVar6;
      lVar4 = lVar3;
      FUN_1003efec4(puVar6,lVar3);
    }
    else {
      if (iVar2 != 7) {
        uVar11 = *puVar15;
        local_70 = (undefined8 *)0x0;
        local_68 = -0x2000000000000000;
        Swift::_StringGuts::grow(0x55,_Var5);
        pcVar1 = 
        "Validation completed successfully. Verified certificate chain (from leaf to root): ";
        pcVar7 = (char *)0xd000000000000053;
        goto LAB_1003ef528;
      }
      puVar6 = (undefined8 *)*puVar15;
      lVar3 = puVar15[1];
      puVar15 = puVar6;
      lVar4 = lVar3;
      FUN_1003effc8(puVar6,lVar3);
    }
    _swift_bridgeObjectRelease(lVar3);
    _swift_bridgeObjectRelease(puVar6);
    local_70 = puVar15;
    local_68 = lVar4;
  }
LAB_1003ef600:
  auVar18._8_8_ = local_68;
  auVar18._0_8_ = local_70;
  return auVar18;
}

