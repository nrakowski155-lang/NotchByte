// rea decompile_all
// name: FUN_1001663d8
// address: 0x1001663d8
// body: available
// range: 0x1001663d8-0x1001667fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001663d8(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  uint param_5)

{
  undefined8 *puVar1;
  long lVar2;
  StringInterpolation SVar3;
  undefined *puVar4;
  Binding dynamicMember;
  Slider<EmptyView,EmptyView> SVar5;
  Alignment AVar6;
  LocalizedStringKey LVar7;
  Text TVar8;
  ClosedRange<undefined> in;
  uint uVar9;
  undefined *puVar10;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long lVar11;
  long extraout_x12;
  long lVar12;
  long lVar13;
  long lVar14;
  StringInterpolation stringInterpolation;
  undefined8 uVar15;
  String SVar16;
  undefined8 uStack_140;
  undefined1 auStack_138 [8];
  undefined8 uStack_130;
  undefined1 auStack_128 [8];
  undefined8 uStack_120;
  undefined8 uStack_118;
  long local_110;
  undefined *local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  long local_f0;
  undefined *puStack_e8;
  long local_e0;
  long local_d8;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  
  lVar2 = 0;
  local_100 = param_3;
  uStack_f8 = param_4;
  local_d8 = param_1;
  FUN_10014eb74();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
  lVar13 = (long)&local_110 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  SVar3 = SwiftUI::LocalizedStringKey::StringInterpolation::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(SVar3.unknown + -8) + 0x40));
  stringInterpolation.unknown = (undefined *)(lVar13 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0))
  ;
  puVar4 = &DAT_10076a1d0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar12 = (long)stringInterpolation.unknown - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_100764440;
  FUN_1000025c4();
  local_f0 = *(long *)(puVar4 + -8);
  puStack_e8 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_f0 + 0x40));
  lVar14 = lVar12 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_100764448;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar11 = lVar14 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  local_e0 = lVar11;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar11 = lVar11 - extraout_x12;
  local_110 = lVar11;
  FUN_10014395c();
  local_108 = puVar4;
  FUN_10049b4ac(lVar12,param_2,param_3,param_4,param_5 & 1,lVar2,puVar4);
  dynamicMember.unknown = &DAT_100622710;
  _swift_getKeyPath();
  SwiftUI::Binding::_get_subscript(dynamicMember);
  _swift_release(dynamicMember.unknown);
  FUN_100009a38(lVar12,&DAT_10076a1d0);
  local_a8 = local_90;
  uStack_a0 = uStack_88;
  local_98 = local_80;
  uStack_b8 = 0x4000000000000000;
  local_c0 = 0x3fe0000000000000;
  local_c8 = 0x3fb999999999999a;
  FUN_10011556c();
  puVar10 = PTR___type_metadata_for_Swift_Double_100701798;
  in.unknown = (undefined *)&local_c0;
  SVar5 = (extension_SwiftUI)::SwiftUI::Slider::_init((Binding<undefined>)&local_a8,in);
  AVar6 = SwiftUI::Alignment::get_center(SVar5.unknown);
  *(undefined **)(lVar11 + -0x10) = AVar6.unknown;
  *(undefined **)(lVar11 + -8) = in.unknown;
  *(undefined1 *)(lVar11 + -0x18) = 1;
  *(undefined8 *)(lVar11 + -0x20) = 0;
  *(undefined1 *)(lVar11 + -0x28) = 1;
  *(undefined8 *)(lVar11 + -0x30) = 0;
  lVar12 = local_110;
  SVar3.unknown = (undefined *)0x0;
  FUN_1000c0c54(local_110,0,1,0,1,0x4069000000000000,0,0,1);
  (**(code **)(local_f0 + 8))(lVar14,puStack_e8);
  SwiftUI::LocalizedStringKey::StringInterpolation::init(1,1);
  SwiftUI::LocalizedStringKey::StringInterpolation::appendLiteral
            ((String)(ZEXT816(0xe000000000000000) << 0x40),SVar3);
  FUN_10049b258(lVar13,param_2,local_100,uStack_f8,param_5 & 1,lVar2,local_108);
  uVar15 = *(undefined8 *)(lVar13 + *(int *)(lVar2 + 0x28));
  FUN_10001d390(lVar13);
  SVar3.unknown = (undefined *)0xe400000000000000;
  local_90 = uVar15;
  SwiftUI::LocalizedStringKey::StringInterpolation::_appendInterpolation
            (&local_90,0x66312e25,0xe400000000000000,puVar10,
             PTR___protocol_witness_table_for_Swift_Double___SwiftUI__FormatSpecifiable_in_SwiftUI_100700f00
            );
  SVar16.bridgeObject = (void *)0xe100000000000000;
  SVar16.str = (char *)0x78;
  uVar15 = 0xe100000000000000;
  SwiftUI::LocalizedStringKey::StringInterpolation::appendLiteral(SVar16,SVar3);
  uVar9 = (uint)SVar3.unknown;
  LVar7 = SwiftUI::LocalizedStringKey::init(stringInterpolation);
  *(undefined2 *)(lVar11 + -8) = 0x100;
  *(undefined8 *)(lVar11 + -0x10) = 0;
  uVar9 = uVar9 & 1;
  TVar8 = SwiftUI::Text::_init(LVar7);
  lVar2 = local_e0;
  FUN_100009848(lVar12,local_e0,&DAT_100764448);
  lVar11 = local_d8;
  FUN_100009848(lVar2,local_d8,&DAT_100764448);
  puVar4 = &DAT_10076a260;
  FUN_1000025c4();
  puVar1 = (undefined8 *)(lVar11 + *(int *)(puVar4 + 0x30));
  *puVar1 = TVar8.unknown;
  puVar1[1] = uVar15;
  uVar9 = uVar9 & 1;
  *(char *)(puVar1 + 2) = (char)uVar9;
  puVar1[3] = puVar10;
  FUN_10000e000(TVar8.unknown,uVar15,uVar9);
  _swift_bridgeObjectRetain(puVar10);
  FUN_100009a38(lVar12,&DAT_100764448);
  FUN_10000e010(TVar8.unknown,uVar15,uVar9);
  _swift_bridgeObjectRelease(puVar10);
  FUN_100009a38(lVar2,&DAT_100764448);
  return;
}

