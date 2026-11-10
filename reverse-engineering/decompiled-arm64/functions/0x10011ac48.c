// rea decompile_all
// name: FUN_10011ac48
// address: 0x10011ac48
// body: available
// range: 0x10011ac48-0x10011aedb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10011ac48(undefined8 *param_1)

{
  Locale LVar1;
  LocalizationValue LVar2;
  long extraout_x8;
  long extraout_x8_00;
  LocalizationValue localized;
  String SVar3;
  String SVar4;
  String SVar5;
  String SVar6;
  undefined1 auStack_70 [16];
  
  LVar1 = Foundation::Locale::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(LVar1.unknown + -8) + 0x40));
  LVar2 = LocalizationValue::_typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(LVar2.unknown + -8) + 0x40));
  localized.unknown =
       auStack_70 +
       (-(extraout_x8_00 + 0xfU & 0xfffffffffffffff0) - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  SVar3.bridgeObject = (void *)0x80000001005a7140;
  SVar3.str = (char *)0xd000000000000029;
  LVar2 = LocalizationValue::_init(SVar3);
  Foundation::Locale::get_current((Locale)LVar2.unknown);
  SVar3 = (extension_Foundation)::Swift::String::_init(localized,(Locale)0x0);
  SVar4.bridgeObject = (void *)0x80000001005a7170;
  SVar4.str = (char *)0xd000000000000032;
  LVar2 = LocalizationValue::_init(SVar4);
  Foundation::Locale::get_current((Locale)LVar2.unknown);
  SVar4 = (extension_Foundation)::Swift::String::_init(localized,(Locale)0x0);
  SVar5.bridgeObject = (void *)0x80000001005a71b0;
  SVar5.str = (char *)0xd000000000000030;
  LVar2 = LocalizationValue::_init(SVar5);
  Foundation::Locale::get_current((Locale)LVar2.unknown);
  SVar5 = (extension_Foundation)::Swift::String::_init(localized,(Locale)0x0);
  SVar6.bridgeObject = (void *)0x80000001005a71f0;
  SVar6.str = (char *)0xd000000000000031;
  LVar2 = LocalizationValue::_init(SVar6);
  Foundation::Locale::get_current((Locale)LVar2.unknown);
  SVar6 = (extension_Foundation)::Swift::String::_init(localized,(Locale)0x0);
  *param_1 = 0x67617264;
  param_1[1] = 0xe400000000000000;
  *(String *)(param_1 + 2) = SVar3;
  param_1[4] = 0;
  param_1[5] = 0x67617264;
  param_1[6] = 0xe400000000000000;
  *(String *)(param_1 + 7) = SVar4;
  param_1[9] = 0xc056800000000000;
  param_1[10] = 0x6b63696c63;
  param_1[0xb] = &DAT_e500000000000000;
  *(String *)(param_1 + 0xc) = SVar5;
  param_1[0xe] = 0;
  param_1[0xf] = 0x79617274;
  param_1[0x10] = 0xe400000000000000;
  *(String *)(param_1 + 0x11) = SVar6;
  param_1[0x13] = 0;
  _swift_bridgeObjectRetain(SVar3.bridgeObject);
  _swift_bridgeObjectRetain(0xe400000000000000);
  _swift_bridgeObjectRetain(SVar4.bridgeObject);
  _swift_bridgeObjectRetain(&DAT_e500000000000000);
  _swift_bridgeObjectRetain(SVar5.bridgeObject);
  _swift_bridgeObjectRelease(SVar3.bridgeObject);
  _swift_bridgeObjectRelease(0xe400000000000000);
  _swift_bridgeObjectRelease(SVar4.bridgeObject);
  _swift_bridgeObjectRelease(SVar5.bridgeObject);
  _swift_bridgeObjectRelease(&DAT_e500000000000000);
  return;
}

