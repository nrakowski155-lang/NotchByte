// rea decompile_all
// name: FUN_1001081f4
// address: 0x1001081f4
// body: available
// range: 0x1001081f4-0x1001083ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1001081f4(void)

{
  Locale LVar1;
  LocalizationValue LVar2;
  undefined *puVar3;
  ID IVar4;
  long extraout_x8;
  long extraout_x8_00;
  LocalizationValue localized;
  String SVar5;
  String SVar6;
  String SVar7;
  undefined1 auStack_70 [16];
  
  LVar1 = Foundation::Locale::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(LVar1.unknown + -8) + 0x40));
  LVar2 = LocalizationValue::_typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(LVar2.unknown + -8) + 0x40));
  localized.unknown =
       auStack_70 +
       (-(extraout_x8_00 + 0xfU & 0xfffffffffffffff0) - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  SVar5.bridgeObject = (void *)0xed0000656c746954;
  SVar5.str = (char *)0x206e776f6e6b6e55;
  LVar2 = LocalizationValue::_init(SVar5);
  Foundation::Locale::get_current((Locale)LVar2.unknown);
  SVar5 = (extension_Foundation)::Swift::String::_init(localized,(Locale)0x0);
  SVar6.bridgeObject = (void *)0xee00747369747241;
  SVar6.str = (char *)0x206e776f6e6b6e55;
  LVar2 = LocalizationValue::_init(SVar6);
  Foundation::Locale::get_current((Locale)LVar2.unknown);
  SVar6 = (extension_Foundation)::Swift::String::_init(localized,(Locale)0x0);
  SVar7.bridgeObject = (void *)0xed00006d75626c41;
  SVar7.str = (char *)0x206e776f6e6b6e55;
  LVar2 = LocalizationValue::_init(SVar7);
  Foundation::Locale::get_current((Locale)LVar2.unknown);
  SVar7 = (extension_Foundation)::Swift::String::_init(localized,(Locale)0x0);
  puVar3 = &_OBJC_CLASS___NSImage;
  _objc_allocWithZone();
  IVar4 = _objc_msgSend((ID)puVar3,"init");
  puVar3 = &_OBJC_CLASS___NSImage;
  _objc_allocWithZone();
  DAT_100782bb8 = _objc_msgSend((ID)puVar3,"init");
  _DAT_100782b48 = SVar5;
  _DAT_100782b58 = SVar6;
  _DAT_100782b68 = SVar7;
  DAT_100782b78 = 0;
  DAT_100782b80 = 0xe000000000000000;
  DAT_100782b88 = 2;
  DAT_100782b90 = 0;
  DAT_100782b98 = 0xe000000000000000;
  DAT_100782ba0 = 0;
  DAT_100782ba8 = 0xe000000000000000;
  DAT_100782bb0 = IVar4;
  DAT_100782bc0 = 0;
  DAT_100782bc8 = 0;
  DAT_100782bd0 = 0;
  DAT_100782bd8 = 0xe000000000000000;
  return;
}

