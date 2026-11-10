// rea decompile_all
// name: FUN_10002ae1c
// address: 0x10002ae1c
// body: available
// range: 0x10002ae1c-0x10002b30f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */

String FUN_10002ae1c(undefined8 param_1,FormatStyle param_2)

{
  bool bVar1;
  Day DVar2;
  FormatStyle FVar3;
  FormatStyle FVar4;
  undefined *puVar5;
  ID self;
  Date DVar6;
  NSDate *pNVar7;
  Locale LVar8;
  Locale LVar9;
  NSLocale *pNVar10;
  ID IVar11;
  undefined8 uVar12;
  NSString *pNVar13;
  void *pvVar14;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x12;
  long extraout_x12_00;
  Day DVar15;
  code *pcVar16;
  long lVar17;
  Month MVar18;
  Month MVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  String SVar23;
  String SVar24;
  undefined8 auStack_e0 [4];
  long local_c0;
  undefined *puStack_b8;
  long local_b0;
  long local_a8;
  undefined *puStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  String local_70;
  
  local_98 = param_1;
  puStack_a0 = (undefined *)Foundation::Locale::typeMetadataAccessor();
  local_a8 = *(long *)(puStack_a0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_a8 + 0x40));
  lVar22 = (long)&local_c0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_b0 = lVar22;
  puStack_b8 = (undefined *)Foundation::Date::FormatStyle::Symbol::Month::typeMetadataAccessor();
  local_c0 = *(long *)(puStack_b8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_c0 + 0x40));
  MVar18.unknown = (undefined *)(lVar22 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  DVar2 = Foundation::Date::FormatStyle::Symbol::Day::typeMetadataAccessor();
  lVar20 = *(long *)(DVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar20 + 0x40));
  DVar15.unknown = MVar18.unknown + -(extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  FVar3 = Foundation::Date::FormatStyle::typeMetadataAccessor();
  lVar17 = *(long *)(FVar3.unknown + -8);
  FVar4 = FVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar17 + 0x40));
  MVar19.unknown = DVar15.unknown + -(extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar22 = (long)MVar19.unknown - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar21 = lVar22 - extraout_x12_00;
  FUN_10001fc64();
  if (((ulong)FVar4.unknown & 1) == 0) {
    puVar5 = &_OBJC_CLASS___NSDateFormatter;
    _objc_allocWithZone();
    self = _objc_msgSend((ID)puVar5,"init");
    _objc_msgSend(self,"setDateStyle:",0);
    DVar6.unknown = (undefined *)_objc_msgSend(self,"setTimeStyle:",1);
    pNVar7 = Foundation::Date::_bridgeToObjectiveC(DVar6);
    _objc_msgSend(self,"stringFromDate:",pNVar7);
    SVar23 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
    LVar8.unknown = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
    lVar22 = local_b0;
    LVar9 = Foundation::Locale::get_current(LVar8);
    pNVar10 = Foundation::Locale::_bridgeToObjectiveC(LVar9);
    (**(code **)(local_a8 + 8))(lVar22,puStack_a0);
    IVar11 = NSDateFormatter::dateFormatFromTemplate_options_locale_
                       ((ID)&_OBJC_CLASS___NSDateFormatter,"dateFormatFromTemplate:options:locale:",
                        LVar8.unknown,0,pNVar10);
    if (IVar11 != 0) {
      local_70 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
      pvVar14 = local_70.bridgeObject;
      uVar12 = 0;
      local_80 = 0x61;
      uStack_78 = 0xe100000000000000;
      FUN_100009414();
      bVar1 = (extension_Foundation)::Swift::StringProtocol::_contains
                        (&local_80,PTR___type_metadata_for_Swift_String_100701480,
                         PTR___type_metadata_for_Swift_String_100701480,uVar12,uVar12);
      _swift_bridgeObjectRelease(pvVar14);
      puVar5 = PTR___type_metadata_for_Swift_String_100701480;
      if (bVar1) {
        local_80 = 0x30303a;
        uStack_78 = 0xe300000000000000;
        local_70 = SVar23;
        bVar1 = (extension_Foundation)::Swift::StringProtocol::_contains
                          (&local_80,PTR___type_metadata_for_Swift_String_100701480,
                           PTR___type_metadata_for_Swift_String_100701480,uVar12,uVar12);
        if (bVar1) {
          _swift_bridgeObjectRelease(SVar23.bridgeObject);
          pNVar13 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
          _objc_msgSend(self,"setDateFormat:",pNVar13);
          pNVar7 = Foundation::Date::_bridgeToObjectiveC((Date)0x0);
          _objc_msgSend(self,"stringFromDate:",pNVar7);
          SVar23 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
          pvVar14 = SVar23.bridgeObject;
          SVar23 = Swift::String::lowercased(SVar23);
        }
        else {
          local_80 = 0x20;
          uStack_78 = 0xe100000000000000;
          local_90 = 0;
          uStack_88 = 0xe000000000000000;
          local_70 = SVar23;
          *(undefined8 *)(lVar21 + -0x10) = uVar12;
          *(undefined8 *)(lVar21 + -8) = uVar12;
          *(undefined **)(lVar21 + -0x20) = puVar5;
          *(undefined8 *)(lVar21 + -0x18) = uVar12;
          SVar24 = (extension_Foundation)::Swift::StringProtocol::_replacingOccurrences
                             (&local_80,&local_90,0,0,0,1,puVar5,puVar5);
          pvVar14 = SVar24.bridgeObject;
          _swift_bridgeObjectRelease(SVar23.bridgeObject);
          SVar23 = Swift::String::lowercased(SVar24);
        }
        _swift_bridgeObjectRelease(pvVar14);
      }
    }
  }
  else {
    FVar4 = (extension_Foundation)::Foundation::FormatStyle::_get_dateTime();
    Foundation::Date::FormatStyle::Symbol::Day::get_defaultDigits((Day)FVar4.unknown);
    Foundation::Date::FormatStyle::day(DVar15,param_2);
    (**(code **)(lVar20 + 8))(DVar15.unknown,DVar2.unknown);
    pcVar16 = *(code **)(lVar17 + 8);
    FVar4 = FVar3;
    (*pcVar16)();
    Foundation::Date::FormatStyle::Symbol::Month::get_abbreviated(MVar19);
    Foundation::Date::FormatStyle::month(MVar18,FVar4);
    (**(code **)(local_c0 + 8))(MVar18.unknown,puStack_b8);
    (*pcVar16)(lVar22,FVar3.unknown);
    FUN_10002e33c();
    Foundation::Date::_formatted(&local_70,lVar21,FVar3.unknown,lVar22);
    (*pcVar16)(lVar21,FVar3.unknown);
    SVar23 = local_70;
  }
  return SVar23;
}

