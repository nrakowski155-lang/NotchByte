// rea decompile_all
// name: FUN_1000d856c
// address: 0x1000d856c
// body: available
// range: 0x1000d856c-0x1000d8747 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1000d856c(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  Locale LVar4;
  LocalizationValue LVar5;
  NSString *pNVar6;
  NSString *pNVar7;
  ID IVar8;
  undefined *puVar9;
  long extraout_x8;
  long extraout_x8_00;
  String SVar10;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 uStack_90;
  String local_88;
  ID local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60 [2];
  
  LVar4 = Foundation::Locale::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(LVar4.unknown + -8) + 0x40));
  LVar5 = LocalizationValue::_typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(LVar5.unknown + -8) + 0x40));
  SVar10.bridgeObject = (void *)0xe400000000000000;
  SVar10.str = (char *)0x6b6f6f4e;
  LVar5 = LocalizationValue::_init(SVar10);
  Foundation::Locale::get_current((Locale)LVar5.unknown);
  SVar10 = (extension_Foundation)::Swift::String::_init
                     ((LocalizationValue)
                      (auStack_a0 +
                      (-(extraout_x8_00 + 0xfU & 0xfffffffffffffff0) -
                      (extraout_x8 + 0xfU & 0xfffffffffffffff0))),(Locale)0x0);
  pNVar6 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  pNVar7 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  IVar8 = NSImage::imageWithSystemSymbolName_accessibilityDescription_
                    ((ID)&_OBJC_CLASS___NSImage,
                     "imageWithSystemSymbolName:accessibilityDescription:",pNVar6,pNVar7);
  if (IVar8 != 0) {
    local_60[0] = 0;
    SwiftUI::State::init(&local_98,local_60,PTR___type_metadata_for_Swift_Int_100701880);
    uVar2 = uStack_90;
    uVar1 = local_98;
    puVar9 = &DAT_100764ef0;
    FUN_1000025c4(&DAT_100764ef0);
    local_98 = 0x6b6f6f6e;
    uStack_90 = 0xe400000000000000;
    uStack_70 = uVar1;
    local_68 = uVar2;
    local_88 = SVar10;
    local_78 = IVar8;
    FUN_1004a2fa8(&local_98,puVar9);
    return;
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1,0x1000d8748);
  (*pcVar3)();
}

