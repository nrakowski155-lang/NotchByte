// rea decompile_all
// name: FUN_100503028
// address: 0x100503028
// body: available
// range: 0x100503028-0x1005031f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100503028(void)

{
  long lVar1;
  undefined *puVar2;
  long lVar3;
  undefined1 *puVar4;
  double dVar5;
  undefined8 uVar6;
  Date DVar7;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  long extraout_x12_00;
  undefined1 *puVar8;
  long unaff_x20;
  undefined1 *puVar9;
  Date DVar10;
  undefined1 *puVar11;
  long lVar12;
  code *pcVar13;
  undefined1 auVar14 [16];
  undefined1 auStack_90 [24];
  undefined1 auStack_78 [24];
  
  puVar2 = &DAT_10077a800;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  puVar8 = auStack_90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar11 = puVar8 + -extraout_x12;
  lVar3 = 0;
  FUN_1004c74cc();
  lVar12 = *(long *)(lVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  puVar9 = puVar11 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar1 = _TtC9SwiftDate15TimePeriodGroup::start;
  DVar10.unknown = puVar9 + -extraout_x12_00;
  _swift_beginAccess(unaff_x20 + _TtC9SwiftDate15TimePeriodGroup::start,auStack_78,0,0);
  FUN_1004ba3c0(unaff_x20 + lVar1,puVar11);
  pcVar13 = *(code **)(lVar12 + 0x30);
  puVar4 = puVar11;
  (*pcVar13)(puVar11,1,lVar3);
  if ((int)puVar4 != 1) {
    FUN_1004b3e30(puVar11,DVar10.unknown);
    lVar1 = _TtC9SwiftDate15TimePeriodGroup::end;
    _swift_beginAccess(unaff_x20 + _TtC9SwiftDate15TimePeriodGroup::end,auStack_90,0,0);
    FUN_1004ba3c0(unaff_x20 + lVar1,puVar8);
    puVar4 = puVar8;
    (*pcVar13)(puVar8,1,lVar3);
    if ((int)puVar4 != 1) {
      DVar7.unknown = puVar9;
      FUN_1004b3e30(puVar8);
      dVar5 = Foundation::Date::timeIntervalSince(DVar10,DVar7);
      FUN_1004ad198(puVar9);
      FUN_1004ad198(DVar10.unknown);
      uVar6 = 0;
      goto LAB_1005031d8;
    }
    FUN_1004ad198(DVar10.unknown);
    puVar11 = puVar8;
  }
  FUN_1004ba408(puVar11);
  dVar5 = 0.0;
  uVar6 = 1;
LAB_1005031d8:
  auVar14._8_8_ = uVar6;
  auVar14._0_8_ = dVar5;
  return auVar14;
}

