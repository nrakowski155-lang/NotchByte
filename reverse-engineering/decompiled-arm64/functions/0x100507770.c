// rea decompile_all
// name: FUN_100507770
// address: 0x100507770
// body: available
// range: 0x100507770-0x100507907 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100507770(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  long lVar4;
  DateComponents DVar5;
  long extraout_x8;
  undefined1 *puVar6;
  long unaff_x20;
  code *pcVar7;
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [24];
  
  puVar3 = &DAT_10077a800;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar1 = _TtC9SwiftDate10TimePeriod::start;
  puVar6 = auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar4 = 0;
  FUN_1004c74cc();
  pcVar7 = *(code **)(*(long *)(lVar4 + -8) + 0x38);
  (*pcVar7)(unaff_x20 + lVar1,1,1,lVar4);
  lVar2 = _TtC9SwiftDate10TimePeriod::end;
  (*pcVar7)(unaff_x20 + _TtC9SwiftDate10TimePeriod::end,1,1,lVar4);
  FUN_100009368(param_1,puVar6,FUN_1004c74cc);
  (*pcVar7)(puVar6,0,1,lVar4);
  _swift_beginAccess(unaff_x20 + lVar1,auStack_78,0x21,0);
  FUN_1004fe260(puVar6,unaff_x20 + lVar1);
  _swift_endAccess(auStack_78);
  FUN_1004c61ac(puVar6,param_1,param_2);
  DVar5 = Foundation::DateComponents::typeMetadataAccessor();
  (**(code **)(*(long *)(DVar5.unknown + -8) + 8))(param_2,DVar5.unknown);
  FUN_100014e90(param_1,FUN_1004c74cc);
  (*pcVar7)(puVar6,0,1,lVar4);
  _swift_beginAccess(unaff_x20 + lVar2,auStack_78,0x21,0);
  FUN_1004fe260(puVar6,unaff_x20 + lVar2);
  _swift_endAccess(auStack_78);
  return;
}

