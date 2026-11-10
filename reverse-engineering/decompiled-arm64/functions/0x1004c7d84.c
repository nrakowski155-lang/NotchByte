// rea decompile_all
// name: FUN_1004c7d84
// address: 0x1004c7d84
// body: available
// range: 0x1004c7d84-0x1004c80df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004c7d84(undefined8 param_1,undefined *param_2,undefined8 param_3)

{
  DateComponents from;
  undefined *puVar1;
  undefined8 uVar2;
  DateComponents DVar3;
  long lVar4;
  long lVar5;
  Calendar CVar6;
  long extraout_x8;
  long extraout_x8_00;
  long lVar7;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long lVar8;
  undefined *puVar9;
  long lVar10;
  long lVar11;
  code *pcVar12;
  long lVar13;
  long alStack_b0 [2];
  DateComponents local_a0;
  long local_98;
  long local_90;
  undefined8 local_88;
  long local_80;
  long local_78;
  undefined *puStack_70;
  undefined8 local_68;
  
  puVar9 = &DAT_10077a7f8;
  local_a0.unknown = param_2;
  local_68 = param_1;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar9 + -8) + 0x40));
  lVar7 = (long)alStack_b0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_90 = lVar7;
  puStack_70 = (undefined *)Foundation::Date::typeMetadataAccessor();
  local_78 = *(long *)(puStack_70 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_78 + 0x40));
  lVar7 = lVar7 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  alStack_b0[1] = lVar7;
  DVar3 = Foundation::DateComponents::typeMetadataAccessor();
  lVar10 = *(long *)(DVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  lVar7 = lVar7 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar9 = &DAT_10077a888;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar9 + -8) + 0x40));
  lVar8 = lVar7 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  lVar4 = 0;
  FUN_1004cc158();
  lVar11 = *(long *)(lVar4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  puVar9 = (undefined *)(lVar8 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0));
  lVar5 = 0;
  FUN_1004c74cc();
  local_80 = *(long *)(lVar5 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_80 + 0x40));
  lVar13 = (long)puVar9 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  local_98 = lVar5;
  *(undefined8 *)(lVar13 + *(int *)(lVar5 + 0x18)) = 0;
  local_88 = param_3;
  FUN_1004c9a78(param_3,lVar8);
  pcVar12 = *(code **)(lVar11 + 0x30);
  lVar5 = lVar8;
  (*pcVar12)(lVar8,1,lVar4);
  from.unknown = local_a0.unknown;
  if ((int)lVar5 == 1) {
    (**(code **)(lVar10 + 0x10))(lVar7,local_a0.unknown,DVar3.unknown);
    FUN_1004ca97c(puVar9,lVar7);
    CVar6.unknown = (undefined *)0x1;
    lVar5 = lVar8;
    (*pcVar12)(lVar8,1,lVar4);
    if ((int)lVar5 != 1) {
      CVar6.unknown = &DAT_10077a888;
      FUN_10024dacc(lVar8);
    }
  }
  else {
    CVar6.unknown = puVar9;
    FUN_1004c7504(lVar8);
  }
  lVar4 = local_90;
  Foundation::Calendar::_date(from,CVar6);
  FUN_10024dacc(local_88,&DAT_10077a888);
  (**(code **)(lVar10 + 8))(from.unknown,DVar3.unknown);
  puVar1 = puStack_70;
  lVar7 = local_78;
  lVar8 = lVar4;
  (**(code **)(local_78 + 0x30))(lVar4,1,puStack_70);
  lVar5 = alStack_b0[1];
  if ((int)lVar8 == 1) {
    FUN_100014e90(puVar9,FUN_1004cc158);
    FUN_10024dacc(lVar4,&DAT_10077a7f8);
    (**(code **)(local_80 + 0x38))(local_68,1,1,local_98);
  }
  else {
    pcVar12 = *(code **)(lVar7 + 0x20);
    (*pcVar12)(alStack_b0[1],lVar4,puVar1);
    (*pcVar12)(lVar13,lVar5,puVar1);
    lVar5 = local_98;
    FUN_1004c7504(puVar9,lVar13 + *(int *)(local_98 + 0x14));
    uVar2 = local_68;
    FUN_100009368(lVar13,local_68,FUN_1004c74cc);
    (**(code **)(local_80 + 0x38))(uVar2,0,1,lVar5);
    FUN_100014e90(lVar13,FUN_1004c74cc);
  }
  return;
}

