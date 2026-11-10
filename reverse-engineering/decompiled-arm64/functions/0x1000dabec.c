// rea decompile_all
// name: FUN_1000dabec
// address: 0x1000dabec
// body: available
// range: 0x1000dabec-0x1000db08b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000dabec(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined *param_6)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  HorizontalAlignment HVar8;
  undefined *puVar9;
  Set SVar10;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar11;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x12;
  long extraout_x12_00;
  long lVar12;
  Set SVar13;
  HorizontalAlignment HVar14;
  undefined8 *puVar15;
  long lVar16;
  undefined8 uVar17;
  long lVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  long local_e0;
  undefined *local_d8;
  long local_d0 [2];
  undefined *local_c0;
  undefined *local_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  Binding<bool> local_98 [3];
  
  local_a0 = param_1;
  local_b8 = (undefined *)SwiftUI::CheckboxToggleStyle::typeMetadataAccessor();
  local_a8 = *(long *)(local_b8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a8 + 0x40));
  lVar12 = (long)&local_e0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar7 = &DAT_10075f708;
  FUN_1000025c4();
  local_d0[1] = *(long *)(puVar7 + -8);
  local_d8 = puVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_d0[1] + 0x40));
  SVar13.unknown = (undefined *)(lVar12 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  puVar7 = &DAT_1007650e8;
  FUN_1000025c4();
  local_d0[0] = *(long *)(puVar7 + -8);
  local_c0 = puVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_d0[0] + 0x40));
  lVar11 = (long)SVar13.unknown - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar7 = &DAT_1007650f0;
  local_e0 = lVar11;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  lVar11 = lVar11 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  local_b0 = lVar11;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar15 = (undefined8 *)(lVar11 - extraout_x12);
  puVar7 = &DAT_1007650f8;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  HVar14.unknown = (undefined *)((long)puVar15 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0));
  puVar7 = &DAT_100765100;
  FUN_1000025c4();
  HVar8.unknown = puVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  lVar18 = (long)HVar14.unknown - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar16 = lVar18 - extraout_x12_00;
  HVar8 = SwiftUI::HorizontalAlignment::get_leading(HVar8);
  *(undefined **)HVar14.unknown = HVar8.unknown;
  *(undefined8 *)((long)HVar14.unknown + 8) = 0x4024000000000000;
  *(undefined1 *)((long)HVar14.unknown + 0x10) = 0;
  puVar9 = &DAT_100765108;
  FUN_1000025c4();
  SVar10.unknown = param_6;
  FUN_1000db08c((long)HVar14.unknown + (long)*(int *)(puVar9 + 0x2c));
  SVar10 = SwiftUI::Edge::Set::get_top(SVar10);
  uVar19 = 0x4030000000000000;
  SwiftUI::EdgeInsets::init((CGFloat)SVar10.unknown);
  uVar20 = param_3;
  uVar21 = param_4;
  uVar22 = param_5;
  FUN_100009848(HVar14.unknown,lVar16,&DAT_1007650f8);
  puVar1 = (undefined1 *)(lVar16 + *(int *)(puVar7 + 0x24));
  *puVar1 = (char)SVar10.unknown;
  *(undefined8 *)(puVar1 + 8) = uVar19;
  *(undefined8 *)(puVar1 + 0x10) = param_3;
  *(undefined8 *)(puVar1 + 0x18) = param_4;
  *(undefined8 *)(puVar1 + 0x20) = param_5;
  puVar1[0x28] = 0;
  FUN_100009a38(HVar14.unknown,&DAT_1007650f8);
  HVar8 = SwiftUI::HorizontalAlignment::get_leading(HVar14);
  *puVar15 = HVar8.unknown;
  puVar15[1] = 0x4010000000000000;
  *(undefined1 *)(puVar15 + 2) = 0;
  puVar7 = &DAT_100765110;
  FUN_1000025c4();
  iVar4 = *(int *)(puVar7 + 0x2c);
  uVar19 = *(undefined8 *)(param_6 + 0x20);
  uVar2 = *(undefined8 *)(param_6 + 0x28);
  uVar17 = *(undefined8 *)(param_6 + 0x30);
  uVar3 = param_6[0x38];
  FUN_10001e32c();
  FUN_10049b4ac(local_98,uVar19,uVar2,uVar17,uVar3,PTR___type_metadata_for_Swift_Bool_100701758,
                puVar7);
  SwiftUI::Toggle::_init(local_98[0]);
  SwiftUI::CheckboxToggleStyle::init();
  puVar7 = &DAT_10075f730;
  FUN_100009b40(&DAT_10075f730,&DAT_10075f708,
                PTR_SwiftUI__SwiftUI__Toggle<undefined>_>SwiftUI__View_100700b58);
  puVar9 = &DAT_100765118;
  FUN_100002a04(&DAT_100765118,PTR_typeMetadataAccessor_1006ffe00,
                PTR_SwiftUI__SwiftUI__CheckboxToggleStyle_>SwiftUI__ToggleStyle_1006ffdf0);
  puVar6 = local_b8;
  puVar5 = local_d8;
  lVar11 = local_e0;
  (extension_SwiftUI)::SwiftUI::View::_toggleStyle(local_e0,lVar12,local_d8,local_b8,puVar7,puVar9);
  (**(code **)(local_a8 + 8))(lVar12,puVar6);
  (**(code **)(local_d0[1] + 8))(SVar13.unknown,puVar5);
  SVar10 = SwiftUI::Edge::Set::get_leading(SVar13);
  uVar19 = 0x4018000000000000;
  SwiftUI::EdgeInsets::init((CGFloat)SVar10.unknown);
  puVar9 = local_c0;
  lVar12 = local_d0[0];
  (**(code **)(local_d0[0] + 0x10))((long)puVar15 + (long)iVar4,lVar11,local_c0);
  puVar7 = &DAT_100765120;
  FUN_1000025c4();
  puVar1 = (undefined1 *)((long)puVar15 + (long)iVar4 + (long)*(int *)(puVar7 + 0x24));
  *puVar1 = (char)SVar10.unknown;
  *(undefined8 *)(puVar1 + 8) = uVar19;
  *(undefined8 *)(puVar1 + 0x10) = uVar20;
  *(undefined8 *)(puVar1 + 0x18) = uVar21;
  *(undefined8 *)(puVar1 + 0x20) = uVar22;
  puVar1[0x28] = 0;
  (**(code **)(lVar12 + 8))(lVar11,puVar9);
  FUN_100009848(lVar16,lVar18,&DAT_100765100);
  lVar11 = local_b0;
  FUN_100009848(puVar15,local_b0,&DAT_1007650f0);
  lVar12 = local_a0;
  FUN_100009848(lVar18,local_a0,&DAT_100765100);
  puVar7 = &DAT_100765128;
  FUN_1000025c4();
  FUN_100009848(lVar11,lVar12 + *(int *)(puVar7 + 0x30),&DAT_1007650f0);
  FUN_100009a38(puVar15,&DAT_1007650f0);
  FUN_100009a38(lVar16,&DAT_100765100);
  FUN_100009a38(lVar11,&DAT_1007650f0);
  FUN_100009a38(lVar18,&DAT_100765100);
  return;
}

