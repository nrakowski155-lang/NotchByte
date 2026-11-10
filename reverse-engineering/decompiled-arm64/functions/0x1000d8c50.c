// rea decompile_all
// name: FUN_1000d8c50
// address: 0x1000d8c50
// body: available
// range: 0x1000d8c50-0x1000d8f0b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000d8c50(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  Date DVar5;
  undefined *puVar6;
  Text TVar7;
  Animation AVar8;
  ContentTransition CVar9;
  byte bVar10;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  undefined *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  undefined1 auVar17 [16];
  undefined *apuStack_e0 [4];
  long local_c0;
  byte local_b8 [8];
  undefined *local_b0 [2];
  byte local_a0;
  undefined7 uStack_9f;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  
  puVar4 = &DAT_10075e778;
  local_c0 = param_1;
  FUN_1000025c4();
  apuStack_e0[3] = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  puVar13 = (undefined8 *)((long)apuStack_e0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  apuStack_e0[2] = (undefined *)SwiftUI::ContentTransition::typeMetadataAccessor();
  lVar14 = *(long *)(apuStack_e0[2] + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar14 + 0x40));
  lVar15 = (long)puVar13 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_100764fb8;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  puVar12 = (undefined8 *)(lVar15 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  DVar5 = Foundation::Date::typeMetadataAccessor();
  lVar16 = *(long *)(DVar5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
  puVar11 = (undefined *)((long)puVar12 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0));
  Foundation::Date::init();
  puVar6 = puVar11;
  FUN_1000d8f0c();
  apuStack_e0[1] = puVar6;
  (**(code **)(lVar16 + 8))(puVar11,DVar5.unknown);
  bVar10 = (byte)puVar11;
  local_b0[0] = puVar6;
  local_b0[1] = (undefined *)param_5;
  FUN_100009414();
  _swift_bridgeObjectRetain(param_5);
  puVar6 = PTR___type_metadata_for_Swift_String_100701480;
  TVar7 = SwiftUI::Text::_init();
  CVar9.unknown = puVar6;
  SwiftUI::UnitPoint::get_center((UnitPoint)TVar7.unknown);
  local_b8[0] = bVar10 & 1;
  auVar17 = NEON_fmov(0x3ff0000000000000,8);
  uStack_88 = auVar17._8_8_;
  local_90 = auVar17._0_8_;
  local_b0[0] = TVar7.unknown;
  local_b0[1] = puVar6;
  local_a0 = local_b8[0];
  local_98 = param_7;
  local_80 = param_2;
  uStack_78 = param_3;
  SwiftUI::ContentTransition::numericText(false,CVar9);
  puVar6 = &DAT_10061a6a0;
  _swift_getKeyPath();
  puVar11 = apuStack_e0[2];
  (**(code **)(lVar14 + 0x10))
            ((long)puVar13 + (long)*(int *)(apuStack_e0[3] + 0x1c),lVar15,apuStack_e0[2]);
  *puVar13 = puVar6;
  FUN_100009848(puVar13,(long)puVar12 + (long)*(int *)(puVar4 + 0x24),&DAT_10075e778);
  uVar2 = local_98;
  puVar4 = local_b0[0];
  uVar1 = CONCAT71(uStack_9f,local_a0);
  puVar12[1] = local_b0[1];
  *puVar12 = puVar4;
  puVar12[3] = uVar2;
  puVar12[2] = uVar1;
  uVar3 = uStack_78;
  uVar2 = local_80;
  uVar1 = local_90;
  puVar12[5] = uStack_88;
  puVar12[4] = uVar1;
  puVar12[7] = uVar3;
  puVar12[6] = uVar2;
  FUN_10002e2b8(local_b0);
  FUN_100009a38(puVar13,&DAT_10075e778);
  (**(code **)(lVar14 + 8))(lVar15,puVar11);
  AVar8.unknown = (undefined *)local_b0;
  FUN_1000202dc();
  AVar8 = SwiftUI::Animation::spring(0.5,1.0,0.0,AVar8);
  lVar14 = local_c0;
  FUN_100009848(puVar12,local_c0,&DAT_100764fb8);
  puVar4 = &DAT_100764fa8;
  FUN_1000025c4();
  puVar13 = (undefined8 *)(lVar14 + *(int *)(puVar4 + 0x24));
  *puVar13 = AVar8.unknown;
  puVar13[1] = apuStack_e0[1];
  puVar13[2] = param_5;
  FUN_100009a38(puVar12,&DAT_100764fb8);
  return;
}

