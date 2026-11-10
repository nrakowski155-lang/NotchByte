// rea decompile_all
// name: FUN_10058a940
// address: 0x10058a940
// body: available
// range: 0x10058a940-0x10058ad7b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10058a940(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  byte bVar1;
  byte bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  Button BVar7;
  PlainButtonStyle PVar8;
  long lVar9;
  undefined7 extraout_var;
  undefined *puVar10;
  undefined *puVar11;
  long lVar12;
  long *plVar13;
  long extraout_x8;
  long lVar14;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long lVar15;
  long extraout_x12;
  long extraout_x12_00;
  ulong uVar16;
  code *pcVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long local_180;
  long local_178;
  long local_170;
  long local_168;
  undefined8 local_160;
  long local_158;
  undefined8 local_150;
  long local_148;
  long local_140;
  long local_138;
  undefined *local_130;
  undefined *local_128;
  undefined *local_120;
  long local_118;
  undefined8 local_110;
  long local_108;
  long local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  long local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  long local_88;
  undefined *puStack_80;
  undefined *local_78;
  undefined *puStack_70;
  
  local_160 = param_7;
  local_150 = param_3;
  local_110 = param_6;
  local_e0 = param_1;
  local_d8 = param_2;
  PVar8 = SwiftUI::PlainButtonStyle::typeMetadataAccessor();
  local_e8 = *(long *)(PVar8.unknown + -8);
  local_120 = PVar8.unknown;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_e8 + 0x40));
  lVar21 = (long)&local_180 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_158 = *(long *)(param_4 + -8);
  local_108 = *(long *)(local_158 + 0x40);
  local_f0 = lVar21;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar21 = lVar21 - (extraout_x12 + 0xfU & 0xfffffffffffffff0);
  lVar9 = 0;
  local_178 = lVar21;
  local_88 = param_4;
  puStack_80 = (undefined *)param_5;
  local_78 = (undefined *)param_6;
  puStack_70 = (undefined *)param_7;
  FUN_10058a4e8(0,&local_88);
  lVar14 = *(long *)(lVar9 + -8);
  lVar20 = *(long *)(lVar14 + 0x40);
  local_180 = lVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(lVar20 + 0xfU & 0xfffffffffffffff0);
  lVar19 = lVar21 - extraout_x8_00;
  local_170 = lVar19;
  BVar7 = SwiftUI::Button::typeMetadataAccessor();
  lVar15 = CONCAT71(extraout_var,BVar7.fillVertically);
  local_f8 = *(long *)(lVar15 + -8);
  local_148 = lVar15;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_f8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  puVar10 = PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90;
  local_140 = lVar19 - extraout_x8_01;
  _swift_getWitnessTable(PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90,lVar15);
  puVar11 = puVar10;
  local_128 = puVar10;
  FUN_10058afec();
  lVar12 = 0;
  local_130 = puVar11;
  local_88 = lVar15;
  puStack_80 = PVar8.unknown;
  local_78 = puVar10;
  puStack_70 = puVar11;
  _swift_getOpaqueTypeMetadata
            (0,&local_88,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_buttonStyle<A_where_A1:_SwiftUI_PrimitiveButtonStyle>(A1)__>_some>>_1007005c8
             ,0);
  local_100 = *(long *)(lVar12 + -8);
  local_138 = lVar12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_100 + 0x40));
  lVar15 = (lVar19 - extraout_x8_01) - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  local_168 = lVar15;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  uVar4 = local_150;
  local_118 = lVar15 - extraout_x12_00;
  (**(code **)(lVar14 + 0x10))(lVar19,local_150,lVar9);
  lVar9 = local_158;
  (**(code **)(local_158 + 0x10))(lVar21,local_d8,param_4);
  bVar1 = *(byte *)(lVar14 + 0x50);
  uVar16 = (ulong)bVar1 + 0x30 & ((ulong)bVar1 ^ 0xffffffffffffffff);
  bVar2 = *(byte *)(lVar9 + 0x50);
  uVar18 = lVar20 + (ulong)bVar2 + uVar16 & ((ulong)bVar2 ^ 0xffffffffffffffff);
  puVar10 = &DAT_100745ac0;
  _swift_allocObject(&DAT_100745ac0,uVar18 + local_108,bVar1 | bVar2 | 7);
  uVar6 = local_110;
  uVar3 = local_160;
  *(long *)(puVar10 + 0x10) = param_4;
  *(undefined8 *)(puVar10 + 0x18) = param_5;
  *(undefined8 *)(puVar10 + 0x20) = local_110;
  *(undefined8 *)(puVar10 + 0x28) = local_160;
  (**(code **)(lVar14 + 0x20))(puVar10 + uVar16,local_170,local_180);
  (**(code **)(lVar9 + 0x20))(puVar10 + uVar18,local_178,param_4);
  lVar12 = local_140;
  local_b0 = uVar6;
  uStack_a8 = uVar3;
  local_a0 = uVar4;
  uStack_98 = local_d8;
  local_c0 = param_4;
  uStack_b8 = param_5;
  SwiftUI::Button::_init();
  lVar21 = local_f0;
  SwiftUI::PlainButtonStyle::init();
  puVar5 = local_120;
  puVar11 = local_128;
  puVar10 = local_130;
  lVar15 = local_148;
  lVar9 = local_168;
  (extension_SwiftUI)::SwiftUI::View::_buttonStyle
            (local_168,lVar21,local_148,local_120,local_128,local_130);
  (**(code **)(local_e8 + 8))(lVar21,puVar5);
  (**(code **)(local_f8 + 8))(lVar12,lVar15);
  local_88 = lVar15;
  puStack_80 = puVar5;
  local_78 = puVar11;
  puStack_70 = puVar10;
  plVar13 = &local_88;
  _swift_getOpaqueTypeConformance
            (plVar13,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_buttonStyle<A_where_A1:_SwiftUI_PrimitiveButtonStyle>(A1)__>_some>>_1007005c8
             ,1);
  lVar12 = local_118;
  lVar15 = local_138;
  thunk_FUN_1000b5580(local_118,lVar9,local_138,plVar13);
  pcVar17 = *(code **)(local_100 + 8);
  (*pcVar17)(lVar9,lVar15);
  FUN_1000b5580(local_e0,lVar12,lVar15,plVar13);
  (*pcVar17)(lVar12,lVar15);
  return;
}

