// rea decompile_all
// name: FUN_1005080f4
// address: 0x1005080f4
// body: available
// range: 0x1005080f4-0x100508463 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1005080f4(undefined8 param_1)

{
  code *pcVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long extraout_x8;
  long lVar7;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long unaff_x20;
  long lVar8;
  undefined8 uVar9;
  code *pcVar10;
  long lVar11;
  undefined8 uVar12;
  long local_e0;
  long local_d8;
  undefined8 local_d0;
  long local_c8;
  code *local_c0;
  long local_b8;
  long local_b0;
  undefined1 auStack_a8 [24];
  undefined1 auStack_90 [24];
  undefined1 auStack_78 [24];
  
  puVar2 = &DAT_10077a800;
  local_d0 = param_1;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar7 = (long)&local_e0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_e0 = lVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar7 = lVar7 - extraout_x12;
  local_b8 = lVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar7 = lVar7 - extraout_x12_00;
  local_b0 = lVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar7 = lVar7 - extraout_x12_01;
  local_d8 = lVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar7 = lVar7 - extraout_x12_02;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar11 = lVar7 - extraout_x12_03;
  lVar3 = 0;
  FUN_100507d3c();
  _swift_allocObject();
  lVar6 = _TtC9SwiftDate10TimePeriod::start;
  lVar4 = 0;
  FUN_1004c74cc();
  lVar8 = *(long *)(lVar4 + -8);
  pcVar10 = *(code **)(lVar8 + 0x38);
  uVar12 = 1;
  (*pcVar10)(lVar3 + lVar6,1,1,lVar4);
  local_c8 = _TtC9SwiftDate10TimePeriod::end;
  local_c0 = pcVar10;
  (*pcVar10)(lVar3 + _TtC9SwiftDate10TimePeriod::end,1,1,lVar4);
  lVar5 = _TtC9SwiftDate10TimePeriod::start;
  _swift_beginAccess(unaff_x20 + _TtC9SwiftDate10TimePeriod::start,auStack_78,0,0);
  FUN_1004ba3c0(unaff_x20 + lVar5,lVar7);
  pcVar10 = *(code **)(lVar8 + 0x30);
  lVar8 = lVar7;
  (*pcVar10)(lVar7,1,lVar4);
  FUN_10024dacc(lVar7,&DAT_10077a800);
  lVar7 = local_d8;
  if ((int)lVar8 != 1) {
    FUN_1004ba3c0(unaff_x20 + lVar5,local_d8);
    lVar5 = lVar7;
    (*pcVar10)(lVar7,1,lVar4);
    if ((int)lVar5 == 1) {
                    /* WARNING: Does not return */
      pcVar10 = (code *)SoftwareBreakpoint(1,0x100508460);
      (*pcVar10)();
    }
    FUN_1004c61ac(lVar11,lVar7,local_d0);
    FUN_100014e90(lVar7,FUN_1004c74cc);
    uVar12 = 0;
  }
  pcVar1 = local_c0;
  uVar9 = 1;
  (*local_c0)(lVar11,uVar12,1,lVar4);
  _swift_beginAccess(lVar3 + lVar6,auStack_90,0x21,0);
  FUN_1004fe260(lVar11,lVar3 + lVar6);
  _swift_endAccess(auStack_90);
  lVar6 = _TtC9SwiftDate10TimePeriod::end;
  _swift_beginAccess(unaff_x20 + _TtC9SwiftDate10TimePeriod::end,auStack_90,0,0);
  lVar5 = local_b8;
  FUN_1004ba3c0(unaff_x20 + lVar6,local_b8);
  lVar8 = lVar5;
  (*pcVar10)(lVar5,1,lVar4);
  FUN_10024dacc(lVar5,&DAT_10077a800);
  lVar7 = local_b0;
  lVar5 = local_e0;
  if ((int)lVar8 != 1) {
    FUN_1004ba3c0(unaff_x20 + lVar6,local_e0);
    lVar6 = lVar5;
    (*pcVar10)(lVar5,1,lVar4);
    if ((int)lVar6 == 1) {
                    /* WARNING: Does not return */
      pcVar10 = (code *)SoftwareBreakpoint(1,0x100508464);
      (*pcVar10)();
    }
    FUN_1004c61ac(lVar7,lVar5,local_d0);
    FUN_100014e90(lVar5,FUN_1004c74cc);
    uVar9 = 0;
  }
  (*pcVar1)(lVar7,uVar9,1,lVar4);
  lVar6 = local_c8;
  _swift_beginAccess(lVar3 + local_c8,auStack_a8,0x21,0);
  FUN_1004fe260(lVar7,lVar3 + lVar6);
  _swift_endAccess(auStack_a8);
  return lVar3;
}

