// rea decompile_all
// name: FUN_1003ee728
// address: 0x1003ee728
// body: available
// range: 0x1003ee728-0x1003eecd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003ee728(Hasher param_1)

{
  void *pvVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  Hasher HVar6;
  undefined8 *puVar7;
  char *pcVar8;
  __uint64 _Var9;
  Hasher HVar10;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  code *pcVar11;
  void *pvVar12;
  undefined8 uVar13;
  undefined8 unaff_x20;
  undefined8 *puVar14;
  undefined *puVar15;
  char *pcVar16;
  undefined8 *puVar17;
  undefined *puVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  undefined *puVar21;
  String SVar22;
  String SVar23;
  long alStack_90 [2];
  undefined8 *local_80;
  long local_78;
  
  lVar3 = 0;
  FUN_1003f25e4();
  local_78 = lVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  puVar19 = (undefined8 *)((long)alStack_90 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  lVar3 = 0;
  local_80 = puVar19;
  FUN_100405ff0();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  puVar19 = (undefined8 *)((long)puVar19 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  lVar3 = 0;
  FUN_1003f25d0();
  alStack_90[1] = lVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  puVar20 = (undefined8 *)((long)puVar19 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  lVar3 = 0;
  FUN_1003f25bc();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  puVar18 = (undefined *)((long)puVar20 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0));
  lVar4 = 0;
  FUN_1003f25a8();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar4 + -8) + 0x40));
  puVar15 = puVar18 + -(extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  lVar5 = 0;
  FUN_1003f2594();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar5 + -8) + 0x40));
  puVar21 = puVar15 + -(extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  HVar6.unknown = (undefined *)0x0;
  FUN_1003edcf0();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(HVar6.unknown + -8) + 0x40));
  puVar17 = (undefined8 *)(puVar21 + -(extraout_x8_05 + 0xfU & 0xfffffffffffffff0));
  FUN_100009368(unaff_x20,puVar17);
  puVar7 = puVar17;
  _swift_getEnumCaseMultiPayload();
  puVar14 = local_80;
  iVar2 = (int)puVar7;
  if (iVar2 < 6) {
    if (iVar2 < 3) {
      if (iVar2 == 0) {
        HVar6.unknown = puVar21;
        FUN_100014e4c(puVar17,puVar21,FUN_1003f2594);
        Swift::Hasher::_combine(0,HVar6);
        FUN_100342818(param_1.unknown);
        lVar4 = *(long *)(puVar21 + *(int *)(lVar5 + 0x14));
        Swift::Hasher::_combine(*(__uint64 *)(lVar4 + 0x10),HVar6);
        lVar3 = *(long *)(lVar4 + 0x10);
        if (lVar3 != 0) {
          puVar14 = (undefined8 *)(lVar4 + 0x38);
          do {
            FUN_10034dfbc(param_1.unknown,puVar14[-3],puVar14[-2],puVar14[-1],*puVar14);
            puVar14 = puVar14 + 4;
            lVar3 = lVar3 + -1;
          } while (lVar3 != 0);
        }
        FUN_100014e90(puVar21,FUN_1003f2594);
        return;
      }
      if (iVar2 == 1) {
        HVar10.unknown = puVar15;
        FUN_100014e4c(puVar17,puVar15,FUN_1003f25a8);
        Swift::Hasher::_combine(1,HVar10);
        HVar6.unknown = param_1.unknown;
        FUN_100342818();
        (**(code **)(puVar15 + *(int *)(lVar4 + 0x14)))();
        SVar22.bridgeObject = HVar10.unknown;
        SVar22.str = HVar6.unknown;
        Swift::String::hash(param_1,SVar22);
        _swift_bridgeObjectRelease(HVar10.unknown);
        FUN_100014e90(puVar15,FUN_1003f25a8);
        return;
      }
      pvVar1 = (void *)*puVar17;
      pcVar11 = (code *)puVar17[1];
      pcVar16 = (char *)puVar17[2];
      Swift::Hasher::_combine(2,HVar6);
      _swift_bridgeObjectRetain(pvVar1);
      pvVar12 = pvVar1;
      FUN_10033f6ac(param_1.unknown);
      _swift_bridgeObjectRelease(pvVar1);
      pcVar8 = pcVar16;
      _swift_retain();
      (*pcVar11)();
      SVar23.bridgeObject = pvVar12;
      SVar23.str = pcVar8;
      Swift::String::hash(param_1,SVar23);
      _swift_bridgeObjectRelease(pvVar1);
      _swift_release_n(pcVar16,2);
      goto LAB_1003eec94;
    }
    if (iVar2 == 3) {
      HVar6.unknown = puVar18;
      FUN_100014e4c(puVar17,puVar18,FUN_1003f25bc);
      Swift::Hasher::_combine(3,HVar6);
      FUN_100342818(param_1.unknown);
                    /* WARNING: Load size is inaccurate */
      HVar6.unknown = puVar18[*(int *)(lVar3 + 0x14)];
      FUN_10033f6ac(param_1.unknown);
      lVar4 = *(long *)(puVar18 + *(int *)(lVar3 + 0x18));
      Swift::Hasher::_combine(*(__uint64 *)(lVar4 + 0x10),HVar6);
      lVar3 = *(long *)(lVar4 + 0x10);
      if (lVar3 != 0) {
        puVar14 = (undefined8 *)(lVar4 + 0x38);
        do {
          FUN_10034dfbc(param_1.unknown,puVar14[-3],puVar14[-2],puVar14[-1],*puVar14);
          puVar14 = puVar14 + 4;
          lVar3 = lVar3 + -1;
        } while (lVar3 != 0);
      }
      FUN_100014e90(puVar18,FUN_1003f25bc);
      return;
    }
    if (iVar2 == 4) {
      pcVar11 = FUN_1003f25d0;
      HVar6.unknown = (undefined *)puVar20;
      FUN_100014e4c(puVar17,puVar20,FUN_1003f25d0);
      Swift::Hasher::_combine(4,HVar6);
      FUN_100342818(param_1.unknown);
      FUN_10033f6ac(param_1.unknown,
                    *(undefined8 *)((long)puVar20 + (long)*(int *)(alStack_90[1] + 0x14)));
      puVar19 = puVar20;
      goto LAB_1003eebe4;
    }
    pvVar12 = (void *)*puVar17;
    _Var9 = 5;
LAB_1003eec7c:
    Swift::Hasher::_combine(_Var9,HVar6);
    FUN_10033f6ac(param_1.unknown,pvVar12);
  }
  else {
    if (8 < iVar2) {
      if (iVar2 == 9) {
        pcVar11 = FUN_100405ff0;
        HVar6.unknown = (undefined *)puVar19;
        FUN_100014e4c(puVar17,puVar19,FUN_100405ff0);
        Swift::Hasher::_combine(9,HVar6);
        FUN_100342818(param_1.unknown);
      }
      else {
        if (iVar2 != 10) {
          uVar13 = *puVar17;
          Swift::Hasher::_combine(0xb,HVar6);
          _swift_errorRelease(uVar13);
          return;
        }
        pcVar11 = FUN_1003f25e4;
        HVar6.unknown = (undefined *)local_80;
        FUN_100014e4c(puVar17,local_80,FUN_1003f25e4);
        Swift::Hasher::_combine(10,HVar6);
        FUN_10033f6ac(param_1.unknown,*puVar14);
        FUN_100342818((long)*(int *)(local_78 + 0x14),param_1.unknown);
        puVar19 = puVar14;
      }
LAB_1003eebe4:
      FUN_100014e90(puVar19,pcVar11);
      return;
    }
    if (iVar2 == 6) {
      pvVar12 = (void *)*puVar17;
      uVar13 = puVar17[1];
      _Var9 = 6;
    }
    else {
      if (iVar2 != 7) {
        pvVar12 = (void *)*puVar17;
        _Var9 = 8;
        goto LAB_1003eec7c;
      }
      pvVar12 = (void *)*puVar17;
      uVar13 = puVar17[1];
      _Var9 = 7;
    }
    Swift::Hasher::_combine(_Var9,HVar6);
    FUN_10033f6ac(param_1.unknown,pvVar12);
    FUN_10033f6ac(param_1.unknown,uVar13);
    _swift_bridgeObjectRelease(uVar13);
  }
LAB_1003eec94:
  _swift_bridgeObjectRelease(pvVar12);
  return;
}

