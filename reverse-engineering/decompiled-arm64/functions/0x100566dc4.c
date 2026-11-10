// rea decompile_all
// name: FUN_100566dc4
// address: 0x100566dc4
// body: available
// range: 0x100566dc4-0x100567127 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100566dc4(undefined8 param_1)

{
  undefined8 *puVar1;
  undefined *puVar2;
  Locale LVar3;
  undefined *puVar4;
  Image IVar5;
  long lVar6;
  IconOnlyLabelStyle IVar7;
  undefined *puVar8;
  undefined8 uVar9;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long lVar10;
  Alignment AVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  String systemName;
  undefined8 uStack_170;
  undefined1 auStack_168 [8];
  undefined8 uStack_160;
  undefined1 auStack_158 [8];
  undefined8 auStack_150 [2];
  undefined *local_140;
  long local_138;
  undefined *local_130;
  long local_128;
  undefined *local_120 [2];
  long local_110 [11];
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  
  local_110[1] = param_1;
  local_120[1] = (undefined *)SwiftUI::IconOnlyLabelStyle::typeMetadataAccessor();
  local_110[0] = *(long *)(local_120[1] + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_110[0] + 0x40));
  lVar14 = (long)&local_140 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  LVar3 = Foundation::Locale::typeMetadataAccessor();
  lVar15 = *(long *)(LVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar15 + 0x40));
  lVar10 = lVar14 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_10077fe50;
  FUN_1001be828();
  local_138 = *(long *)(puVar4 + -8);
  local_140 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_138 + 0x40));
  AVar11.unknown = (undefined *)(lVar10 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  puVar4 = &DAT_1007802e8;
  FUN_1001be828();
  local_128 = *(long *)(puVar4 + -8);
  local_120[0] = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_128 + 0x40));
  lVar12 = (long)AVar11.unknown - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_10077fe48;
  FUN_1001be828();
  local_130 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar13 = lVar12 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  systemName.bridgeObject = (void *)0xec0000006e776f64;
  systemName.str = (char *)0x2e6e6f7276656863;
  IVar5 = SwiftUI::Image::init(systemName);
  Foundation::Locale::get_current((Locale)IVar5.unknown);
  uVar9 = 1;
  lVar6 = lVar10;
  FUN_100573b7c();
  (**(code **)(lVar15 + 8))(lVar10,LVar3.unknown);
  local_110[4] = lVar6;
  local_110[5] = uVar9;
  SwiftUI::Label::_init();
  _swift_release(IVar5.unknown);
  _swift_bridgeObjectRelease(uVar9);
  IVar7 = SwiftUI::IconOnlyLabelStyle::init();
  FUN_100537250();
  puVar8 = IVar7.unknown;
  FUN_10053bdc4();
  puVar2 = local_120[1];
  puVar4 = local_140;
  (extension_SwiftUI)::SwiftUI::View::_labelStyle
            (lVar12,lVar14,local_140,local_120[1],IVar7.unknown,puVar8);
  (**(code **)(local_110[0] + 8))(lVar14,puVar2);
  (**(code **)(local_138 + 8))();
  AVar11 = SwiftUI::Alignment::get_center(AVar11);
  *(undefined **)(lVar13 + -0x10) = AVar11.unknown;
  *(undefined **)(lVar13 + -8) = puVar4;
  *(undefined1 *)(lVar13 + -0x18) = 1;
  *(undefined8 *)(lVar13 + -0x20) = 0;
  *(undefined1 *)(lVar13 + -0x28) = 1;
  *(undefined8 *)(lVar13 + -0x30) = 0;
  SwiftUI::_FlexFrameLayout::_init((Alignment)0x403e000000000000);
  puVar4 = local_120[0];
  lVar6 = local_128;
  (**(code **)(local_128 + 0x10))(lVar13,lVar12,local_120[0]);
  puVar1 = (undefined8 *)(lVar13 + *(int *)(local_130 + 0x24));
  puVar1[9] = uStack_90;
  puVar1[8] = local_98;
  puVar1[0xb] = uStack_80;
  puVar1[10] = local_88;
  puVar1[0xd] = uStack_70;
  puVar1[0xc] = local_78;
  puVar1[1] = local_110[8];
  *puVar1 = local_110[7];
  puVar1[3] = local_110[10];
  puVar1[2] = local_110[9];
  puVar1[5] = uStack_b0;
  puVar1[4] = local_b8;
  puVar1[7] = uStack_a0;
  puVar1[6] = local_a8;
  (**(code **)(lVar6 + 8))(lVar12,puVar4);
  FUN_100567128(lVar13,local_110[1]);
  return;
}

