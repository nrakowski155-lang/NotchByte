// rea decompile_all
// name: FUN_10002824c
// address: 0x10002824c
// body: available
// range: 0x10002824c-0x100028607 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10002824c(undefined8 *param_1,CGFloat param_2,undefined8 param_3,char *param_4,
                  void *param_5,undefined8 param_6)

{
  uint uVar1;
  ulong uVar2;
  Design DVar3;
  Locale LVar4;
  LocalizationValue LVar5;
  undefined *puVar6;
  Text TVar7;
  undefined7 extraout_var;
  Font FVar9;
  char *pcVar10;
  char *pcVar11;
  LocalizationValue LVar12;
  void *pvVar13;
  undefined *puVar14;
  ulong uVar15;
  long extraout_x8;
  undefined1 *puVar16;
  long extraout_x8_00;
  long extraout_x8_01;
  Text TVar17;
  Text TVar18;
  undefined8 uVar19;
  long lVar20;
  ulong uVar21;
  String stringLiteral;
  String SVar22;
  undefined1 auStack_d0 [8];
  LocalizationValue local_c8;
  undefined1 *local_c0;
  code *local_b8;
  char *local_b0;
  char *local_a8;
  uint local_9c;
  undefined *local_98;
  undefined *puStack_90;
  ulong local_88;
  String local_70;
  long lVar8;
  
  local_a8 = param_4;
  LVar4 = Foundation::Locale::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(LVar4.unknown + -8) + 0x40));
  puVar16 = auStack_d0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_c0 = puVar16;
  LVar5 = LocalizationValue::_typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(LVar5.unknown + -8) + 0x40));
  puVar6 = &DAT_10075e588;
  local_c8.unknown = puVar16 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar20 = (long)(puVar16 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0)) -
           (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  pvVar13 = param_5;
  (**(code **)((long)param_5 + 0x18))();
  local_70.bridgeObject = pvVar13;
  local_70.str = param_4;
  FUN_100009414();
  puVar6 = PTR___type_metadata_for_Swift_String_100701480;
  local_b0 = param_4;
  TVar7 = SwiftUI::Text::_init();
  SwiftUI::Font::Weight::get_medium((Weight)TVar7.unknown);
  DVar3 = SwiftUI::Font::Design::typeMetadataAccessor();
  lVar8 = CONCAT71(extraout_var,DVar3.value);
  local_b8 = *(code **)(*(long *)(lVar8 + -8) + 0x38);
  (*local_b8)(lVar20,1,1,lVar8);
  FVar9 = SwiftUI::Font::_system(param_2,(Font)0x0);
  FUN_100009a38(lVar20,&DAT_10075e588);
  uVar15 = (ulong)((uint)param_4 & 1);
  TVar18 = TVar7;
  puVar14 = puVar6;
  puStack_90 = (undefined *)SwiftUI::Text::_font(FVar9.unknown);
  local_9c = (uint)puVar14;
  local_98 = TVar18.unknown;
  local_88 = uVar15;
  _swift_release(FVar9.unknown);
  pcVar11 = local_a8;
  FUN_10000e010(TVar7.unknown,puVar6,(uint)param_4 & 1);
  _swift_bridgeObjectRelease(param_6);
  pcVar10 = pcVar11;
  (**(code **)((long)param_5 + 0x30))(pcVar11,param_5);
  LVar5.unknown = local_c8.unknown;
  if (((ulong)pcVar10 & 1) == 0) {
    stringLiteral.bridgeObject = (void *)0xee002e2e2e6e6f6f;
    stringLiteral.str = (char *)0x7320676e696d6f43;
    LVar12 = LocalizationValue::_init(stringLiteral);
    Foundation::Locale::get_current((Locale)LVar12.unknown);
    uVar15 = 0;
    SVar22 = (extension_Foundation)::Swift::String::_init(LVar5,(Locale)0x0);
  }
  else {
    (**(code **)((long)param_5 + 0x28))();
    SVar22.bridgeObject = param_5;
    SVar22.str = pcVar11;
    if (param_5 == (void *)0x0) {
      TVar17.unknown = (undefined *)0x0;
      TVar18.unknown = (undefined *)0x0;
      uVar15 = 0;
      uVar21 = 0;
      uVar19 = 0;
      goto LAB_100028560;
    }
  }
  puVar6 = PTR___type_metadata_for_Swift_String_100701480;
  pcVar11 = local_b0;
  local_70 = SVar22;
  TVar7 = SwiftUI::Text::_init();
  (*local_b8)(lVar20,1,1,lVar8);
  FVar9 = SwiftUI::Font::_system((CGFloat)0x0,(Font)0x1);
  FUN_100009a38(lVar20,&DAT_10075e588);
  uVar21 = (ulong)((uint)pcVar11 & 1);
  TVar18 = TVar7;
  puVar14 = puVar6;
  TVar17 = SwiftUI::Text::_font(FVar9.unknown);
  _swift_release(FVar9.unknown);
  FUN_10000e010(TVar7.unknown,puVar6,(uint)pcVar11 & 1);
  _swift_bridgeObjectRelease(uVar15);
  uVar15 = (ulong)((uint)puVar14 & 1);
  uVar19 = 0x3fe8000000000000;
LAB_100028560:
  uVar2 = local_88;
  puVar14 = puStack_90;
  puVar6 = local_98;
  uVar1 = local_9c & 1;
  local_70.str._0_1_ = (char)uVar1;
  *param_1 = puStack_90;
  param_1[1] = local_98;
  *(char *)(param_1 + 2) = (char)uVar1;
  param_1[3] = local_88;
  param_1[4] = TVar17.unknown;
  param_1[5] = TVar18.unknown;
  param_1[6] = uVar15;
  param_1[7] = uVar21;
  param_1[8] = uVar19;
  FUN_10000e000(puStack_90,local_98,uVar1);
  _swift_bridgeObjectRetain(uVar2);
  FUN_100029a4c(TVar17.unknown,TVar18.unknown,uVar15,uVar21,uVar19);
  FUN_100029af0(TVar17.unknown,TVar18.unknown,uVar15,uVar21,uVar19);
  FUN_10000e010(puVar14,puVar6,uVar1);
  _swift_bridgeObjectRelease(uVar2);
  return;
}

