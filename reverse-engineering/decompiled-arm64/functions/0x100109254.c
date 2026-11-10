// rea decompile_all
// name: FUN_100109254
// address: 0x100109254
// body: available
// range: 0x100109254-0x10010980b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100109254(undefined8 *param_1,undefined *param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  ColorResource CVar1;
  Date DVar2;
  Design DVar3;
  bool bVar4;
  long lVar5;
  Calendar CVar6;
  undefined *puVar7;
  DateComponents DVar8;
  DateComponents DVar9;
  Text TVar10;
  undefined7 extraout_var;
  Font FVar11;
  Color CVar12;
  undefined *puVar13;
  Text TVar14;
  Calendar CVar15;
  uint uVar16;
  undefined *puVar17;
  undefined *puVar18;
  ulong uVar19;
  ulong uVar20;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  code *pcVar21;
  code *pcVar22;
  long lVar23;
  Calendar CVar24;
  undefined *puVar25;
  long lVar26;
  CGFloat size;
  undefined auStack_180 [8];
  long local_178;
  ColorResource local_170;
  undefined *local_168;
  undefined *local_160;
  undefined *local_158;
  ulong local_150;
  long local_148;
  Date local_140;
  undefined8 *local_138;
  undefined1 local_130;
  char *local_128;
  void *pvStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  String local_e8;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  
  local_138 = param_1;
  local_168 = (undefined *)DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  local_178 = *(long *)(local_168 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_178 + 0x40));
  lVar5 = 0;
  local_170.unknown = auStack_180 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar5 + -8) + 0x40));
  CVar24.unknown =
       auStack_180 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0) +
       -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  CVar6 = Foundation::Calendar::typeMetadataAccessor();
  local_148 = *(long *)(CVar6.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_148 + 0x40));
  puVar25 = CVar24.unknown + -(extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar7 = &DAT_10075e588;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  lVar23 = (long)puVar25 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  DVar8 = Foundation::DateComponents::typeMetadataAccessor();
  lVar5 = *(long *)(DVar8.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar5 + 0x40));
  lVar26 = lVar23 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  puVar7 = &DAT_100760648;
  FUN_1000025c4();
  uVar19 = 0;
  _swift_allocObject();
  size.unknown = (undefined *)0x1;
  *(undefined8 *)(puVar7 + 0x18) = 2;
  *(undefined8 *)(puVar7 + 0x10) = 1;
  DVar9.unknown = puVar7;
  local_140.unknown = param_2;
  FUN_1004b330c(lVar26);
  Foundation::DateComponents::_get_day(DVar9);
  (**(code **)(lVar5 + 8))(lVar26,DVar8.unknown);
  puVar17 = PTR___protocol_witness_table_for_Swift_Int___Swift_CVarArg_in_Swift_1007018e0;
  if ((uVar19 & 1) == 0) {
    *(undefined **)(puVar7 + 0x38) = PTR___type_metadata_for_Swift_Int_100701880;
    *(undefined **)(puVar7 + 0x40) = puVar17;
    *(undefined **)(puVar7 + 0x20) = DVar9.unknown;
    local_e8 = (extension_Foundation)::Swift::String::_init();
    uVar16 = (uint)local_e8.str;
    FUN_100009414();
    puVar7 = PTR___type_metadata_for_Swift_String_100701480;
    TVar10 = SwiftUI::Text::_init();
    SwiftUI::Font::Weight::get_semibold((Weight)TVar10.unknown);
    DVar3 = SwiftUI::Font::Design::typeMetadataAccessor();
    (**(code **)(*(long *)(CONCAT71(extraout_var,DVar3.value) + -8) + 0x38))
              (lVar23,1,1,CONCAT71(extraout_var,DVar3.value));
    FVar11 = SwiftUI::Font::_system(size,(Font)0x0);
    FUN_100009a38(lVar23,&DAT_10075e588);
    uVar19 = (ulong)(uVar16 & 1);
    TVar14 = TVar10;
    puVar17 = puVar7;
    local_158 = (undefined *)SwiftUI::Text::_font(FVar11.unknown);
    local_160 = TVar14.unknown;
    local_150 = uVar19;
    _swift_release(FVar11.unknown);
    FUN_10000e010(TVar10.unknown,puVar7,uVar16 & 1);
    _swift_bridgeObjectRelease(param_5);
    DVar2.unknown = local_140.unknown;
    FUN_1004b2e54(CVar24.unknown);
    lVar5 = local_148;
    pcVar22 = *(code **)(local_148 + 0x20);
    CVar15.unknown = CVar24.unknown;
    (*pcVar22)(puVar25,CVar24.unknown,CVar6.unknown);
    bVar4 = Foundation::Calendar::isDateInToday(DVar2,CVar15);
    pcVar21 = *(code **)(lVar5 + 8);
    CVar12.unknown = puVar25;
    (*pcVar21)(puVar25,CVar6.unknown);
    if (bVar4) {
      CVar12 = SwiftUI::Color::get_blue(CVar12);
    }
    else {
      FUN_1004b2e54(CVar24.unknown);
      (*pcVar22)(puVar25,CVar24.unknown,CVar6.unknown);
      bVar4 = Foundation::Calendar::isDateInWeekend(DVar2,CVar24);
      (*pcVar21)(puVar25,CVar6.unknown);
      if (bVar4) {
        if (DAT_100759d50 != -1) {
          _swift_once(&DAT_100759d50,FUN_1001bac14);
        }
        puVar7 = &DAT_100782da0;
      }
      else {
        if (DAT_100759d38 != -1) {
          _swift_once(&DAT_100759d38,FUN_1001baa4c);
        }
        puVar7 = &DAT_100782d58;
      }
      puVar25 = local_168;
      puVar13 = local_168;
      FUN_100009074(local_168,puVar7);
      CVar1.unknown = local_170.unknown;
      (**(code **)(local_178 + 0x10))(local_170.unknown,puVar13,puVar25);
      CVar12 = SwiftUI::Color::init(CVar1);
    }
    local_e8.str = CVar12.unknown;
    FUN_10002e6cc();
    uVar19 = local_150;
    puVar25 = local_158;
    puVar7 = local_160;
    uVar20 = (ulong)((uint)puVar17 & 1);
    puVar13 = local_158;
    puVar18 = local_160;
    TVar14 = SwiftUI::Text::_foregroundStyle();
    FUN_10000e010(puVar25,puVar7,(uint)puVar17 & 1);
    _swift_release(CVar12.unknown);
    _swift_bridgeObjectRelease(uVar19);
    CVar12.unknown = (undefined *)0x0;
    FUN_1001089dc();
    if (*(long *)(DVar2.unknown + *(int *)(CVar12.unknown + 0x14)) < 1) {
      CVar12.unknown = (char *)0x0;
      local_98 = 0;
      uStack_90 = 0;
      local_88 = 0;
      uStack_80 = 0;
      local_78 = 0;
      uStack_70 = 0;
      pvStack_120 = (void *)0x0;
    }
    else {
      CVar12 = SwiftUI::Color::get_blue(CVar12);
      SwiftUI::Alignment::get_center((Alignment)CVar12.unknown);
      SwiftUI::_FrameLayout::_init((Alignment)0x4014000000000000);
      pvStack_120 = (void *)0x100;
    }
    uVar16 = (uint)puVar18 & 1;
    local_130 = (undefined1)uVar16;
    *local_138 = TVar14.unknown;
    local_138[1] = puVar13;
    *(undefined1 *)(local_138 + 2) = local_130;
    local_138[3] = uVar20;
    local_138[5] = pvStack_120;
    local_138[4] = CVar12.unknown;
    local_138[7] = uStack_90;
    local_138[6] = local_98;
    local_138[9] = uStack_80;
    local_138[8] = local_88;
    local_138[0xb] = uStack_70;
    local_138[10] = local_78;
    local_e8.bridgeObject = pvStack_120;
    local_e8.str = CVar12.unknown;
    local_128 = CVar12.unknown;
    local_118 = local_98;
    uStack_110 = uStack_90;
    local_108 = local_88;
    uStack_100 = uStack_80;
    local_f8 = local_78;
    uStack_f0 = uStack_70;
    uStack_d8 = local_98;
    local_d0 = uStack_90;
    uStack_c8 = local_88;
    local_c0 = uStack_80;
    uStack_b8 = local_78;
    local_b0 = uStack_70;
    FUN_10000e000(TVar14.unknown,puVar13,uVar16);
    _swift_bridgeObjectRetain(uVar20);
    FUN_100003c28(&local_128);
    FUN_10001b3f0(&local_e8);
    FUN_10000e010(TVar14.unknown,puVar13,uVar16);
    _swift_bridgeObjectRelease(uVar20);
    return;
  }
                    /* WARNING: Does not return */
  pcVar21 = (code *)SoftwareBreakpoint(1,0x10010980c);
  (*pcVar21)();
}

