// rea decompile_all
// name: FUN_1004cc1d0
// address: 0x1004cc1d0
// body: available
// range: 0x1004cc1d0-0x1004cc597 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1004cc1d0(undefined8 param_1,undefined8 param_2,Identifier param_3)

{
  undefined *puVar1;
  undefined1 *puVar2;
  Identifier IVar3;
  bool bVar4;
  TimeZone TVar5;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  TimeZone TVar6;
  Locale LVar7;
  undefined1 *puVar8;
  Calendar CVar9;
  long extraout_x8;
  long lVar10;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  undefined *puVar11;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  Calendar CVar12;
  code *pcVar13;
  Calendar CVar14;
  code *pcVar15;
  long lVar16;
  code *pcVar17;
  long lVar18;
  String SVar19;
  String SVar20;
  undefined1 auStack_b0 [8];
  undefined8 local_a8;
  undefined *local_a0;
  undefined *local_98;
  long local_90;
  long local_88;
  undefined8 local_80;
  long local_78;
  undefined *local_70;
  undefined1 *local_68;
  
  puVar11 = &DAT_10077a8b8;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar11 + -8) + 0x40));
  local_68 = auStack_b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar10 = (long)(auStack_b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) - extraout_x12;
  local_90 = lVar10;
  local_70 = (undefined *)Foundation::Locale::typeMetadataAccessor();
  local_78 = *(long *)(local_70 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_78 + 0x40));
  puVar11 = (undefined *)(lVar10 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  local_a0 = puVar11;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar11 = puVar11 + -extraout_x12_00;
  local_98 = puVar11;
  TVar5 = Foundation::TimeZone::typeMetadataAccessor();
  local_88 = *(long *)(TVar5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_88 + 0x40));
  lVar18 = (long)puVar11 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  CVar12.unknown = (undefined *)(lVar18 - extraout_x12_01);
  IVar3 = Foundation::Calendar::Identifier::typeMetadataAccessor();
  puVar11 = (undefined *)CONCAT71(extraout_var,IVar3.value);
  lVar16 = *(long *)(puVar11 + -8);
  CVar9.unknown = puVar11;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
  lVar10 = (long)CVar12.unknown - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  CVar14.unknown = (undefined *)(lVar10 - extraout_x12_02);
  CVar9.unknown._0_1_ = Foundation::Calendar::get_identifier(CVar9);
  CVar9.unknown._1_7_ = extraout_var_00;
  local_80 = param_2;
  Foundation::Calendar::get_identifier(CVar9);
  bVar4 = Foundation::Calendar::Identifier::___infix
                    ((Identifier)(__int8)CVar14.unknown,(Identifier)(__int8)lVar10,param_3);
  pcVar17 = *(code **)(lVar16 + 8);
  (*pcVar17)(lVar10,puVar11);
  (*pcVar17)(CVar14.unknown,puVar11);
  if (bVar4) {
    local_a8 = param_1;
    TVar6 = Foundation::Calendar::get_timeZone(CVar14);
    SVar19 = Foundation::TimeZone::get_identifier(TVar6);
    CVar9.unknown = SVar19.bridgeObject;
    pcVar17 = *(code **)(local_88 + 8);
    (*pcVar17)(CVar12.unknown,TVar5.unknown);
    TVar6 = Foundation::Calendar::get_timeZone(CVar12);
    SVar20 = Foundation::TimeZone::get_identifier(TVar6);
    (*pcVar17)(lVar18,TVar5.unknown);
    if (SVar19 == SVar20) {
      _swift_bridgeObjectRelease(SVar20.bridgeObject);
      _swift_bridgeObjectRelease();
    }
    else {
      bVar4 = Swift::_stringCompareWithSmolCheck
                        ((_StringGuts)SVar19.str,(_StringGuts)CVar9.unknown,
                         (_StringComparisonResult)(__int8)SVar20.str);
      _swift_bridgeObjectRelease(SVar20.bridgeObject);
      _swift_bridgeObjectRelease();
      if (!bVar4) goto LAB_1004cc538;
    }
    puVar2 = local_68;
    puVar11 = local_70;
    lVar16 = local_78;
    lVar10 = local_90;
    Foundation::Calendar::_get_locale(CVar9);
    pcVar17 = *(code **)(lVar16 + 0x30);
    lVar18 = lVar10;
    (*pcVar17)(lVar10,1,puVar11);
    CVar9.unknown = local_98;
    if ((int)lVar18 == 1) {
                    /* WARNING: Does not return */
      pcVar17 = (code *)SoftwareBreakpoint(1,0x1004cc594);
      (*pcVar17)();
    }
    pcVar13 = *(code **)(lVar16 + 0x20);
    LVar7.unknown = local_98;
    (*pcVar13)(local_98,lVar10,puVar11);
    SVar19 = Foundation::Locale::get_identifier(LVar7);
    pcVar15 = *(code **)(lVar16 + 8);
    (*pcVar15)(CVar9.unknown,puVar11);
    Foundation::Calendar::_get_locale(CVar9);
    puVar8 = puVar2;
    (*pcVar17)(puVar2,1,puVar11);
    puVar1 = local_a0;
    if ((int)puVar8 == 1) {
                    /* WARNING: Does not return */
      pcVar17 = (code *)SoftwareBreakpoint(1,0x1004cc598);
      (*pcVar17)();
    }
    LVar7.unknown = local_a0;
    (*pcVar13)(local_a0,puVar2,puVar11);
    SVar20 = Foundation::Locale::get_identifier(LVar7);
    (*pcVar15)(puVar1,puVar11);
    if (SVar19 == SVar20) {
      bVar4 = true;
    }
    else {
      bVar4 = Swift::_stringCompareWithSmolCheck
                        ((_StringGuts)SVar19.str,(_StringGuts)SVar19.bridgeObject,
                         (_StringComparisonResult)(__int8)SVar20.str);
    }
    _swift_bridgeObjectRelease(SVar20.bridgeObject);
    _swift_bridgeObjectRelease(SVar19.bridgeObject);
  }
  else {
LAB_1004cc538:
    bVar4 = false;
  }
  return bVar4;
}

