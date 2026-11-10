// rea decompile_all
// name: FUN_1001608b8
// address: 0x1001608b8
// body: available
// range: 0x1001608b8-0x100160a6f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1001608b8(void)

{
  code *pcVar1;
  Locale LVar2;
  LocalizationValue LVar3;
  NSString *pNVar4;
  NSString *pNVar5;
  ID IVar6;
  undefined *puVar7;
  long extraout_x8;
  long extraout_x8_00;
  String SVar8;
  undefined8 local_70;
  undefined8 uStack_68;
  String local_60;
  ID local_50;
  
  LVar2 = Foundation::Locale::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(LVar2.unknown + -8) + 0x40));
  LVar3 = LocalizationValue::_typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(LVar3.unknown + -8) + 0x40));
  SVar8.bridgeObject = (void *)0xe900000000000061;
  SVar8.str = (char *)0x65724120706f7244;
  LVar3 = LocalizationValue::_init(SVar8);
  Foundation::Locale::get_current((Locale)LVar3.unknown);
  SVar8 = (extension_Foundation)::Swift::String::_init
                    ((undefined *)
                     ((long)&local_70 +
                     (-(extraout_x8_00 + 0xfU & 0xfffffffffffffff0) -
                     (extraout_x8 + 0xfU & 0xfffffffffffffff0))),(Locale)0x0);
  pNVar4 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  pNVar5 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  IVar6 = NSImage::imageWithSystemSymbolName_accessibilityDescription_
                    ((ID)&_OBJC_CLASS___NSImage,
                     "imageWithSystemSymbolName:accessibilityDescription:",pNVar4,pNVar5);
  if (IVar6 != 0) {
    puVar7 = &DAT_100769f60;
    FUN_1000025c4(&DAT_100769f60);
    local_70 = 0x61657241706f7264;
    uStack_68 = 0xe800000000000000;
    local_60 = SVar8;
    local_50 = IVar6;
    FUN_1004a2fa8(&local_70,puVar7);
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x100160a70);
  (*pcVar1)();
}

