// rea decompile_all
// name: FUN_1004fde14
// address: 0x1004fde14
// body: available
// range: 0x1004fde14-0x1004fdfff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004fde14(void)

{
  undefined8 uVar1;
  undefined *puVar2;
  long lVar3;
  long extraout_x8;
  long extraout_x12;
  long unaff_x20;
  undefined1 *puVar4;
  long lVar5;
  undefined1 auStack_80 [24];
  undefined1 auStack_68 [24];
  undefined8 local_50;
  long lStack_48;
  
  puVar2 = &DAT_10077a800;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  puVar4 = auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar5 = (long)puVar4 - extraout_x12;
  _swift_beginAccess(unaff_x20 + 0x10,auStack_80,0,0);
  if (*(long *)(*(long *)(unaff_x20 + 0x10) + 0x10) == 0) {
    lVar3 = 0;
    FUN_1004c74cc();
    (**(code **)(*(long *)(lVar3 + -8) + 0x38))(lVar5,1,1,lVar3);
  }
  else {
    FUN_10009c0cc(*(long *)(unaff_x20 + 0x10) + 0x20,auStack_68);
    lVar3 = lStack_48;
    uVar1 = local_50;
    FUN_10003655c(auStack_68,local_50);
    (**(code **)(lVar3 + 8))(lVar5,uVar1,lVar3);
    FUN_100009f08(auStack_68);
  }
  lVar3 = _TtC9SwiftDate15TimePeriodGroup::start;
  _swift_beginAccess(unaff_x20 + _TtC9SwiftDate15TimePeriodGroup::start,auStack_68,0x21,0);
  FUN_1004fe260(lVar5,unaff_x20 + lVar3);
  _swift_endAccess(auStack_68);
  lVar5 = *(long *)(*(long *)(unaff_x20 + 0x10) + 0x10);
  if (lVar5 == 0) {
    lVar5 = 0;
    FUN_1004c74cc();
    (**(code **)(*(long *)(lVar5 + -8) + 0x38))(puVar4,1,1,lVar5);
  }
  else {
    FUN_10009c0cc(*(long *)(unaff_x20 + 0x10) + lVar5 * 0x28 + -8,auStack_68);
    FUN_10003655c(auStack_68,local_50);
    (**(code **)(lStack_48 + 0x20))(puVar4,local_50,lStack_48);
    FUN_100009f08(auStack_68);
  }
  lVar5 = _TtC9SwiftDate15TimePeriodGroup::end;
  _swift_beginAccess(unaff_x20 + _TtC9SwiftDate15TimePeriodGroup::end,auStack_68,0x21,0);
  FUN_1004fe260(puVar4,unaff_x20 + lVar5);
  _swift_endAccess(auStack_68);
  return;
}

