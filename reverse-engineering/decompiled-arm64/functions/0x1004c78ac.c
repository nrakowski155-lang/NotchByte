// rea decompile_all
// name: FUN_1004c78ac
// address: 0x1004c78ac
// body: available
// range: 0x1004c78ac-0x1004c7d83 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004c78ac(undefined8 param_1,code *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined *puVar2;
  long lVar3;
  DateComponents DVar4;
  Calendar CVar5;
  TimeZone TVar6;
  long extraout_x8;
  long extraout_x8_00;
  long lVar7;
  long extraout_x8_01;
  long extraout_x8_02;
  undefined *puVar8;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  long extraout_x8_06;
  long lVar9;
  long extraout_x12;
  long lVar10;
  long lVar11;
  code *pcVar12;
  long lVar13;
  long lVar14;
  DateComponents from;
  long lVar15;
  undefined8 uStack_170;
  undefined1 auStack_168 [8];
  undefined8 uStack_160;
  undefined1 auStack_158 [8];
  undefined8 uStack_150;
  undefined1 auStack_148 [8];
  undefined8 uStack_140;
  undefined1 auStack_138 [8];
  undefined8 uStack_130;
  undefined1 auStack_128 [8];
  undefined8 uStack_120;
  undefined1 auStack_118 [8];
  undefined8 uStack_110;
  undefined1 auStack_108 [8];
  undefined8 uStack_100;
  undefined1 auStack_f8 [8];
  undefined8 uStack_f0;
  undefined1 auStack_e8 [8];
  undefined8 uStack_e0;
  undefined1 auStack_d8 [8];
  undefined8 uStack_d0;
  undefined1 auStack_c8 [8];
  long local_c0 [2];
  undefined *local_b0;
  long local_a8;
  undefined8 local_a0;
  long local_98;
  undefined8 local_90;
  code *pcStack_88;
  long local_80;
  undefined *puStack_78;
  long local_70;
  undefined8 local_68;
  
  puVar2 = &DAT_10077a7f8;
  local_a0 = param_4;
  local_90 = param_3;
  pcStack_88 = param_2;
  local_68 = param_1;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar7 = (long)local_c0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_70 = lVar7;
  puStack_78 = (undefined *)Foundation::Date::typeMetadataAccessor();
  local_80 = *(long *)(puStack_78 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_80 + 0x40));
  lVar7 = lVar7 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar2 = &DAT_10077a888;
  local_c0[1] = lVar7;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar7 = lVar7 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  lVar3 = 0;
  FUN_1004cc158();
  lVar14 = *(long *)(lVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar14 + 0x40));
  puVar8 = (undefined *)(lVar7 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0));
  puVar2 = &DAT_10077a878;
  local_b0 = puVar8;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar11 = (long)puVar8 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  puVar2 = &DAT_10077a880;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar13 = lVar11 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  DVar4 = Foundation::DateComponents::typeMetadataAccessor();
  lVar15 = *(long *)(DVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar15 + 0x40));
  lVar9 = lVar13 - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0);
  local_c0[0] = lVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  from.unknown = (undefined *)(lVar9 - extraout_x12);
  lVar9 = 0;
  FUN_1004c74cc();
  local_98 = *(long *)(lVar9 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_98 + 0x40));
  lVar10 = (long)from.unknown - (extraout_x8_06 + 0xfU & 0xfffffffffffffff0);
  local_a8 = lVar9;
  *(undefined8 *)(lVar10 + *(int *)(lVar9 + 0x18)) = 0;
  CVar5 = Foundation::Calendar::typeMetadataAccessor();
  (**(code **)(*(long *)(CVar5.unknown + -8) + 0x38))(lVar13,1,1,CVar5.unknown);
  TVar6 = Foundation::TimeZone::typeMetadataAccessor();
  (**(code **)(*(long *)(TVar6.unknown + -8) + 0x38))(lVar11,1,1,TVar6.unknown);
  *(undefined1 *)(lVar10 + -8) = 1;
  *(undefined8 *)(lVar10 + -0x10) = 0;
  *(undefined1 *)(lVar10 + -0x18) = 1;
  *(undefined8 *)(lVar10 + -0x20) = 0;
  *(undefined1 *)(lVar10 + -0x28) = 1;
  *(undefined8 *)(lVar10 + -0x30) = 0;
  *(undefined1 *)(lVar10 + -0x38) = 1;
  *(undefined8 *)(lVar10 + -0x40) = 0;
  *(undefined1 *)(lVar10 + -0x48) = 1;
  *(undefined8 *)(lVar10 + -0x50) = 0;
  *(undefined1 *)(lVar10 + -0x58) = 1;
  *(undefined8 *)(lVar10 + -0x60) = 0;
  *(undefined1 *)(lVar10 + -0x68) = 1;
  *(undefined8 *)(lVar10 + -0x70) = 0;
  *(undefined1 *)(lVar10 + -0x78) = 1;
  *(undefined8 *)(lVar10 + -0x80) = 0;
  *(undefined1 *)(lVar10 + -0x88) = 1;
  *(undefined8 *)(lVar10 + -0x90) = 0;
  *(undefined1 *)(lVar10 + -0x98) = 1;
  *(undefined8 *)(lVar10 + -0xa0) = 0;
  *(undefined1 *)(lVar10 + -0xa8) = 1;
  uVar1 = local_a0;
  *(undefined8 *)(lVar10 + -0xb0) = 0;
  Foundation::DateComponents::_init();
  (*pcStack_88)(from.unknown);
  FUN_1004c9a78(uVar1,lVar7);
  pcVar12 = *(code **)(lVar14 + 0x30);
  lVar11 = lVar7;
  (*pcVar12)(lVar7,1,lVar3);
  puVar2 = local_b0;
  lVar9 = local_c0[0];
  if ((int)lVar11 == 1) {
    (**(code **)(lVar15 + 0x10))(local_c0[0],from.unknown,DVar4.unknown);
    puVar2 = local_b0;
    FUN_1004ca97c(local_b0,lVar9);
    CVar5.unknown = (undefined *)0x1;
    lVar9 = lVar7;
    (*pcVar12)(lVar7,1,lVar3);
    if ((int)lVar9 != 1) {
      CVar5.unknown = &DAT_10077a888;
      FUN_10024dacc(lVar7);
    }
  }
  else {
    CVar5.unknown = local_b0;
    FUN_1004c7504(lVar7);
  }
  lVar3 = local_70;
  Foundation::Calendar::_date(from,CVar5);
  FUN_10024dacc(uVar1,&DAT_10077a888);
  (**(code **)(lVar15 + 8))(from.unknown,DVar4.unknown);
  puVar8 = puStack_78;
  lVar11 = local_80;
  lVar7 = lVar3;
  (**(code **)(local_80 + 0x30))(lVar3,1,puStack_78);
  lVar9 = local_c0[1];
  if ((int)lVar7 == 1) {
    FUN_100014e90(puVar2,FUN_1004cc158);
    FUN_10024dacc(lVar3,&DAT_10077a7f8);
    (**(code **)(local_98 + 0x38))(local_68,1,1,local_a8);
  }
  else {
    pcVar12 = *(code **)(lVar11 + 0x20);
    (*pcVar12)(local_c0[1],lVar3,puVar8);
    (*pcVar12)(lVar10,lVar9,puVar8);
    lVar9 = local_a8;
    FUN_1004c7504(puVar2,lVar10 + *(int *)(local_a8 + 0x14));
    uVar1 = local_68;
    FUN_100009368(lVar10,local_68,FUN_1004c74cc);
    (**(code **)(local_98 + 0x38))(uVar1,0,1,lVar9);
    FUN_100014e90(lVar10,FUN_1004c74cc);
  }
  return;
}

