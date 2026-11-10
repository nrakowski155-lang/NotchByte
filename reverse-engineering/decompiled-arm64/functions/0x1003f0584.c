// rea decompile_all
// name: thunk_FUN_1003f0588
// address: 0x1003f0584
// body: available
// range: 0x1003f0584-0x1003f0587 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] thunk_FUN_1003f0588(void)

{
  int iVar1;
  long lVar2;
  long lVar3;
  _StringGuts _Var4;
  char *pcVar5;
  char *pcVar6;
  void *in_x3;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  long extraout_x8_06;
  undefined8 *puVar7;
  undefined *puVar8;
  code *pcVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  code *pcVar14;
  long lVar15;
  String SVar16;
  String SVar17;
  undefined1 auVar18 [16];
  String SVar19;
  String SVar20;
  String SVar21;
  String SVar22;
  String SVar23;
  long lStack_90;
  code *pcStack_88;
  long alStack_80 [2];
  undefined8 *puStack_70;
  long lStack_68;
  String separator;
  
  lVar2 = 0;
  FUN_1003f25e4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
  lVar2 = (long)&lStack_90 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar3 = 0;
  FUN_100344010();
  lStack_90 = lVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  lVar11 = lVar2 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  lVar3 = 0;
  FUN_100405ff0();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  puVar8 = (undefined *)(lVar11 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  lVar3 = 0;
  FUN_1003f25d0();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  lVar12 = (long)puVar8 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  lVar3 = 0;
  FUN_1003f25bc();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  lVar13 = lVar12 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  lVar3 = 0;
  FUN_1003f25a8();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  lVar15 = lVar13 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  lVar3 = 0;
  FUN_1003f2594();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  lVar3 = lVar15 - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0);
  _Var4.unknown = (undefined *)0x0;
  FUN_1003edcf0();
  pcVar9 = FUN_1003edcf0;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(_Var4.unknown + -8) + 0x40));
  pcVar14 = (code *)(lVar3 - (extraout_x8_06 + 0xfU & 0xfffffffffffffff0));
  FUN_100009368();
  puVar7 = (undefined8 *)pcVar14;
  _swift_getEnumCaseMultiPayload();
  iVar1 = (int)puVar7;
  if (iVar1 < 6) {
    if (iVar1 < 3) {
      if (iVar1 == 0) {
        pcVar9 = FUN_1003f2594;
        lVar11 = lVar3;
        FUN_100014e4c(pcVar14,lVar3,FUN_1003f2594);
        FUN_100404c9c();
        lVar2 = lVar3;
      }
      else {
        if (iVar1 != 1) {
          puVar7 = *(undefined8 **)pcVar14;
          lVar11 = *(long *)((long)pcVar14 + 8);
          uVar10 = *(undefined8 *)((long)pcVar14 + 0x10);
          pcVar14 = (code *)puVar7;
          FUN_100404fcc(puVar7,lVar11,uVar10);
          _swift_release(uVar10);
          goto LAB_1003f09ac;
        }
        pcVar9 = FUN_1003f25a8;
        lVar11 = lVar15;
        FUN_100014e4c(pcVar14,lVar15,FUN_1003f25a8);
        FUN_100404e94();
        lVar2 = lVar15;
      }
    }
    else if (iVar1 == 3) {
      pcVar9 = FUN_1003f25bc;
      lVar11 = lVar13;
      FUN_100014e4c(pcVar14,lVar13,FUN_1003f25bc);
      FUN_100405100();
      lVar2 = lVar13;
    }
    else {
      if (iVar1 != 4) {
        uVar10 = *(undefined8 *)pcVar14;
        pcStack_88 = (code *)0x0;
        alStack_80[0] = -0x2000000000000000;
        Swift::_StringGuts::grow(0x4e,_Var4);
        puStack_70 = (undefined8 *)pcStack_88;
        lStack_68 = alStack_80[0];
        SVar16.bridgeObject = (void *)0x80000001005c1290;
        SVar16.str = (char *)0xd00000000000004c;
        SVar21.bridgeObject = in_x3;
        SVar21.str = (char *)pcVar9;
        Swift::String::append(SVar16,SVar21);
LAB_1003f0a54:
        alStack_80[0] = (long)thunk_FUN_1004059e8;
        alStack_80[1] = 0;
        pcStack_88 = (code *)uVar10;
        _swift_bridgeObjectRetain(uVar10);
        pcVar5 = &DAT_100775f88;
        FUN_1001be828();
        pcVar6 = pcVar5;
        FUN_100404c1c();
        separator.bridgeObject = (void *)0xe100000000000000;
        separator.str = (char *)0xa;
        SVar17 = (extension_Swift)::Swift::BidirectionalCollection::_joined(separator);
        _swift_bridgeObjectRelease(uVar10);
        SVar22.bridgeObject = pcVar6;
        SVar22.str = pcVar5;
        Swift::String::append(SVar17,SVar22);
        _swift_bridgeObjectRelease(uVar10);
        _swift_bridgeObjectRelease(SVar17.bridgeObject);
        pcVar14 = (code *)puStack_70;
        lVar11 = lStack_68;
        goto LAB_1003f0b48;
      }
      pcVar9 = FUN_1003f25d0;
      lVar11 = lVar12;
      FUN_100014e4c(pcVar14,lVar12,FUN_1003f25d0);
      FUN_10040537c();
      lVar2 = lVar12;
    }
  }
  else {
    if (iVar1 < 9) {
      if (iVar1 == 6) {
        puVar7 = *(undefined8 **)pcVar14;
        lVar2 = *(long *)((long)pcVar14 + 8);
        pcVar14 = (code *)puVar7;
        lVar11 = lVar2;
        FUN_1004054ec(puVar7,lVar2);
      }
      else {
        if (iVar1 != 7) {
          uVar10 = *(undefined8 *)pcVar14;
          pcStack_88 = (code *)0x0;
          alStack_80[0] = -0x2000000000000000;
          Swift::_StringGuts::grow(0x55,_Var4);
          puStack_70 = (undefined8 *)pcStack_88;
          lStack_68 = alStack_80[0];
          SVar17.bridgeObject = (void *)0x80000001005c1230;
          SVar17.str = (char *)0xd000000000000053;
          SVar20.bridgeObject = in_x3;
          SVar20.str = (char *)pcVar9;
          Swift::String::append(SVar17,SVar20);
          goto LAB_1003f0a54;
        }
        puVar7 = *(undefined8 **)pcVar14;
        lVar2 = *(long *)((long)pcVar14 + 8);
        pcVar14 = (code *)puVar7;
        lVar11 = lVar2;
        FUN_100405658(puVar7,lVar2);
      }
      _swift_bridgeObjectRelease(lVar2);
LAB_1003f09ac:
      _swift_bridgeObjectRelease(puVar7);
      goto LAB_1003f0b48;
    }
    if (iVar1 == 9) {
      _Var4.unknown = puVar8;
      FUN_100014e4c(pcVar14,puVar8,FUN_100405ff0);
      pcStack_88 = (code *)0x0;
      alStack_80[0] = 0xe000000000000000;
      Swift::_StringGuts::grow(0x27,_Var4);
      _swift_bridgeObjectRelease(alStack_80[0]);
      pcStack_88 = (code *)0xd000000000000025;
      alStack_80[0] = -0x7ffffffeffa3ee00;
      pcVar9 = FUN_100344010;
      FUN_100009368(puVar8,lVar11);
      SVar17 = Swift::String::_init(lVar11,lStack_90);
      SVar19.bridgeObject = in_x3;
      SVar19.str = (char *)pcVar9;
      Swift::String::append(SVar17,SVar19);
      _swift_bridgeObjectRelease(SVar17.bridgeObject);
      lVar11 = alStack_80[0];
      pcVar14 = pcStack_88;
      FUN_100014e90(puVar8,FUN_100405ff0);
      goto LAB_1003f0b48;
    }
    if (iVar1 != 10) {
      puVar7 = *(undefined8 **)pcVar14;
      pcStack_88 = (code *)0x0;
      alStack_80[0] = 0xe000000000000000;
      Swift::_StringGuts::grow(0x2a,_Var4);
      _swift_bridgeObjectRelease(alStack_80[0]);
      pcStack_88 = (code *)0xd000000000000028;
      alStack_80[0] = -0x7ffffffeffa3ee30;
      puStack_70 = puVar7;
      _swift_errorRetain(puVar7);
      puVar8 = &DAT_100774520;
      FUN_1001be828(&DAT_100774520);
      SVar17 = Swift::String::_init(&puStack_70,puVar8);
      SVar23.bridgeObject = in_x3;
      SVar23.str = (char *)pcVar9;
      Swift::String::append(SVar17,SVar23);
      _swift_bridgeObjectRelease(SVar17.bridgeObject);
      _swift_errorRelease(puVar7);
      pcVar14 = pcStack_88;
      lVar11 = alStack_80[0];
      goto LAB_1003f0b48;
    }
    pcVar9 = FUN_1003f25e4;
    lVar11 = lVar2;
    FUN_100014e4c(pcVar14,lVar2,FUN_1003f25e4);
    FUN_1004057c4();
  }
  FUN_100014e90(lVar2,pcVar9);
LAB_1003f0b48:
  auVar18._8_8_ = lVar11;
  auVar18._0_8_ = pcVar14;
  return auVar18;
}

