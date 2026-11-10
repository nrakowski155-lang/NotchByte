// rea decompile_all
// name: FUN_100162cc0
// address: 0x100162cc0
// body: available
// range: 0x100162cc0-0x10016380b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined *
FUN_100162cc0(undefined8 param_1,undefined8 param_2,undefined *param_3,undefined8 param_4,
             uint param_5,uint param_6)

{
  uint uVar1;
  undefined1 uVar2;
  void *pvVar3;
  char *pcVar4;
  undefined8 uVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  Locale LVar9;
  LocalizationValue LVar10;
  undefined *puVar12;
  VerticalAlignment VVar13;
  undefined *puVar14;
  VerticalAlignment VVar15;
  void *pvVar16;
  undefined8 uVar17;
  byte bVar18;
  byte bVar19;
  long extraout_x8;
  long extraout_x8_00;
  LocalizationValue LVar20;
  String SVar21;
  String stringLiteral;
  String stringLiteral_00;
  String stringLiteral_01;
  String stringLiteral_02;
  String stringLiteral_03;
  String stringLiteral_04;
  undefined1 auStack_180 [4];
  undefined4 local_17c;
  undefined *local_178;
  undefined4 local_16c;
  undefined *local_168;
  char *local_160;
  undefined4 local_154;
  undefined *local_150;
  void *local_148;
  char *local_140;
  undefined4 local_134;
  undefined *local_130;
  undefined8 local_128;
  undefined4 local_11c;
  undefined8 local_118;
  undefined *local_110;
  undefined *local_108;
  char *local_100;
  undefined4 local_f4;
  undefined *local_f0;
  void *local_e8;
  char *local_e0;
  void *local_d8;
  char *local_d0;
  void *local_c8;
  char *local_c0;
  LocalizationValue local_b8;
  undefined1 *local_b0;
  uint local_a8;
  uint local_a4;
  undefined8 local_a0;
  undefined *local_98;
  void *local_90;
  uint local_84;
  char *pcVar11;
  
  local_84 = param_6;
  LVar9 = Foundation::Locale::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(LVar9.unknown + -8) + 0x40));
  LVar10 = LocalizationValue::_typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(LVar10.unknown + -8) + 0x40));
  LVar20.unknown =
       auStack_180 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0) +
       -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  SVar21.bridgeObject = (void *)0x80000001005a8360;
  SVar21.str = (char *)0xd000000000000014;
  LVar10 = LocalizationValue::_init(SVar21);
  Foundation::Locale::get_current((Locale)LVar10.unknown);
  SVar21 = (extension_Foundation)::Swift::String::_init(LVar20,(Locale)0x0);
  local_90 = SVar21.bridgeObject;
  pcVar11 = SVar21.str;
  puVar12 = &DAT_100714648;
  _swift_allocObject(&DAT_100714648,0x29,7);
  *(undefined8 *)(puVar12 + 0x10) = param_2;
  *(undefined **)(puVar12 + 0x18) = param_3;
  *(undefined8 *)(puVar12 + 0x20) = param_4;
  uVar1 = param_5 & 1;
  uVar2 = (undefined1)uVar1;
  puVar12[0x28] = uVar2;
  local_a8 = param_5;
  _swift_retain(param_2);
  VVar13.unknown = param_3;
  FUN_10001d688(param_3,param_4,uVar1);
  VVar13 = SwiftUI::VerticalAlignment::get_firstTextBaseline(VVar13);
  puVar14 = &DAT_100714670;
  _swift_allocObject(&DAT_100714670,0x20,7);
  *(code **)(puVar14 + 0x10) = FUN_100167484;
  *(undefined **)(puVar14 + 0x18) = puVar12;
  FUN_100093f9c();
  local_f4 = 1;
  pvVar16 = local_90;
  FUN_1004a4334();
  local_f0 = VVar13.unknown;
  local_e0 = pcVar11;
  _swift_retain();
  local_e8 = pvVar16;
  _swift_retain(pvVar16);
  stringLiteral.bridgeObject = (void *)0xec0000003a657079;
  stringLiteral.str = (char *)0x7420746365666645;
  LVar10 = LocalizationValue::_init(stringLiteral);
  Foundation::Locale::get_current((Locale)LVar10.unknown);
  local_b8.unknown = LVar20.unknown;
  local_b0 = auStack_180 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  SVar21 = (extension_Foundation)::Swift::String::_init(LVar20,(Locale)0x0);
  puVar12 = &DAT_100714698;
  _swift_allocObject(&DAT_100714698,0x29,7);
  *(undefined8 *)(puVar12 + 0x10) = param_2;
  *(undefined **)(puVar12 + 0x18) = param_3;
  *(undefined8 *)(puVar12 + 0x20) = param_4;
  puVar12[0x28] = uVar2;
  _swift_retain(param_2);
  VVar13.unknown = param_3;
  FUN_10001d688(param_3,param_4,uVar1);
  VVar13 = SwiftUI::VerticalAlignment::get_firstTextBaseline(VVar13);
  FUN_1000025c4(&DAT_10076a0a8);
  FUN_1001674c8();
  local_11c = 0;
  FUN_1004a4334();
  uVar8 = local_84;
  VVar15.unknown = SVar21.bridgeObject;
  local_100 = SVar21.str;
  local_a4 = local_84 & 1;
  local_118 = 0;
  if (local_a4 == 0) {
    local_118 = 0xd000000000000010;
  }
  uVar17 = 0xe000000000000000;
  if (local_a4 == 0) {
    uVar17 = 0x80000001005a8380;
  }
  local_110 = VVar13.unknown;
  _swift_retain();
  local_108 = VVar15.unknown;
  _swift_retain();
  VVar13 = SwiftUI::VerticalAlignment::get_top(VVar15);
  puVar12 = &DAT_1007146c0;
  _swift_allocObject(&DAT_1007146c0,0x40,7);
  puVar12[0x10] = (char)uVar8;
  *(undefined8 *)(puVar12 + 0x18) = param_2;
  *(undefined **)(puVar12 + 0x20) = param_3;
  *(undefined8 *)(puVar12 + 0x28) = param_4;
  puVar12[0x30] = uVar2;
  *(undefined8 *)(puVar12 + 0x38) = param_1;
  local_a0 = param_2;
  _swift_retain(param_2);
  local_98 = param_3;
  local_90 = (void *)param_4;
  FUN_10001d688(param_3,param_4,uVar1);
  FUN_1000025c4(&DAT_10076a0c8);
  FUN_1001675b8();
  local_134 = 0;
  FUN_1004a4334();
  local_130 = VVar13.unknown;
  _swift_retain();
  local_128 = uVar17;
  _swift_retain(uVar17);
  LVar10.unknown = local_b8.unknown;
  if ((uVar8 & 1) == 0) {
    SVar21 = (String)(ZEXT816(0xe000000000000000) << 0x40);
  }
  else {
    stringLiteral_00.bridgeObject = (void *)0xee003a6e6f697463;
    stringLiteral_00.str = (char *)0x656c655320464947;
    LVar20 = LocalizationValue::_init(stringLiteral_00);
    Foundation::Locale::get_current((Locale)LVar20.unknown);
    SVar21 = (extension_Foundation)::Swift::String::_init(LVar10,(Locale)0x0);
  }
  puVar12 = &DAT_1007146e8;
  _swift_allocObject(&DAT_1007146e8,0x31,7);
  pvVar16 = local_90;
  VVar13.unknown = local_98;
  puVar12[0x10] = (char)local_a4;
  *(undefined8 *)(puVar12 + 0x18) = local_a0;
  *(undefined **)(puVar12 + 0x20) = local_98;
  *(void **)(puVar12 + 0x28) = local_90;
  puVar12[0x30] = uVar2;
  _swift_retain();
  FUN_10001d688(VVar13.unknown,pvVar16,uVar1);
  VVar13 = SwiftUI::VerticalAlignment::get_firstTextBaseline(VVar13);
  FUN_1000025c4(&DAT_10076a0f8);
  FUN_100167654();
  local_154 = 0;
  FUN_1004a4334();
  pvVar16 = SVar21.bridgeObject;
  local_140 = SVar21.str;
  local_150 = VVar13.unknown;
  local_148 = pvVar16;
  if ((local_84 & 1) == 0) {
    _swift_retain();
    _swift_retain(pvVar16);
    SVar21 = (String)(ZEXT816(0xe000000000000000) << 0x40);
  }
  else {
    _swift_retain();
    _swift_retain(pvVar16);
    stringLiteral_01.bridgeObject = (void *)0x80000001005a83c0;
    stringLiteral_01.str = (char *)0xd000000000000010;
    LVar20 = LocalizationValue::_init(stringLiteral_01);
    Foundation::Locale::get_current((Locale)LVar20.unknown);
    SVar21 = (extension_Foundation)::Swift::String::_init(LVar10,(Locale)0x0);
  }
  puVar12 = &DAT_100714710;
  _swift_allocObject(&DAT_100714710,0x31,7);
  pvVar16 = local_90;
  VVar13.unknown = local_98;
  puVar12[0x10] = (char)local_a4;
  *(undefined8 *)(puVar12 + 0x18) = local_a0;
  *(undefined **)(puVar12 + 0x20) = local_98;
  *(void **)(puVar12 + 0x28) = local_90;
  uVar1 = local_a8 & 1;
  puVar12[0x30] = (char)uVar1;
  _swift_retain();
  FUN_10001d688(VVar13.unknown,pvVar16,uVar1);
  VVar13 = SwiftUI::VerticalAlignment::get_firstTextBaseline(VVar13);
  FUN_1000025c4(&DAT_10076a148);
  FUN_100167788();
  local_16c = 0;
  FUN_1004a4334();
  pvVar16 = SVar21.bridgeObject;
  local_160 = SVar21.str;
  local_168 = VVar13.unknown;
  if ((local_84 & 1) == 0) {
    _swift_retain();
    _swift_retain(pvVar16);
    SVar21 = (String)(ZEXT816(0xe000000000000000) << 0x40);
  }
  else {
    _swift_retain();
    _swift_retain(pvVar16);
    stringLiteral_02.bridgeObject = (void *)0x80000001005a83a0;
    stringLiteral_02.str = (char *)0xd000000000000012;
    LVar20 = LocalizationValue::_init(stringLiteral_02);
    Foundation::Locale::get_current((Locale)LVar20.unknown);
    SVar21 = (extension_Foundation)::Swift::String::_init(LVar10,(Locale)0x0);
  }
  puVar12 = &DAT_100714738;
  _swift_allocObject(&DAT_100714738,0x31,7);
  pvVar3 = local_90;
  VVar13.unknown = local_98;
  puVar12[0x10] = (char)local_a4;
  *(undefined8 *)(puVar12 + 0x18) = local_a0;
  *(undefined **)(puVar12 + 0x20) = local_98;
  *(void **)(puVar12 + 0x28) = local_90;
  uVar1 = local_a8 & 1;
  puVar12[0x30] = (char)uVar1;
  _swift_retain();
  FUN_10001d688(VVar13.unknown,pvVar3,uVar1);
  VVar13 = SwiftUI::VerticalAlignment::get_firstTextBaseline(VVar13);
  local_17c = 0;
  FUN_1004a4334();
  local_c0 = SVar21.str;
  local_178 = VVar13.unknown;
  _swift_retain();
  local_c8 = SVar21.bridgeObject;
  _swift_retain(SVar21.bridgeObject);
  LVar10.unknown = local_b8.unknown;
  if ((local_84 & 1) == 0) {
    SVar21 = (String)(ZEXT816(0xe000000000000000) << 0x40);
  }
  else {
    stringLiteral_03.bridgeObject = (void *)0xea00000000003a65;
    stringLiteral_03.str = (char *)0x6c61635320464947;
    LVar20 = LocalizationValue::_init(stringLiteral_03);
    Foundation::Locale::get_current((Locale)LVar20.unknown);
    SVar21 = (extension_Foundation)::Swift::String::_init(LVar10,(Locale)0x0);
  }
  puVar12 = &DAT_100714760;
  _swift_allocObject(&DAT_100714760,0x31,7);
  pvVar3 = local_90;
  VVar13.unknown = local_98;
  puVar12[0x10] = (char)local_a4;
  *(undefined8 *)(puVar12 + 0x18) = local_a0;
  *(undefined **)(puVar12 + 0x20) = local_98;
  *(void **)(puVar12 + 0x28) = local_90;
  puVar12[0x30] = (char)uVar1;
  _swift_retain();
  FUN_10001d688(VVar13.unknown,pvVar3,uVar1);
  VVar13 = SwiftUI::VerticalAlignment::get_firstTextBaseline(VVar13);
  FUN_1000025c4(&DAT_10076a168);
  FUN_1000147a0(&DAT_10076a170,&DAT_10076a168,FUN_100167848,
                PTR__SwiftUI__protocol_conformance_descriptor_for_<A_where_A:_SwiftUI_View>_A____SwiftUI_View_in_SwiftUI_>SwiftUI__View_100700f28
               );
  bVar18 = 0;
  FUN_1004a4334();
  local_d0 = SVar21.str;
  _swift_retain();
  local_d8 = SVar21.bridgeObject;
  _swift_retain(SVar21.bridgeObject);
  LVar10.unknown = local_b8.unknown;
  if ((local_84 & 1) == 0) {
    SVar21 = (String)(ZEXT816(0xe000000000000000) << 0x40);
  }
  else {
    stringLiteral_04.bridgeObject = (void *)0xec0000003a797469;
    stringLiteral_04.str = (char *)0x6c61755120464947;
    LVar20 = LocalizationValue::_init(stringLiteral_04);
    Foundation::Locale::get_current((Locale)LVar20.unknown);
    SVar21 = (extension_Foundation)::Swift::String::_init(LVar10,(Locale)0x0);
  }
  puVar12 = &DAT_100714788;
  _swift_allocObject(&DAT_100714788,0x31,7);
  pvVar3 = local_90;
  VVar15.unknown = local_98;
  puVar12[0x10] = (char)local_a4;
  *(undefined8 *)(puVar12 + 0x18) = local_a0;
  *(undefined **)(puVar12 + 0x20) = local_98;
  *(void **)(puVar12 + 0x28) = local_90;
  uVar1 = local_a8 & 1;
  puVar12[0x30] = (char)uVar1;
  _swift_retain();
  FUN_10001d688(VVar15.unknown,pvVar3,uVar1);
  VVar15 = SwiftUI::VerticalAlignment::get_firstTextBaseline(VVar15);
  FUN_1000025c4(&DAT_10076a198);
  FUN_100167930();
  bVar19 = 0;
  FUN_1004a4334();
  puVar12 = &DAT_10075f1a8;
  FUN_1000025c4();
  _swift_allocObject();
  pcVar7 = local_e0;
  pcVar6 = local_100;
  puVar14 = local_108;
  uVar5 = local_118;
  uVar17 = local_128;
  pcVar4 = local_140;
  pvVar3 = local_148;
  pcVar11 = local_160;
  puVar12[0x30] = (byte)local_f4 & 1;
  *(undefined **)(puVar12 + 0x38) = local_f0;
  puVar12[0x50] = (byte)local_11c & 1;
  *(undefined **)(puVar12 + 0x58) = local_110;
  puVar12[0x70] = (byte)local_134 & 1;
  *(undefined **)(puVar12 + 0x78) = local_130;
  puVar12[0x90] = (byte)local_154 & 1;
  *(undefined **)(puVar12 + 0x98) = local_150;
  puVar12[0xb0] = (byte)local_16c & 1;
  *(undefined **)(puVar12 + 0xb8) = local_168;
  puVar12[0xd0] = (byte)local_17c & 1;
  *(undefined **)(puVar12 + 0xd8) = local_178;
  puVar12[0xf0] = bVar18 & 1;
  *(undefined **)(puVar12 + 0xf8) = VVar13.unknown;
  *(String *)(puVar12 + 0x100) = SVar21;
  puVar12[0x110] = bVar19 & 1;
  *(undefined **)(puVar12 + 0x118) = VVar15.unknown;
  *(undefined8 *)(puVar12 + 0x18) = 0x10;
  *(undefined8 *)(puVar12 + 0x10) = 8;
  *(char **)(puVar12 + 0x20) = local_e0;
  *(void **)(puVar12 + 0x28) = local_e8;
  *(char **)(puVar12 + 0x40) = local_100;
  *(undefined **)(puVar12 + 0x48) = local_108;
  *(undefined8 *)(puVar12 + 0x60) = local_118;
  *(undefined8 *)(puVar12 + 0x68) = local_128;
  *(char **)(puVar12 + 0x80) = local_140;
  *(void **)(puVar12 + 0x88) = local_148;
  *(char **)(puVar12 + 0xa0) = local_160;
  *(void **)(puVar12 + 0xa8) = pvVar16;
  *(char **)(puVar12 + 0xc0) = local_c0;
  *(void **)(puVar12 + 200) = local_c8;
  *(char **)(puVar12 + 0xe0) = local_d0;
  *(void **)(puVar12 + 0xe8) = local_d8;
  _swift_release();
  _swift_release(pcVar7);
  _swift_release(puVar14);
  _swift_release(pcVar6);
  _swift_release(uVar17);
  _swift_release(uVar5);
  _swift_release(pvVar3);
  _swift_release(pcVar4);
  _swift_release(pvVar16);
  _swift_release(pcVar11);
  _swift_release(local_c8);
  _swift_release(local_c0);
  _swift_release(local_d8);
  _swift_release(local_d0);
  return puVar12;
}

