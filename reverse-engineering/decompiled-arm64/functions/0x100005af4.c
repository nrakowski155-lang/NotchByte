// rea decompile_all
// name: FUN_100005af4
// address: 0x100005af4
// body: available
// range: 0x100005af4-0x100006203 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100005af4(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  KeyEquivalent KVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  Locale LVar7;
  LocalizationValue LVar8;
  undefined *puVar9;
  undefined *puVar10;
  KeyEquivalent KVar11;
  EventModifiers modifiers;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long lVar12;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long extraout_x12_04;
  long extraout_x12_05;
  code *pcVar13;
  long lVar14;
  code *pcVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  LocalizationValue localized;
  String stringLiteral;
  Character extendedGraphemeClusterLiteral;
  String stringLiteral_00;
  String stringLiteral_01;
  String stringLiteral_02;
  long local_120;
  long local_118;
  undefined8 local_110;
  KeyEquivalent local_108;
  undefined *local_100;
  long local_f8;
  code *local_f0;
  long local_e8;
  undefined *local_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  long local_90;
  String local_80 [2];
  
  local_110 = param_2;
  local_c0 = param_1;
  local_f0 = (code *)SwiftUI::KeyEquivalent::typeMetadataAccessor();
  local_f8 = *(long *)(local_f0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_f8 + 0x40));
  puVar9 = (undefined *)((long)&local_120 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  lVar6 = 0;
  local_108.unknown = puVar9;
  FUN_1000084cc();
  lVar16 = *(long *)(lVar6 + -8);
  local_90 = *(long *)(lVar16 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = (long)puVar9 - (extraout_x12 + 0xfU & 0xfffffffffffffff0);
  LVar7 = Foundation::Locale::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(LVar7.unknown + -8) + 0x40));
  LVar8 = LocalizationValue::_typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(LVar8.unknown + -8) + 0x40));
  localized.unknown =
       (undefined *)
       ((lVar14 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0)) -
       (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  puVar9 = &DAT_10075e4b8;
  FUN_1000025c4();
  local_a0 = *(long *)(puVar9 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a0 + 0x40));
  lVar12 = (long)localized.unknown - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  local_c8 = lVar12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar12 = lVar12 - extraout_x12_00;
  local_d0 = lVar12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar12 = lVar12 - extraout_x12_01;
  local_d8 = lVar12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar12 = lVar12 - extraout_x12_02;
  local_a8 = lVar12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar12 = lVar12 - extraout_x12_03;
  local_b8 = lVar12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar12 = lVar12 - extraout_x12_04;
  puVar10 = &DAT_10075e4c0;
  FUN_1000025c4();
  local_98 = *(long *)(puVar10 + -8);
  local_e0 = puVar10;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_98 + 0x40));
  lVar6 = lVar12 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  local_e8 = lVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_b0 = lVar6 - extraout_x12_05;
  stringLiteral.bridgeObject = (void *)0xe400000000000000;
  stringLiteral.str = (char *)0x79706f43;
  LVar8 = LocalizationValue::_init(stringLiteral);
  Foundation::Locale::get_current((Locale)LVar8.unknown);
  local_80[0] = (extension_Foundation)::Swift::String::_init(localized,(Locale)0x0);
  FUN_100009368(param_2,lVar14,FUN_1000084cc);
  uVar17 = (ulong)*(byte *)(lVar16 + 0x50);
  uVar18 = uVar17 + 0x10 & (uVar17 ^ 0xffffffffffffffff);
  puVar10 = &DAT_100703d90;
  _swift_allocObject(&DAT_100703d90,uVar18 + local_90,uVar17 | 7);
  lVar6 = lVar14;
  FUN_1000093b0(lVar14,puVar10 + uVar18);
  FUN_100009414();
  local_118 = lVar6;
  (extension_SwiftUI)::SwiftUI::Button::_init
            (lVar12,local_80,FUN_100009408,puVar10,PTR___type_metadata_for_Swift_String_100701480,
             lVar6);
  KVar2.unknown = local_108.unknown;
  extendedGraphemeClusterLiteral.bridgeObject = (void *)0xe100000000000000;
  extendedGraphemeClusterLiteral.str = (char *)0x63;
  KVar11 = SwiftUI::KeyEquivalent::init(extendedGraphemeClusterLiteral);
  modifiers = SwiftUI::EventModifiers::get_command(KVar11.unknown);
  FUN_100009b40(&DAT_10075e4d0,&DAT_10075e4b8,
                PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
  local_100 = puVar9;
  (extension_SwiftUI)::SwiftUI::View::_keyboardShortcut(KVar2,modifiers);
  (**(code **)(local_f8 + 8))(KVar2.unknown,local_f0);
  local_f0 = *(code **)(local_a0 + 8);
  local_120 = lVar12;
  (*local_f0)(lVar12,puVar9);
  stringLiteral_00.bridgeObject = (void *)0xe600000000000000;
  stringLiteral_00.str = (char *)0x656d616e6552;
  LVar8 = LocalizationValue::_init(stringLiteral_00);
  Foundation::Locale::get_current((Locale)LVar8.unknown);
  local_80[0] = (extension_Foundation)::Swift::String::_init(localized,(Locale)0x0);
  uVar1 = local_110;
  FUN_100009368(local_110,lVar14,FUN_1000084cc);
  lVar16 = local_90;
  puVar9 = &DAT_100703db8;
  _swift_allocObject(&DAT_100703db8,uVar18 + local_90,uVar17 | 7);
  FUN_1000093b0(lVar14,puVar9 + uVar18);
  lVar6 = local_118;
  (extension_SwiftUI)::SwiftUI::Button::_init
            (lVar12,local_80,FUN_100009454,puVar9,PTR___type_metadata_for_Swift_String_100701480,
             local_118);
  stringLiteral_01.bridgeObject = (void *)0x80000001005a25c0;
  stringLiteral_01.str = (char *)0xd000000000000010;
  LVar8 = LocalizationValue::_init(stringLiteral_01);
  Foundation::Locale::get_current((Locale)LVar8.unknown);
  local_80[0] = (extension_Foundation)::Swift::String::_init(localized,(Locale)0x0);
  FUN_100009368(uVar1,lVar14,FUN_1000084cc);
  puVar9 = &DAT_100703de0;
  _swift_allocObject(&DAT_100703de0,uVar18 + lVar16,uVar17 | 7);
  FUN_1000093b0(lVar14,puVar9 + uVar18);
  lVar4 = local_b8;
  (extension_SwiftUI)::SwiftUI::Button::_init
            (local_b8,local_80,FUN_100009460,puVar9,PTR___type_metadata_for_Swift_String_100701480,
             lVar6);
  stringLiteral_02.bridgeObject = (void *)0x80000001005a25e0;
  stringLiteral_02.str = (char *)0xd000000000000010;
  LVar8 = LocalizationValue::_init(stringLiteral_02);
  Foundation::Locale::get_current((Locale)LVar8.unknown);
  local_80[0] = (extension_Foundation)::Swift::String::_init(localized,(Locale)0x0);
  FUN_100009368(uVar1,lVar14,FUN_1000084cc);
  puVar9 = &DAT_100703e08;
  _swift_allocObject(&DAT_100703e08,uVar18 + local_90,uVar17 | 7);
  FUN_1000093b0(lVar14,puVar9 + uVar18);
  lVar5 = local_a8;
  (extension_SwiftUI)::SwiftUI::Button::_init
            (local_a8,local_80,FUN_10000947c,puVar9,PTR___type_metadata_for_Swift_String_100701480,
             lVar6);
  puVar3 = local_e0;
  lVar16 = local_e8;
  pcVar13 = *(code **)(local_98 + 0x10);
  (*pcVar13)(local_e8,local_b0,local_e0);
  lVar12 = local_d8;
  puVar10 = local_100;
  lVar6 = local_120;
  pcVar15 = *(code **)(local_a0 + 0x10);
  (*pcVar15)(local_d8,local_120,local_100);
  lVar14 = local_d0;
  (*pcVar15)(local_d0,lVar4,puVar10);
  lVar4 = local_c8;
  (*pcVar15)(local_c8,lVar5,puVar10);
  lVar5 = local_c0;
  (*pcVar13)(local_c0,lVar16,puVar3);
  puVar9 = &DAT_10075e4d8;
  FUN_1000025c4();
  (*pcVar15)(lVar5 + *(int *)(puVar9 + 0x30),lVar12,puVar10);
  (*pcVar15)(lVar5 + *(int *)(puVar9 + 0x40),lVar14,puVar10);
  (*pcVar15)(lVar5 + *(int *)(puVar9 + 0x50),lVar4,puVar10);
  pcVar13 = local_f0;
  (*local_f0)(local_a8,puVar10);
  (*pcVar13)(local_b8,puVar10);
  (*pcVar13)(lVar6,puVar10);
  pcVar15 = *(code **)(local_98 + 8);
  (*pcVar15)(local_b0,puVar3);
  (*pcVar13)(lVar4,puVar10);
  (*pcVar13)(lVar14,puVar10);
  (*pcVar13)(lVar12,puVar10);
  (*pcVar15)(lVar16,puVar3);
  return;
}

