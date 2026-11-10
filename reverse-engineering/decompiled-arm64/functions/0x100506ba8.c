// rea decompile_all
// name: FUN_100506ba8
// address: 0x100506ba8
// body: available
// range: 0x100506ba8-0x1005070eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_100506ba8(long param_1)

{
  undefined8 uVar1;
  undefined1 *puVar2;
  long lVar3;
  undefined *puVar4;
  undefined *puVar5;
  Date DVar6;
  long lVar7;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar8;
  long lVar9;
  long lVar10;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long extraout_x12_04;
  long unaff_x20;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  code *pcVar16;
  double dVar17;
  double dVar18;
  undefined1 auStack_f0 [8];
  long local_e8;
  undefined1 *local_e0;
  long local_d8;
  undefined *local_d0;
  undefined1 auStack_a0 [24];
  undefined1 auStack_88 [24];
  
  lVar3 = 0;
  FUN_1004c74cc();
  lVar7 = *(long *)(lVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  puVar4 = &DAT_10077ba48;
  local_e0 = auStack_f0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar8 = (long)(auStack_f0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) -
          (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = lVar8 - extraout_x12;
  puVar5 = &DAT_10077a800;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar9 = lVar13 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_e8 = lVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar9 = lVar9 - extraout_x12_00;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar10 = lVar9 - extraout_x12_01;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar12 = lVar10 - extraout_x12_02;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = lVar12 - extraout_x12_03;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar11 = _TtC9SwiftDate10TimePeriod::start;
  lVar14 = lVar15 - extraout_x12_04;
  _swift_beginAccess(unaff_x20 + _TtC9SwiftDate10TimePeriod::start,auStack_88,0,0);
  FUN_1004ba3c0(unaff_x20 + lVar11,lVar14);
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  lVar11 = *(long *)(param_1 + 0x20);
  local_d8 = param_1;
  FUN_10003655c(param_1,uVar1);
  (**(code **)(lVar11 + 8))(lVar15,uVar1,lVar11);
  lVar11 = (long)*(int *)(puVar4 + 0x30);
  local_d0 = puVar4;
  FUN_1004ba3c0(lVar14,lVar13);
  FUN_1004ba3c0(lVar15,lVar13 + lVar11);
  pcVar16 = *(code **)(lVar7 + 0x30);
  lVar7 = lVar13;
  (*pcVar16)(lVar13,1,lVar3);
  if ((int)lVar7 == 1) {
    FUN_10024dacc(lVar15,&DAT_10077a800);
    FUN_10024dacc(lVar14,&DAT_10077a800);
    lVar11 = lVar13 + lVar11;
    (*pcVar16)(lVar11,1,lVar3);
    if ((int)lVar11 != 1) goto LAB_100507034;
    FUN_10024dacc(lVar13,&DAT_10077a800);
LAB_100506ef4:
    lVar11 = _TtC9SwiftDate10TimePeriod::end;
    _swift_beginAccess(unaff_x20 + _TtC9SwiftDate10TimePeriod::end,auStack_a0,0,0);
    FUN_1004ba3c0(unaff_x20 + lVar11,lVar10);
    uVar1 = *(undefined8 *)(local_d8 + 0x18);
    lVar11 = *(long *)(local_d8 + 0x20);
    FUN_10003655c(local_d8,uVar1);
    (**(code **)(lVar11 + 0x20))(lVar9,uVar1,lVar11);
    lVar11 = (long)*(int *)(local_d0 + 0x30);
    FUN_1004ba3c0(lVar10,lVar8);
    FUN_1004ba3c0(lVar9,lVar8 + lVar11);
    lVar7 = lVar8;
    (*pcVar16)(lVar8,1,lVar3);
    lVar12 = local_e8;
    lVar13 = lVar8;
    if ((int)lVar7 == 1) {
      FUN_10024dacc(lVar9,&DAT_10077a800);
      FUN_10024dacc(lVar10,&DAT_10077a800);
      lVar11 = lVar8 + lVar11;
      (*pcVar16)(lVar11,1,lVar3);
      if ((int)lVar11 == 1) {
        FUN_10024dacc(lVar8,&DAT_10077a800);
        return true;
      }
      goto LAB_100507034;
    }
    FUN_1004ba3c0(lVar8,local_e8);
    lVar7 = lVar8 + lVar11;
    (*pcVar16)(lVar7,1,lVar3);
    puVar2 = local_e0;
    if ((int)lVar7 != 1) {
      DVar6.unknown = (undefined *)(lVar8 + lVar11);
      FUN_1004b3e30(DVar6.unknown,local_e0);
      dVar17 = Foundation::Date::get_timeIntervalSince1970(DVar6);
      dVar18 = Foundation::Date::get_timeIntervalSince1970(DVar6);
      FUN_100014e90(puVar2,FUN_1004c74cc);
      FUN_10024dacc(lVar9,&DAT_10077a800);
      FUN_10024dacc(lVar10,&DAT_10077a800);
      FUN_100014e90(lVar12,FUN_1004c74cc);
      FUN_10024dacc(lVar8,&DAT_10077a800);
      return dVar17 == dVar18;
    }
    FUN_10024dacc(lVar9,&DAT_10077a800);
    FUN_10024dacc(lVar10,&DAT_10077a800);
  }
  else {
    FUN_1004ba3c0(lVar13,lVar12);
    lVar7 = lVar13 + lVar11;
    (*pcVar16)(lVar7,1,lVar3);
    puVar2 = local_e0;
    if ((int)lVar7 != 1) {
      DVar6.unknown = (undefined *)(lVar13 + lVar11);
      FUN_1004b3e30(DVar6.unknown,local_e0);
      dVar17 = Foundation::Date::get_timeIntervalSince1970(DVar6);
      dVar18 = Foundation::Date::get_timeIntervalSince1970(DVar6);
      FUN_100014e90(puVar2,FUN_1004c74cc);
      FUN_10024dacc(lVar15,&DAT_10077a800);
      FUN_10024dacc(lVar14,&DAT_10077a800);
      FUN_100014e90(lVar12,FUN_1004c74cc);
      FUN_10024dacc(lVar13,&DAT_10077a800);
      if (dVar17 != dVar18) {
        return false;
      }
      goto LAB_100506ef4;
    }
    FUN_10024dacc(lVar15,&DAT_10077a800);
    FUN_10024dacc(lVar14,&DAT_10077a800);
  }
  FUN_100014e90(lVar12,FUN_1004c74cc);
LAB_100507034:
  FUN_10024dacc(lVar13,&DAT_10077ba48);
  return false;
}

