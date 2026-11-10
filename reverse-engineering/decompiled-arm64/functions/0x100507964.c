// rea decompile_all
// name: FUN_100507964
// address: 0x100507964
// body: available
// range: 0x100507964-0x100507b2f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100507964(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  DateComponents DVar2;
  undefined *puVar3;
  long lVar4;
  long extraout_x8;
  long extraout_x8_00;
  long unaff_x20;
  long lVar5;
  undefined1 *puVar6;
  code *pcVar7;
  long lVar8;
  code *pcVar9;
  long local_80;
  undefined1 auStack_78 [24];
  
  DVar2 = Foundation::DateComponents::typeMetadataAccessor();
  lVar8 = *(long *)(DVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  puVar6 = auStack_78 + (-8 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  puVar3 = &DAT_10077a800;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar1 = _TtC9SwiftDate10TimePeriod::start;
  lVar5 = (long)puVar6 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  lVar4 = 0;
  FUN_1004c74cc();
  pcVar7 = *(code **)(*(long *)(lVar4 + -8) + 0x38);
  (*pcVar7)(unaff_x20 + lVar1,1,1,lVar4);
  local_80 = _TtC9SwiftDate10TimePeriod::end;
  (*pcVar7)(unaff_x20 + _TtC9SwiftDate10TimePeriod::end,1,1,lVar4);
  FUN_1004e5e58(puVar6,param_2);
  FUN_1004c61ac(lVar5,param_1,puVar6);
  pcVar9 = *(code **)(lVar8 + 8);
  (*pcVar9)(puVar6,DVar2.unknown);
  (*pcVar9)(param_2,DVar2.unknown);
  (*pcVar7)(lVar5,0,1,lVar4);
  _swift_beginAccess(unaff_x20 + lVar1,auStack_78,0x21,0);
  FUN_1004fe260(lVar5,unaff_x20 + lVar1);
  _swift_endAccess(auStack_78);
  FUN_1004b3e30(param_1,lVar5);
  (*pcVar7)(lVar5,0,1,lVar4);
  lVar1 = local_80;
  _swift_beginAccess(unaff_x20 + local_80,auStack_78,0x21,0);
  FUN_1004fe260(lVar5,unaff_x20 + lVar1);
  _swift_endAccess(auStack_78);
  return;
}

