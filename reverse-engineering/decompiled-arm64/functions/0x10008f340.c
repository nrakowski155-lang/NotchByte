// rea decompile_all
// name: FUN_10008f340
// address: 0x10008f340
// body: available
// range: 0x10008f340-0x10008f627 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10008f340(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 *param_6,undefined8 param_7,undefined4 param_8,
                  undefined8 param_9)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  long lVar4;
  undefined *puVar5;
  undefined *puVar6;
  LocalizedStringKey LVar7;
  Binding dynamicMember;
  undefined *puVar8;
  undefined *puVar9;
  Picker<Text,undefined,undefined> PVar10;
  Set SVar11;
  undefined *puVar12;
  long extraout_x8;
  long extraout_x8_00;
  long lVar13;
  undefined8 uVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 auStack_1f0 [4];
  undefined8 uStack_1d0;
  undefined4 local_1c4;
  Binding<undefined> local_1c0 [2];
  LocalizedStringKey LStack_1b0;
  long local_1a8 [3];
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_15a;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined1 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_ea;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_9a;
  
  puVar5 = &DAT_100762d68;
  local_1a8[0] = param_1;
  FUN_1000025c4();
  lVar13 = *(long *)(puVar5 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar13 + 0x40));
  SVar11.unknown = (undefined *)((long)&uStack_1d0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  puVar6 = &DAT_100762d58;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar15 = (long)SVar11.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar12 = (undefined *)0xe000000000000000;
  LVar7 = SwiftUI::LocalizedStringKey::init((String)(ZEXT816(0xe000000000000000) << 0x40));
  uVar17 = *param_6;
  uVar16 = param_6[1];
  uVar14 = param_6[2];
  uVar3 = *(undefined1 *)(param_6 + 3);
  local_1c4 = param_8;
  local_1c0[0].unknown = (undefined *)param_9;
  local_1c0[1].unknown = puVar12;
  LStack_1b0 = LVar7;
  FUN_100094058();
  FUN_10049b4ac(&local_130,uVar17,uVar16,uVar14,uVar3,&DAT_100715fd0,LVar7.unknown);
  dynamicMember.unknown = &DAT_100617328;
  _swift_getKeyPath();
  uStack_178 = uStack_108;
  local_180 = local_110;
  uStack_170 = uStack_100;
  uStack_15a = uStack_ea;
  local_1a8[2] = uStack_128;
  local_1a8[1] = local_130;
  uStack_188 = uStack_118;
  local_190 = uStack_120;
  FUN_1000025c4(&DAT_100762e00);
  SwiftUI::Binding::_get_subscript(dynamicMember);
  _swift_release(dynamicMember.unknown);
  uStack_b8 = uStack_178;
  local_c0 = local_180;
  uStack_b0 = uStack_170;
  uStack_9a = uStack_15a;
  uStack_d8 = local_1a8[2];
  local_e0 = local_1a8[1];
  uStack_c8 = uStack_188;
  uStack_d0 = local_190;
  FUN_100043870(&local_e0);
  local_1a8[1] = local_148;
  local_1a8[2] = uStack_140;
  local_190 = CONCAT71(local_190._1_7_,local_138);
  puVar12 = &DAT_100762ed0;
  FUN_1000025c4();
  puVar8 = puVar12;
  FUN_100094ae8();
  puVar9 = &DAT_100762ee0;
  FUN_100009b40(&DAT_100762ee0,&DAT_100762ed0,
                PTR_SwiftUI__SwiftUI__TupleView<undefined>_>SwiftUI__View_100700e68);
  *(undefined **)(lVar15 + -0x18) = puVar8;
  *(undefined **)(lVar15 + -0x10) = puVar9;
  *(undefined **)(lVar15 + -0x20) = puVar12;
  PVar10 = (extension_SwiftUI)::SwiftUI::Picker::_init(LStack_1b0,local_1c0[1]);
  SwiftUI::Alignment::get_center((Alignment)PVar10.unknown);
  SwiftUI::_FrameLayout::_init((Alignment)0x4065400000000000);
  (**(code **)(lVar13 + 0x10))(lVar15,SVar11.unknown,puVar5);
  uVar16 = uStack_188;
  uVar17 = local_190;
  lVar4 = local_1a8[1];
  puVar1 = (undefined8 *)(lVar15 + *(int *)(puVar6 + 0x24));
  puVar1[1] = local_1a8[2];
  *puVar1 = lVar4;
  puVar1[3] = uVar16;
  puVar1[2] = uVar17;
  uVar16 = local_180;
  puVar1[5] = uStack_178;
  puVar1[4] = uVar16;
  (**(code **)(lVar13 + 8))(SVar11.unknown,puVar5);
  SVar11 = SwiftUI::Edge::Set::get_leading(SVar11);
  uVar16 = 0xc020000000000000;
  SwiftUI::EdgeInsets::init((CGFloat)SVar11.unknown);
  lVar4 = local_1a8[0];
  FUN_100009848(lVar15,local_1a8[0],&DAT_100762d58);
  puVar5 = &DAT_100762d40;
  FUN_1000025c4();
  puVar2 = (undefined1 *)(lVar4 + *(int *)(puVar5 + 0x24));
  *puVar2 = (char)SVar11.unknown;
  *(undefined8 *)(puVar2 + 8) = uVar16;
  *(undefined8 *)(puVar2 + 0x10) = uVar17;
  *(undefined8 *)(puVar2 + 0x18) = param_4;
  *(undefined8 *)(puVar2 + 0x20) = param_5;
  puVar2[0x28] = 0;
  FUN_100009a38(lVar15,&DAT_100762d58);
  return;
}

