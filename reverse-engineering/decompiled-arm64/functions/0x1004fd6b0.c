// rea decompile_all
// name: FUN_1004fd6b0
// address: 0x1004fd6b0
// body: available
// range: 0x1004fd6b0-0x1004fda3b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004fd6b0(double param_1)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined *puVar5;
  undefined1 *puVar6;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long unaff_x20;
  long lVar7;
  code *pcVar8;
  long lVar9;
  code *pcVar10;
  Date DVar11;
  long lVar12;
  Date DVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long local_100 [3];
  undefined1 auStack_e8 [24];
  undefined1 auStack_d0 [24];
  undefined1 auStack_b8 [24];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [32];
  
  lVar4 = 0;
  FUN_1004c74cc();
  lVar7 = *(long *)(lVar4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  lVar9 = (long)local_100 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar5 = &DAT_10077a800;
  local_100[2] = lVar9;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  DVar11.unknown = (undefined *)(lVar9 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = (long)DVar11.unknown - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  DVar13.unknown = (undefined *)(lVar15 - extraout_x12_00);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar12 = (long)DVar13.unknown - extraout_x12_01;
  _swift_beginAccess(unaff_x20 + 0x10,auStack_90,0,0);
  lVar14 = *(long *)(unaff_x20 + 0x10);
  lVar9 = *(long *)(lVar14 + 0x10);
  if (lVar9 != 0) {
    lVar16 = lVar14 + 0x20;
    local_100[0] = lVar7;
    local_100[1] = lVar15;
    _swift_bridgeObjectRetain(lVar14);
    do {
      FUN_10009c0cc(lVar16,auStack_b8);
      uVar3 = uStack_98;
      uVar2 = local_a0;
      puVar6 = auStack_b8;
      FUN_10023628c(puVar6,local_a0);
      FUN_100509a98(param_1,uVar2,uVar3,puVar6);
      FUN_100009f08(auStack_b8);
      lVar16 = lVar16 + 0x28;
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
    _swift_bridgeObjectRelease(lVar14);
    lVar7 = local_100[0];
    lVar15 = local_100[1];
  }
  lVar9 = _TtC9SwiftDate15TimePeriodGroup::start;
  _swift_beginAccess(unaff_x20 + _TtC9SwiftDate15TimePeriodGroup::start,auStack_b8,0,0);
  FUN_1004ba3c0(unaff_x20 + lVar9,DVar13.unknown);
  pcVar8 = *(code **)(lVar7 + 0x30);
  puVar5 = DVar13.unknown;
  (*pcVar8)(DVar13.unknown,1,lVar4);
  lVar14 = local_100[2];
  bVar1 = (int)puVar5 == 0;
  if (bVar1) {
    FUN_100009368(DVar13.unknown,local_100[2],FUN_1004c74cc);
    FUN_10024dacc(DVar13.unknown,&DAT_10077a800);
    Foundation::Date::addingTimeInterval(param_1,DVar13);
    FUN_100009368(lVar14 + *(int *)(lVar4 + 0x14),lVar12 + *(int *)(lVar4 + 0x14),FUN_1004cc158);
    *(undefined8 *)(lVar12 + *(int *)(lVar4 + 0x18)) = 0;
    FUN_1004ad198(lVar14);
  }
  else {
    FUN_10024dacc(DVar13.unknown,&DAT_10077a800);
  }
  pcVar10 = *(code **)(lVar7 + 0x38);
  (*pcVar10)(lVar12,!bVar1,1,lVar4);
  _swift_beginAccess(unaff_x20 + lVar9,auStack_d0,0x21,0);
  FUN_1004fe260(lVar12,unaff_x20 + lVar9);
  _swift_endAccess(auStack_d0);
  lVar9 = _TtC9SwiftDate15TimePeriodGroup::end;
  _swift_beginAccess(unaff_x20 + _TtC9SwiftDate15TimePeriodGroup::end,auStack_d0,0,0);
  FUN_1004ba3c0(unaff_x20 + lVar9,DVar11.unknown);
  puVar5 = DVar11.unknown;
  (*pcVar8)(DVar11.unknown,1,lVar4);
  lVar7 = local_100[2];
  bVar1 = (int)puVar5 == 0;
  if (bVar1) {
    FUN_100009368(DVar11.unknown,local_100[2],FUN_1004c74cc);
    FUN_10024dacc(DVar11.unknown,&DAT_10077a800);
    Foundation::Date::addingTimeInterval(param_1,DVar11);
    FUN_100009368(lVar7 + *(int *)(lVar4 + 0x14),lVar15 + *(int *)(lVar4 + 0x14),FUN_1004cc158);
    *(undefined8 *)(lVar15 + *(int *)(lVar4 + 0x18)) = 0;
    FUN_1004ad198(lVar7);
  }
  else {
    FUN_10024dacc(DVar11.unknown,&DAT_10077a800);
  }
  (*pcVar10)(lVar15,!bVar1,1,lVar4);
  _swift_beginAccess(unaff_x20 + lVar9,auStack_e8,0x21,0);
  FUN_1004fe260(lVar15,unaff_x20 + lVar9);
  _swift_endAccess(auStack_e8);
  return;
}

