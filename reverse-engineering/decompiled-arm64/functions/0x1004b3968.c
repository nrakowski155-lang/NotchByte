// rea decompile_all
// name: FUN_1004b3968
// address: 0x1004b3968
// body: available
// range: 0x1004b3968-0x1004b3b87 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004b3968(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  bool bVar1;
  undefined *puVar2;
  DateComponents DVar3;
  Date DVar4;
  long lVar5;
  undefined8 uVar6;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long local_70;
  undefined8 local_68;
  
  puVar2 = &DAT_10077a888;
  local_68 = param_1;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar5 = (long)&local_70 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  DVar3 = Foundation::DateComponents::typeMetadataAccessor();
  lVar7 = *(long *)(DVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  lVar10 = lVar5 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar2 = &DAT_10077a800;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar8 = lVar10 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  DVar4 = Foundation::Date::typeMetadataAccessor();
  lVar9 = *(long *)(DVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  local_70 = lVar8 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  (**(code **)(lVar7 + 0x10))(lVar10,param_2,DVar3.unknown);
  FUN_10023643c(param_3,lVar5,&DAT_10077a888);
  FUN_1004c7d84(lVar8,lVar10,lVar5);
  FUN_10024dacc(param_3,&DAT_10077a888);
  (**(code **)(lVar7 + 8))(param_2,DVar3.unknown);
  lVar7 = 0;
  FUN_1004c74cc();
  lVar5 = lVar8;
  (**(code **)(*(long *)(lVar7 + -8) + 0x30))(lVar8,1,lVar7);
  lVar7 = local_70;
  bVar1 = (int)lVar5 != 1;
  if (bVar1) {
    (**(code **)(lVar9 + 0x10))(local_70,lVar8,DVar4.unknown);
    FUN_100014e90(lVar8,FUN_1004c74cc);
    uVar6 = local_68;
    (**(code **)(lVar9 + 0x20))(local_68,lVar7,DVar4.unknown);
  }
  else {
    FUN_10024dacc(lVar8,&DAT_10077a800);
    uVar6 = local_68;
  }
  (**(code **)(lVar9 + 0x38))(uVar6,!bVar1,1,DVar4.unknown);
  return;
}

