// rea decompile_all
// name: FUN_1004b37b0
// address: 0x1004b37b0
// body: available
// range: 0x1004b37b0-0x1004b3967 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004b37b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  bool bVar1;
  undefined *puVar2;
  Date DVar3;
  long lVar4;
  long lVar5;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar6;
  long lVar7;
  undefined1 *puVar8;
  long lVar9;
  
  puVar2 = &DAT_10077a888;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  puVar8 = &stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar2 = &DAT_10077a800;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar6 = (long)puVar8 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  DVar3 = Foundation::Date::typeMetadataAccessor();
  lVar9 = *(long *)(DVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  lVar7 = lVar6 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  FUN_10023643c(param_4,puVar8,&DAT_10077a888);
  FUN_1004c78ac(lVar6,param_2,param_3,puVar8);
  FUN_10024dacc(param_4,&DAT_10077a888);
  lVar4 = 0;
  FUN_1004c74cc();
  lVar5 = lVar6;
  (**(code **)(*(long *)(lVar4 + -8) + 0x30))(lVar6,1,lVar4);
  bVar1 = (int)lVar5 != 1;
  if (bVar1) {
    (**(code **)(lVar9 + 0x10))(lVar7,lVar6,DVar3.unknown);
    FUN_100014e90(lVar6,FUN_1004c74cc);
    (**(code **)(lVar9 + 0x20))(param_1,lVar7,DVar3.unknown);
  }
  else {
    FUN_10024dacc(lVar6,&DAT_10077a800);
  }
  (**(code **)(lVar9 + 0x38))(param_1,!bVar1,1,DVar3.unknown);
  return;
}

