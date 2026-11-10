// rea decompile_all
// name: FUN_100509620
// address: 0x100509620
// body: available
// range: 0x100509620-0x10050985f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100509620(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  undefined *puVar2;
  long lVar3;
  Date DVar4;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  long extraout_x12_00;
  long unaff_x20;
  code *pcVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long alStack_90 [4];
  undefined8 local_70;
  
  puVar2 = &DAT_10077a800;
  alStack_90[3] = param_2;
  local_70 = param_1;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar6 = (long)alStack_90 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar9 = lVar6 - extraout_x12;
  lVar3 = 0;
  FUN_1004c74cc();
  alStack_90[1] = *(long *)(lVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(alStack_90[1] + 0x40));
  lVar7 = lVar9 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar8 = lVar7 - extraout_x12_00;
  DVar4 = Foundation::Date::typeMetadataAccessor();
  alStack_90[2] = *(long *)(DVar4.unknown + -8);
  pcVar5 = *(code **)(alStack_90[2] + 0x10);
  (*pcVar5)(lVar8,param_1,DVar4.unknown);
  FUN_100009368(param_3,lVar8 + *(int *)(lVar3 + 0x14),FUN_1004cc158);
  *(undefined8 *)(lVar8 + *(int *)(lVar3 + 0x18)) = 0;
  lVar1 = alStack_90[3];
  (*pcVar5)(lVar7,alStack_90[3],DVar4.unknown);
  FUN_100009368(param_3,lVar7 + *(int *)(lVar3 + 0x14),FUN_1004cc158);
  *(undefined8 *)(lVar7 + *(int *)(lVar3 + 0x18)) = 0;
  FUN_100009368(lVar8,lVar9,FUN_1004c74cc);
  pcVar5 = *(code **)(alStack_90[1] + 0x38);
  (*pcVar5)(lVar9,0,1,lVar3);
  FUN_100009368(lVar7,lVar6,FUN_1004c74cc);
  (*pcVar5)(lVar6,0,1,lVar3);
  (**(code **)(unaff_x20 + 0x98))(lVar9,lVar6);
  FUN_100014e90(param_3,FUN_1004cc158);
  pcVar5 = *(code **)(alStack_90[2] + 8);
  (*pcVar5)(lVar1,DVar4.unknown);
  (*pcVar5)(local_70,DVar4.unknown);
  FUN_100014e90(lVar7,FUN_1004c74cc);
  FUN_100014e90(lVar8,FUN_1004c74cc);
  return lVar9;
}

