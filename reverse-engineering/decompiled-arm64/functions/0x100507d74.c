// rea decompile_all
// name: FUN_100507d74
// address: 0x100507d74
// body: available
// range: 0x100507d74-0x1005080f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100507d74(double param_1)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  code *pcVar4;
  long lVar5;
  undefined *puVar6;
  long lVar7;
  code *pcVar8;
  long extraout_x8;
  long extraout_x8_00;
  code *pcVar9;
  long lVar10;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long unaff_x20;
  long lVar11;
  long lVar12;
  long lVar13;
  Date DVar14;
  code *local_e0 [2];
  long local_d0;
  undefined1 auStack_b8 [24];
  undefined1 auStack_a0 [24];
  undefined1 auStack_88 [24];
  
  lVar5 = 0;
  FUN_1004c74cc();
  lVar11 = *(long *)(lVar5 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  lVar12 = (long)local_e0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar6 = &DAT_10077a800;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  pcVar9 = (code *)(lVar12 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  local_e0[0] = pcVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar10 = (long)pcVar9 - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  DVar14.unknown = (undefined *)(lVar10 - extraout_x12_00);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = (long)DVar14.unknown - extraout_x12_01;
  lVar7 = 0;
  FUN_100507d3c();
  _swift_allocObject();
  lVar2 = _TtC9SwiftDate10TimePeriod::start;
  pcVar9 = *(code **)(lVar11 + 0x38);
  (*pcVar9)(lVar7 + _TtC9SwiftDate10TimePeriod::start,1,1,lVar5);
  local_d0 = _TtC9SwiftDate10TimePeriod::end;
  local_e0[1] = pcVar9;
  (*pcVar9)(lVar7 + _TtC9SwiftDate10TimePeriod::end,1,1,lVar5);
  lVar3 = _TtC9SwiftDate10TimePeriod::start;
  _swift_beginAccess(unaff_x20 + _TtC9SwiftDate10TimePeriod::start,auStack_88,0,0);
  FUN_1004ba3c0(unaff_x20 + lVar3,DVar14.unknown);
  pcVar9 = *(code **)(lVar11 + 0x30);
  puVar6 = DVar14.unknown;
  (*pcVar9)(DVar14.unknown,1,lVar5);
  bVar1 = (int)puVar6 == 0;
  if (bVar1) {
    FUN_100009368(DVar14.unknown,lVar12,FUN_1004c74cc);
    FUN_10024dacc(DVar14.unknown,&DAT_10077a800);
    Foundation::Date::addingTimeInterval(param_1,DVar14);
    FUN_100009368(lVar12 + *(int *)(lVar5 + 0x14),lVar13 + *(int *)(lVar5 + 0x14),FUN_1004cc158);
    *(undefined8 *)(lVar13 + *(int *)(lVar5 + 0x18)) = 0;
    FUN_100014e90(lVar12,FUN_1004c74cc);
  }
  else {
    FUN_10024dacc(DVar14.unknown,&DAT_10077a800);
  }
  pcVar4 = local_e0[1];
  (*local_e0[1])(lVar13,!bVar1,1,lVar5);
  _swift_beginAccess(lVar7 + lVar2,auStack_a0,0x21,0);
  FUN_1004fe260(lVar13,lVar7 + lVar2);
  _swift_endAccess(auStack_a0);
  lVar2 = _TtC9SwiftDate10TimePeriod::end;
  _swift_beginAccess(unaff_x20 + _TtC9SwiftDate10TimePeriod::end,auStack_a0,0,0);
  DVar14.unknown = local_e0[0];
  FUN_1004ba3c0(unaff_x20 + lVar2,local_e0[0]);
  pcVar8 = (code *)DVar14.unknown;
  (*pcVar9)(DVar14.unknown,1,lVar5);
  bVar1 = (int)pcVar8 == 0;
  if (bVar1) {
    FUN_100009368(DVar14.unknown,lVar12,FUN_1004c74cc);
    FUN_10024dacc(DVar14.unknown,&DAT_10077a800);
    Foundation::Date::addingTimeInterval(param_1,DVar14);
    FUN_100009368(lVar12 + *(int *)(lVar5 + 0x14),lVar10 + *(int *)(lVar5 + 0x14),FUN_1004cc158);
    *(undefined8 *)(lVar10 + *(int *)(lVar5 + 0x18)) = 0;
    FUN_100014e90(lVar12,FUN_1004c74cc);
  }
  else {
    FUN_10024dacc(DVar14.unknown,&DAT_10077a800);
  }
  (*pcVar4)(lVar10,!bVar1,1,lVar5);
  lVar2 = local_d0;
  _swift_beginAccess(lVar7 + local_d0,auStack_b8,0x21,0);
  FUN_1004fe260(lVar10,lVar7 + lVar2);
  _swift_endAccess(auStack_b8);
  return lVar7;
}

