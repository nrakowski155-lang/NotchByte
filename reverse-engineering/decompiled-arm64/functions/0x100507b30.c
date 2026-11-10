// rea decompile_all
// name: FUN_100507b30
// address: 0x100507b30
// body: available
// range: 0x100507b30-0x100507d3b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100507b30(void)

{
  long lVar1;
  long lVar2;
  Date DVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long extraout_x8;
  long extraout_x12;
  long lVar7;
  undefined *puVar8;
  code *pcVar9;
  undefined8 auStack_80 [6];
  
  DVar3.unknown = &DAT_10077a800;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(DVar3.unknown + -8) + 0x40));
  lVar7 = (long)auStack_80 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar8 = (undefined *)(lVar7 - extraout_x12);
  Foundation::Date::get_distantPast(DVar3);
  if (DAT_10077a4f8 != -1) {
    _swift_once(&DAT_10077a4f8,FUN_1004fb7dc);
  }
  uVar4 = 0;
  FUN_1004cc158(0);
  FUN_100009074();
  _swift_beginAccess();
  lVar5 = 0;
  FUN_1004c74cc();
  FUN_100009368(uVar4,puVar8 + *(int *)(lVar5 + 0x14),FUN_1004cc158);
  *(undefined8 *)(puVar8 + *(int *)(lVar5 + 0x18)) = 0;
  pcVar9 = *(code **)(*(long *)(lVar5 + -8) + 0x38);
  DVar3.unknown = puVar8;
  (*pcVar9)(puVar8,0,1,lVar5);
  Foundation::Date::get_distantFuture(DVar3);
  FUN_100009368(uVar4,lVar7 + *(int *)(lVar5 + 0x14),FUN_1004cc158);
  *(undefined8 *)(lVar7 + *(int *)(lVar5 + 0x18)) = 0;
  (*pcVar9)(lVar7,0,1,lVar5);
  lVar6 = 0;
  FUN_100507d3c();
  _swift_allocObject();
  lVar1 = _TtC9SwiftDate10TimePeriod::start;
  (*pcVar9)(lVar6 + _TtC9SwiftDate10TimePeriod::start,1,1,lVar5);
  lVar2 = _TtC9SwiftDate10TimePeriod::end;
  (*pcVar9)(lVar6 + _TtC9SwiftDate10TimePeriod::end,1,1,lVar5);
  _swift_beginAccess(lVar6 + lVar1,auStack_80,0x21,0);
  FUN_1004fe260(puVar8,lVar6 + lVar1);
  _swift_endAccess(auStack_80);
  _swift_beginAccess(lVar6 + lVar2,auStack_80,0x21,0);
  FUN_1004fe260(lVar7,lVar6 + lVar2);
  _swift_endAccess(auStack_80);
  return lVar6;
}

