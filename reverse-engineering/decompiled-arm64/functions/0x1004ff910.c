// rea decompile_all
// name: FUN_1004ff910
// address: 0x1004ff910
// body: available
// range: 0x1004ff910-0x1004ffbdb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004ff910(long param_1)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  undefined *puVar4;
  long extraout_x8;
  long extraout_x12;
  long extraout_x12_00;
  long unaff_x20;
  long lVar5;
  undefined1 *puVar6;
  long lVar7;
  undefined1 auStack_c0 [24];
  undefined1 auStack_a8 [24];
  undefined1 auStack_90 [24];
  undefined1 auStack_78 [24];
  
  puVar4 = &DAT_10077a800;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  puVar6 = auStack_c0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar7 = (long)puVar6 - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar5 = lVar7 - extraout_x12_00;
  _swift_beginAccess(unaff_x20 + 0x10,auStack_78,0,0);
  lVar2 = _TtC9SwiftDate15TimePeriodGroup::start;
  if (*(long *)(*(long *)(unaff_x20 + 0x10) + 0x10) == 1) {
    uVar1 = *(undefined8 *)(param_1 + 0x18);
    lVar2 = *(long *)(param_1 + 0x20);
    FUN_10003655c(param_1,uVar1);
    (**(code **)(lVar2 + 8))(lVar5,uVar1,lVar2);
    lVar2 = _TtC9SwiftDate15TimePeriodGroup::start;
    _swift_beginAccess(unaff_x20 + _TtC9SwiftDate15TimePeriodGroup::start,auStack_90,0x21,0);
    FUN_1004fe260(lVar5,unaff_x20 + lVar2);
    _swift_endAccess(auStack_90);
    uVar1 = *(undefined8 *)(param_1 + 0x18);
    lVar2 = *(long *)(param_1 + 0x20);
    FUN_10003655c(param_1,uVar1);
    (**(code **)(lVar2 + 0x20))(lVar5,uVar1,lVar2);
    lVar2 = _TtC9SwiftDate15TimePeriodGroup::end;
    _swift_beginAccess(unaff_x20 + _TtC9SwiftDate15TimePeriodGroup::end,auStack_90,0x21,0);
    FUN_1004fe260(lVar5,unaff_x20 + lVar2);
    lVar2 = -0x80;
  }
  else {
    _swift_beginAccess(unaff_x20 + _TtC9SwiftDate15TimePeriodGroup::start,auStack_90,0,0);
    FUN_1004ba3c0(unaff_x20 + lVar2,lVar7);
    uVar1 = *(undefined8 *)(param_1 + 0x18);
    lVar3 = *(long *)(param_1 + 0x20);
    FUN_10003655c(param_1,uVar1);
    (**(code **)(lVar3 + 8))(puVar6,uVar1,lVar3);
    FUN_1005002e0(lVar5,lVar7,puVar6);
    FUN_1004ba408(puVar6);
    FUN_1004ba408(lVar7);
    _swift_beginAccess(unaff_x20 + lVar2,auStack_a8,0x21,0);
    FUN_1004fe260(lVar5,unaff_x20 + lVar2);
    _swift_endAccess(auStack_a8);
    lVar3 = _TtC9SwiftDate15TimePeriodGroup::end;
    _swift_beginAccess(unaff_x20 + _TtC9SwiftDate15TimePeriodGroup::end,auStack_a8,0,0);
    FUN_1004ba3c0(unaff_x20 + lVar3,lVar7);
    uVar1 = *(undefined8 *)(param_1 + 0x18);
    lVar2 = *(long *)(param_1 + 0x20);
    FUN_10003655c(param_1,uVar1);
    (**(code **)(lVar2 + 0x20))(puVar6,uVar1,lVar2);
    FUN_100500478(lVar5,lVar7,puVar6);
    FUN_1004ba408(puVar6);
    FUN_1004ba408(lVar7);
    _swift_beginAccess(unaff_x20 + lVar3,auStack_c0,0x21,0);
    FUN_1004fe260(lVar5,unaff_x20 + lVar3);
    lVar2 = -0xb0;
  }
  _swift_endAccess(&stack0xfffffffffffffff0 + lVar2);
  return;
}

