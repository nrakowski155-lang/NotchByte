// rea decompile_all
// name: FUN_100508b5c
// address: 0x100508b5c
// body: available
// range: 0x100508b5c-0x10050925b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100508b5c(double param_1,uint param_2)

{
  bool bVar1;
  code *pcVar2;
  long lVar3;
  long lVar4;
  long extraout_x8;
  long extraout_x8_00;
  undefined *puVar5;
  long lVar6;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long extraout_x12_04;
  long extraout_x12_05;
  long extraout_x12_06;
  Date DVar7;
  long lVar8;
  long unaff_x20;
  Date DVar9;
  Date DVar10;
  long lVar11;
  long lVar12;
  code *pcVar13;
  long lVar14;
  long alStack_120 [2];
  undefined *local_110;
  long local_108;
  long local_100;
  long local_f8;
  uint local_ec;
  long local_e8;
  long local_e0;
  code *local_d8;
  undefined1 auStack_c0 [24];
  undefined1 auStack_a8 [24];
  undefined1 auStack_90 [32];
  
  lVar3 = 0;
  local_ec = param_2;
  FUN_1004c74cc();
  lVar12 = *(long *)(lVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  lVar6 = (long)alStack_120 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar5 = &DAT_10077a800;
  local_100 = lVar6;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  DVar9.unknown = (undefined *)(lVar6 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  alStack_120[1] = (long)DVar9.unknown - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar5 = (undefined *)(((long)DVar9.unknown - extraout_x12) - extraout_x12_00);
  local_110 = puVar5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar6 = (long)puVar5 - extraout_x12_01;
  local_108 = lVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  DVar7.unknown = (undefined *)(lVar6 - extraout_x12_02);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = (long)DVar7.unknown - extraout_x12_03;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  DVar10.unknown = (undefined *)(lVar14 - extraout_x12_04);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar11 = (long)DVar10.unknown - extraout_x12_05;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_f8 = lVar11 - extraout_x12_06;
  lVar4 = 0;
  FUN_100507d3c();
  _swift_allocObject();
  pcVar13 = *(code **)(lVar12 + 0x38);
  local_e0 = _TtC9SwiftDate10TimePeriod::start;
  (*pcVar13)(lVar4 + _TtC9SwiftDate10TimePeriod::start,1,1,lVar3);
  lVar6 = _TtC9SwiftDate10TimePeriod::end;
  local_e8 = lVar4;
  local_d8 = pcVar13;
  (*pcVar13)(lVar4 + _TtC9SwiftDate10TimePeriod::end,1,1,lVar3);
  lVar4 = _TtC9SwiftDate10TimePeriod::start;
  if ((local_ec & 0xff) == 0) {
    _swift_beginAccess(unaff_x20 + _TtC9SwiftDate10TimePeriod::start,auStack_90,0,0);
    lVar14 = local_f8;
    FUN_1004ba3c0(unaff_x20 + lVar4,local_f8);
    lVar4 = local_e0;
    lVar8 = local_e8;
    _swift_beginAccess(local_e8 + local_e0,auStack_a8,0x21,0);
    FUN_1004fe260(lVar14,lVar8 + lVar4);
    _swift_endAccess(auStack_a8);
    lVar4 = _TtC9SwiftDate10TimePeriod::end;
    _swift_beginAccess(unaff_x20 + _TtC9SwiftDate10TimePeriod::end,auStack_a8,0,0);
    FUN_1004ba3c0(unaff_x20 + lVar4,DVar10.unknown);
    puVar5 = DVar10.unknown;
    (**(code **)(lVar12 + 0x30))(DVar10.unknown,1,lVar3);
    lVar4 = local_100;
    bVar1 = (int)puVar5 == 0;
    if (bVar1) {
      FUN_100009368(DVar10.unknown,local_100,FUN_1004c74cc);
      FUN_10024dacc(DVar10.unknown,&DAT_10077a800);
      Foundation::Date::addingTimeInterval(-param_1,DVar10);
      FUN_100009368(lVar4 + *(int *)(lVar3 + 0x14),lVar11 + *(int *)(lVar3 + 0x14),FUN_1004cc158);
      *(undefined8 *)(lVar11 + *(int *)(lVar3 + 0x18)) = 0;
      FUN_100014e90(lVar4,FUN_1004c74cc);
    }
    else {
      FUN_10024dacc(DVar10.unknown,&DAT_10077a800);
    }
    (*local_d8)(lVar11,!bVar1,1,lVar3);
    _swift_beginAccess(lVar8 + lVar6,auStack_c0,0x21,0);
    lVar6 = lVar8 + lVar6;
  }
  else if ((local_ec & 0xff) == 1) {
    _swift_beginAccess(unaff_x20 + _TtC9SwiftDate10TimePeriod::start,auStack_90,0,0);
    FUN_1004ba3c0(unaff_x20 + lVar4,DVar7.unknown);
    pcVar13 = *(code **)(lVar12 + 0x30);
    puVar5 = DVar7.unknown;
    (*pcVar13)(DVar7.unknown,1,lVar3);
    lVar4 = local_100;
    bVar1 = (int)puVar5 == 0;
    if (bVar1) {
      FUN_100009368(DVar7.unknown,local_100,FUN_1004c74cc);
      FUN_10024dacc(DVar7.unknown,&DAT_10077a800);
      Foundation::Date::addingTimeInterval(param_1 * -0.5,DVar7);
      FUN_100009368(lVar4 + *(int *)(lVar3 + 0x14),lVar14 + *(int *)(lVar3 + 0x14),FUN_1004cc158);
      *(undefined8 *)(lVar14 + *(int *)(lVar3 + 0x18)) = 0;
      FUN_100014e90(lVar4,FUN_1004c74cc);
    }
    else {
      FUN_10024dacc(DVar7.unknown,&DAT_10077a800);
    }
    pcVar2 = local_d8;
    DVar7.unknown = local_110;
    (*local_d8)(lVar14,!bVar1,1,lVar3);
    lVar4 = local_e0;
    lVar8 = local_e8;
    _swift_beginAccess(local_e8 + local_e0,auStack_a8,0x21,0);
    FUN_1004fe260(lVar14,lVar8 + lVar4);
    _swift_endAccess(auStack_a8);
    lVar4 = _TtC9SwiftDate10TimePeriod::end;
    _swift_beginAccess(unaff_x20 + _TtC9SwiftDate10TimePeriod::end,auStack_a8,0,0);
    FUN_1004ba3c0(unaff_x20 + lVar4,DVar7.unknown);
    puVar5 = DVar7.unknown;
    (*pcVar13)(DVar7.unknown,1,lVar3);
    lVar4 = local_100;
    bVar1 = (int)puVar5 == 0;
    if (bVar1) {
      FUN_100009368(DVar7.unknown,local_100,FUN_1004c74cc);
      FUN_10024dacc(DVar7.unknown,&DAT_10077a800);
      lVar11 = local_108;
      Foundation::Date::addingTimeInterval(param_1 * 0.5,DVar7);
      FUN_100009368(lVar4 + *(int *)(lVar3 + 0x14),lVar11 + *(int *)(lVar3 + 0x14),FUN_1004cc158);
      *(undefined8 *)(lVar11 + *(int *)(lVar3 + 0x18)) = 0;
      FUN_100014e90(lVar4,FUN_1004c74cc);
    }
    else {
      FUN_10024dacc(DVar7.unknown,&DAT_10077a800);
      lVar11 = local_108;
    }
    (*pcVar2)(lVar11,!bVar1,1,lVar3);
    _swift_beginAccess(lVar8 + lVar6,auStack_c0,0x21,0);
    lVar6 = lVar8 + lVar6;
  }
  else {
    _swift_beginAccess(unaff_x20 + _TtC9SwiftDate10TimePeriod::start,auStack_90,0,0);
    FUN_1004ba3c0(unaff_x20 + lVar4,DVar9.unknown);
    puVar5 = DVar9.unknown;
    (**(code **)(lVar12 + 0x30))(DVar9.unknown,1,lVar3);
    lVar4 = local_100;
    bVar1 = (int)puVar5 == 0;
    if (bVar1) {
      FUN_100009368(DVar9.unknown,local_100,FUN_1004c74cc);
      FUN_10024dacc(DVar9.unknown,&DAT_10077a800);
      lVar11 = alStack_120[1];
      Foundation::Date::addingTimeInterval(param_1,DVar9);
      FUN_100009368(lVar4 + *(int *)(lVar3 + 0x14),lVar11 + *(int *)(lVar3 + 0x14),FUN_1004cc158);
      *(undefined8 *)(lVar11 + *(int *)(lVar3 + 0x18)) = 0;
      FUN_100014e90(lVar4,FUN_1004c74cc);
    }
    else {
      FUN_10024dacc(DVar9.unknown,&DAT_10077a800);
      lVar11 = alStack_120[1];
    }
    lVar8 = local_e8;
    (*local_d8)(lVar11,!bVar1,1,lVar3);
    lVar4 = local_e0;
    _swift_beginAccess(lVar8 + local_e0,auStack_a8,0x21,0);
    FUN_1004fe260(lVar11,lVar8 + lVar4);
    _swift_endAccess(auStack_a8);
    lVar4 = _TtC9SwiftDate10TimePeriod::end;
    _swift_beginAccess(unaff_x20 + _TtC9SwiftDate10TimePeriod::end,auStack_a8,0,0);
    lVar11 = local_f8;
    FUN_1004ba3c0(unaff_x20 + lVar4,local_f8);
    _swift_beginAccess(lVar8 + lVar6,auStack_c0,0x21,0);
    lVar6 = lVar8 + lVar6;
  }
  FUN_1004fe260(lVar11,lVar6);
  _swift_endAccess(auStack_c0);
  return lVar8;
}

