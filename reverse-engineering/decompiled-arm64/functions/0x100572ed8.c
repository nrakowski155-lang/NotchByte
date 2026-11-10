// rea decompile_all
// name: FUN_100572ed8
// address: 0x100572ed8
// body: available
// range: 0x100572ed8-0x100573113 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

String FUN_100572ed8(void)

{
  Locale LVar1;
  NSString *pNVar2;
  NSString *pNVar3;
  ID IVar4;
  undefined *puVar5;
  LanguageCode LVar6;
  LanguageCode LVar7;
  char *pcVar9;
  char *pcVar10;
  long extraout_x8;
  long extraout_x8_00;
  ID unaff_x20;
  undefined1 *puVar11;
  long lVar12;
  String SVar13;
  Language LVar14;
  undefined7 extraout_var;
  Locale LVar8;
  
  LVar1.unknown._0_1_ = Swift::_stdlib_isOSVersionAtLeast(0xd,0,0);
  LVar1.unknown._1_7_ = extraout_var;
  SVar13 = Foundation::Locale::get_identifier(LVar1);
  LVar8.unknown = SVar13.bridgeObject;
  pNVar2 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  pNVar3 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  pcVar9 = "pathForResource:ofType:";
  IVar4 = _objc_msgSend(unaff_x20,"pathForResource:ofType:",pNVar2,pNVar3);
  if (((byte)LVar1.unknown & 1) == 0) {
    if (IVar4 != 0) goto LAB_10057305c;
    _swift_bridgeObjectRelease();
    Foundation::Locale::_get_languageCode(LVar8);
    pcVar10 = pcVar9;
    FUN_100573114();
    SVar13.bridgeObject = pcVar10;
    SVar13.str = LVar8.unknown;
  }
  else {
    if (IVar4 != 0) {
LAB_10057305c:
      SVar13 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
      _swift_bridgeObjectRelease(LVar8.unknown);
      return SVar13;
    }
    _swift_bridgeObjectRelease(LVar8.unknown);
    puVar5 = &DAT_100781af8;
    FUN_1001be828();
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
    puVar11 = &stack0xffffffffffffffb0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
    LVar14 = Foundation::Locale::Language::typeMetadataAccessor();
    pcVar9 = LVar14.rawValue.str;
    lVar12 = *(long *)(pcVar9 + -8);
    LVar1.unknown = pcVar9;
    (*(code *)PTR____chkstk_darwin_1006fe2d8)
              (*(undefined8 *)(lVar12 + 0x40),pcVar9,LVar14.rawValue.bridgeObject);
    LVar14 = Foundation::Locale::get_language(LVar1);
    Foundation::Locale::Language::_get_languageCode(LVar14);
    (**(code **)(lVar12 + 8))((long)puVar11 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0),pcVar9);
    LVar6 = Foundation::Locale::LanguageCode::typeMetadataAccessor();
    lVar12 = *(long *)(LVar6.unknown + -8);
    LVar7.unknown = puVar11;
    (**(code **)(lVar12 + 0x30))(puVar11,1,LVar6.unknown);
    if ((int)LVar7.unknown == 1) {
      FUN_100573200(puVar11);
      SVar13 = (String)ZEXT816(0);
    }
    else {
      SVar13 = Foundation::Locale::LanguageCode::get_identifier(LVar7);
      (**(code **)(lVar12 + 8))(puVar11,LVar6.unknown);
    }
    pcVar9 = SVar13.bridgeObject;
    FUN_100573114(SVar13.str,pcVar9);
  }
  _swift_bridgeObjectRelease(pcVar9);
  return SVar13;
}

