// rea decompile_all
// name: FUN_1004b3408
// address: 0x1004b3408
// body: available
// range: 0x1004b3408-0x1004b35e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004b3408(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  bool bVar1;
  long lVar2;
  undefined *puVar3;
  long lVar4;
  Date DVar5;
  undefined8 uVar6;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  code *pcVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined1 *puVar11;
  undefined1 auStack_70 [8];
  undefined8 local_68;
  
  lVar2 = 0;
  local_68 = param_1;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
  puVar11 = auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_10077a800;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar9 = (long)puVar11 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  lVar4 = 0;
  FUN_1004c74cc();
  lVar8 = *(long *)(lVar4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  lVar10 = lVar9 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  FUN_1004ad154(param_6,puVar11);
  FUN_1004c7548(lVar9,param_2,param_3,param_4,param_5,puVar11);
  FUN_100014e90(param_6,FUN_1004cc158);
  lVar2 = lVar9;
  (**(code **)(lVar8 + 0x30))(lVar9,1,lVar4);
  bVar1 = (int)lVar2 != 1;
  if (bVar1) {
    FUN_1004b3e30(lVar9,lVar10);
    DVar5 = Foundation::Date::typeMetadataAccessor();
    uVar6 = local_68;
    lVar2 = *(long *)(DVar5.unknown + -8);
    (**(code **)(lVar2 + 0x10))(local_68,lVar10,DVar5.unknown);
    FUN_100014e90(lVar10,FUN_1004c74cc);
    pcVar7 = *(code **)(lVar2 + 0x38);
  }
  else {
    FUN_10024dacc(lVar9,&DAT_10077a800);
    DVar5 = Foundation::Date::typeMetadataAccessor();
    pcVar7 = *(code **)(*(long *)(DVar5.unknown + -8) + 0x38);
    uVar6 = local_68;
  }
  (*pcVar7)(uVar6,!bVar1,1,DVar5.unknown);
  return;
}

