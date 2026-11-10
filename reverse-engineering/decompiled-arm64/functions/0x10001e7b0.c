// rea decompile_all
// name: FUN_10001e7b0
// address: 0x10001e7b0
// body: available
// range: 0x10001e7b0-0x10001ead7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_10001e7b0(void)

{
  code *pcVar1;
  undefined *puVar2;
  Locale LVar3;
  LocalizationValue LVar4;
  ID self;
  UTType UVar5;
  UTType UVar6;
  UTType *pUVar7;
  NSImage *nsImage;
  Image IVar8;
  undefined *puVar9;
  NSString *pNVar10;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar11;
  String SVar12;
  String SVar13;
  undefined auStack_70 [16];
  
  puVar2 = &DAT_10075f0b8;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  puVar9 = auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  LVar3 = Foundation::Locale::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(LVar3.unknown + -8) + 0x40));
  LVar4 = LocalizationValue::_typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(LVar4.unknown + -8) + 0x40));
  puVar2 = &DAT_10075f0c0;
  FUN_1000025c4();
  _swift_allocObject();
  *(undefined8 *)(puVar2 + 0x18) = 2;
  *(undefined8 *)(puVar2 + 0x10) = 1;
  SVar12.bridgeObject = (void *)0xe700000000000000;
  SVar12.str = (char *)0x706f7244726941;
  LVar4 = LocalizationValue::_init(SVar12);
  Foundation::Locale::get_current((Locale)LVar4.unknown);
  SVar12 = (extension_Foundation)::Swift::String::_init
                     ((LocalizationValue)
                      (puVar9 + (-(extraout_x8_01 + 0xfU & 0xfffffffffffffff0) -
                                (extraout_x8_00 + 0xfU & 0xfffffffffffffff0))),(Locale)0x0);
  self = NSWorkspace::sharedWorkspace((ID)&_OBJC_CLASS___NSWorkspace,"sharedWorkspace");
  SVar13.bridgeObject = (void *)0x80000001005a2830;
  SVar13.str = (char *)0xd000000000000011;
  UniformTypeIdentifiers::UTType::_init(SVar13);
  UVar5 = UniformTypeIdentifiers::UTType::typeMetadataAccessor();
  lVar11 = *(long *)(UVar5.unknown + -8);
  UVar6.unknown = puVar9;
  (**(code **)(lVar11 + 0x30))(puVar9,1,UVar5.unknown);
  if ((int)UVar6.unknown != 1) {
    pUVar7 = UniformTypeIdentifiers::UTType::_bridgeToObjectiveC(UVar6);
    (**(code **)(lVar11 + 8))(puVar9,UVar5.unknown);
    nsImage = (NSImage *)NSWorkspace::iconForContentType_(self,"iconForContentType:",pUVar7);
    IVar8 = SwiftUI::Image::init(nsImage);
    puVar9 = &DAT_10075f0c8;
    FUN_1000025c4();
    _swift_allocObject();
    *(undefined8 *)(puVar9 + 0x18) = 0xc;
    *(undefined8 *)(puVar9 + 0x10) = 6;
    *(undefined8 *)(puVar9 + 0x20) = *(undefined8 *)PTR__NSPasteboardTypeFileURL_1006fdfd8;
    pNVar10 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
    *(NSString **)(puVar9 + 0x28) = pNVar10;
    pNVar10 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
    *(NSString **)(puVar9 + 0x30) = pNVar10;
    pNVar10 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
    *(NSString **)(puVar9 + 0x38) = pNVar10;
    pNVar10 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
    *(NSString **)(puVar9 + 0x40) = pNVar10;
    pNVar10 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
    *(NSString **)(puVar9 + 0x48) = pNVar10;
    *(undefined8 *)(puVar2 + 0x20) = 0x706f7264726961;
    *(undefined8 *)(puVar2 + 0x28) = 0xe700000000000000;
    *(String *)(puVar2 + 0x30) = SVar12;
    *(undefined **)(puVar2 + 0x40) = IVar8.unknown;
    *(undefined **)(puVar2 + 0x48) = puVar9;
    *(code **)(puVar2 + 0x50) = thunk_FUN_10003c138;
    *(undefined8 *)(puVar2 + 0x58) = 0;
    DAT_100782a70 = puVar2;
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x10001ead8);
  (*pcVar1)();
}

