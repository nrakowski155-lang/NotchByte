// rea decompile_all
// name: FUN_100059620
// address: 0x100059620
// body: available
// range: 0x100059620-0x10005990f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100059620(undefined8 *param_1,CGFloat param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  Design DVar3;
  Locale LVar4;
  LocalizationValue LVar5;
  undefined *puVar6;
  undefined7 extraout_var;
  Text TVar8;
  Font FVar9;
  Text TVar10;
  Text TVar11;
  uint uVar12;
  undefined *puVar13;
  undefined8 uVar14;
  ulong uVar15;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  code *pcVar16;
  long lVar17;
  CGFloat size;
  String systemName;
  String stringLiteral;
  undefined1 auStack_a0 [8];
  undefined *local_98;
  undefined *local_90;
  undefined *local_88;
  String local_78;
  long lVar7;
  
  LVar4 = Foundation::Locale::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(LVar4.unknown + -8) + 0x40));
  LVar5 = LocalizationValue::_typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(LVar5.unknown + -8) + 0x40));
  puVar6 = &DAT_10075e588;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar17 = (long)(auStack_a0 +
                 (-(extraout_x8_00 + 0xfU & 0xfffffffffffffff0) -
                 (extraout_x8 + 0xfU & 0xfffffffffffffff0))) -
           (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  systemName.bridgeObject = (void *)0xef6c6c69662e6172;
  systemName.str = (char *)0x656d61632e626577;
  local_88 = (undefined *)SwiftUI::Image::init(systemName);
  SwiftUI::Font::Weight::get_medium((Weight)local_88);
  DVar3 = SwiftUI::Font::Design::typeMetadataAccessor();
  lVar7 = CONCAT71(extraout_var,DVar3.value);
  pcVar16 = *(code **)(*(long *)(lVar7 + -8) + 0x38);
  (*pcVar16)(lVar17,1,1,lVar7);
  size.unknown = (undefined *)0x4038000000000000;
  local_90 = (undefined *)SwiftUI::Font::_system(param_2,(Font)0x0);
  FUN_100009a38(lVar17,&DAT_10075e588);
  puVar6 = &DAT_100614748;
  _swift_getKeyPath();
  stringLiteral.bridgeObject = (void *)0xe600000000000000;
  stringLiteral.str = (char *)0x726f7272694d;
  local_98 = puVar6;
  LVar5 = LocalizationValue::_init(stringLiteral);
  Foundation::Locale::get_current((Locale)LVar5.unknown);
  uVar14 = 0;
  local_78 = (extension_Foundation)::Swift::String::_init
                       ((LocalizationValue)
                        (auStack_a0 +
                        (-(extraout_x8_00 + 0xfU & 0xfffffffffffffff0) -
                        (extraout_x8 + 0xfU & 0xfffffffffffffff0))),(Locale)0x0);
  uVar12 = (uint)local_78.str;
  FUN_100009414();
  puVar6 = PTR___type_metadata_for_Swift_String_100701480;
  TVar8 = SwiftUI::Text::_init();
  SwiftUI::Font::Weight::get_medium((Weight)TVar8.unknown);
  (*pcVar16)(lVar17,1,1,lVar7);
  FVar9 = SwiftUI::Font::_system(size,(Font)0x0);
  FUN_100009a38(lVar17,&DAT_10075e588);
  uVar15 = (ulong)(uVar12 & 1);
  TVar11 = TVar8;
  puVar13 = puVar6;
  TVar10 = SwiftUI::Text::_font(FVar9.unknown);
  _swift_release(FVar9.unknown);
  FUN_10000e010(TVar8.unknown,puVar6,uVar12 & 1);
  _swift_bridgeObjectRelease(uVar14);
  puVar2 = local_88;
  puVar1 = local_90;
  puVar6 = local_98;
  *param_1 = local_88;
  param_1[1] = local_98;
  param_1[2] = local_90;
  param_1[3] = TVar10.unknown;
  param_1[4] = TVar11.unknown;
  uVar12 = (uint)puVar13 & 1;
  *(char *)(param_1 + 5) = (char)uVar12;
  param_1[6] = uVar15;
  _swift_retain();
  _swift_retain(puVar6);
  _swift_retain(puVar1);
  FUN_10000e000(TVar10.unknown,TVar11.unknown,uVar12);
  _swift_bridgeObjectRetain(uVar15);
  FUN_10000e010(TVar10.unknown,TVar11.unknown,uVar12);
  _swift_release(puVar1);
  _swift_release(puVar6);
  _swift_release(puVar2);
  _swift_bridgeObjectRelease(uVar15);
  return;
}

