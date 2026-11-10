// rea decompile_all
// name: FUN_10002a974
// address: 0x10002a974
// body: available
// range: 0x10002a974-0x10002ae1b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined * FUN_10002a974(void)

{
  StringInterpolation SVar1;
  undefined *puVar2;
  Date DVar3;
  Calendar CVar4;
  Calendar CVar5;
  LocalizedStringKey LVar6;
  Text TVar7;
  Date DVar8;
  long lVar9;
  Date DVar10;
  char *pcVar11;
  char *pcVar12;
  ID *pIVar13;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar14;
  long extraout_x8_02;
  long lVar15;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  ID *unaff_x20;
  ID self;
  long lVar16;
  char *pcVar17;
  long lVar18;
  code *pcVar19;
  char *pcVar20;
  code *pcVar21;
  long lVar22;
  long lVar23;
  String stringLiteral;
  String SVar24;
  String SVar25;
  String SVar26;
  undefined8 uStack_b0;
  undefined2 auStack_a8 [4];
  undefined *local_a0;
  long local_98;
  char *local_90;
  
  SVar1 = SwiftUI::LocalizedStringKey::StringInterpolation::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(SVar1.unknown + -8) + 0x40));
  SVar1.unknown = (undefined *)((long)&local_a0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  puVar2 = &DAT_10075f908;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar22 = (long)SVar1.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar18 = lVar22 - extraout_x12;
  DVar3 = Foundation::Date::typeMetadataAccessor();
  lVar16 = *(long *)(DVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
  pcVar20 = (char *)(lVar18 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar23 = (long)pcVar20 - extraout_x12_00;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  pcVar17 = (char *)(lVar23 - extraout_x12_01);
  CVar4 = Foundation::Calendar::typeMetadataAccessor();
  lVar14 = *(long *)(CVar4.unknown + -8);
  CVar5 = CVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar14 + 0x40));
  lVar15 = (long)pcVar17 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  self = *unaff_x20;
  FUN_10001fc64();
  if ((((ulong)CVar5.unknown & 1) == 0) &&
     (CVar5.unknown = (undefined *)_objc_msgSend(self,"isAllDay"), ((ulong)CVar5.unknown & 1) != 0))
  {
    stringLiteral.bridgeObject = (void *)0xe700000000000000;
    stringLiteral.str = (char *)0x796164206c6c41;
    LVar6 = SwiftUI::LocalizedStringKey::init(stringLiteral);
    *(undefined2 *)(lVar15 + -8) = 0x100;
    *(undefined8 *)(lVar15 + -0x10) = 0;
    TVar7 = SwiftUI::Text::_init(LVar6);
  }
  else {
    local_a0 = CVar4.unknown;
    Foundation::Calendar::get_current(CVar5);
    DVar8.unknown = (undefined *)_objc_msgSend(self,"startDate");
    local_98 = lVar16;
    local_90 = pcVar17;
    if (DVar8.unknown == (undefined *)0x0) {
      pcVar19 = *(code **)(lVar16 + 0x38);
      (*pcVar19)(lVar18,1,1,DVar3.unknown);
      Foundation::Date::init();
      lVar9 = lVar18;
      (**(code **)(lVar16 + 0x30))(lVar18,1,DVar3.unknown);
      if ((int)lVar9 != 1) {
        FUN_100009a38(lVar18,&DAT_10075f908);
      }
    }
    else {
      Foundation::Date::__unconditionallyBridgeFromObjectiveC(DVar8);
      pcVar21 = *(code **)(lVar16 + 0x20);
      (*pcVar21)(lVar18,lVar23,DVar3.unknown);
      pcVar19 = *(code **)(lVar16 + 0x38);
      (*pcVar19)(lVar18,0,1,DVar3.unknown);
      (*pcVar21)(pcVar17,lVar18,DVar3.unknown);
    }
    DVar10.unknown = (undefined *)_objc_msgSend(self,"endDate");
    DVar8 = DVar3;
    if (DVar10.unknown == (undefined *)0x0) {
      (*pcVar19)(lVar22,1,1,DVar3.unknown);
      Foundation::Date::init();
      lVar16 = local_98;
      lVar18 = lVar22;
      (**(code **)(local_98 + 0x30))(lVar22,1);
      pcVar17 = local_90;
      if ((int)lVar18 != 1) {
        FUN_100009a38(lVar22,&DAT_10075f908);
      }
    }
    else {
      Foundation::Date::__unconditionallyBridgeFromObjectiveC(DVar10);
      lVar16 = local_98;
      pcVar21 = *(code **)(local_98 + 0x20);
      (*pcVar21)(lVar22,lVar23,DVar3.unknown);
      (*pcVar19)(lVar22,0,1,DVar3.unknown);
      (*pcVar21)(pcVar20,lVar22);
      pcVar17 = local_90;
    }
    pcVar11 = pcVar17;
    pIVar13 = unaff_x20;
    FUN_10002ae1c();
    pcVar12 = pcVar20;
    FUN_10002ae1c();
    SwiftUI::LocalizedStringKey::StringInterpolation::init(5,2);
    SwiftUI::LocalizedStringKey::StringInterpolation::appendLiteral
              ((String)(ZEXT816(0xe000000000000000) << 0x40),(StringInterpolation)DVar8.unknown);
    SVar24.bridgeObject = pIVar13;
    SVar24.str = pcVar11;
    SwiftUI::LocalizedStringKey::StringInterpolation::appendInterpolation
              (SVar24,(StringInterpolation)DVar8.unknown);
    _swift_bridgeObjectRelease(pIVar13);
    SVar25.bridgeObject = (void *)0xa500000000000000;
    SVar25.str = (char *)0x209380e220;
    SwiftUI::LocalizedStringKey::StringInterpolation::appendLiteral
              (SVar25,(StringInterpolation)DVar8.unknown);
    SVar26.bridgeObject = unaff_x20;
    SVar26.str = pcVar12;
    SwiftUI::LocalizedStringKey::StringInterpolation::appendInterpolation
              (SVar26,(StringInterpolation)DVar8.unknown);
    _swift_bridgeObjectRelease(unaff_x20);
    SwiftUI::LocalizedStringKey::StringInterpolation::appendLiteral
              ((String)(ZEXT816(0xe000000000000000) << 0x40),(StringInterpolation)DVar8.unknown);
    LVar6 = SwiftUI::LocalizedStringKey::init(SVar1);
    *(undefined2 *)(lVar15 + -8) = 0x100;
    *(undefined8 *)(lVar15 + -0x10) = 0;
    TVar7 = SwiftUI::Text::_init(LVar6);
    pcVar19 = *(code **)(lVar16 + 8);
    (*pcVar19)(pcVar20,DVar3.unknown);
    (*pcVar19)(pcVar17,DVar3.unknown);
    (**(code **)(lVar14 + 8))(lVar15,local_a0);
  }
  return TVar7.unknown;
}

