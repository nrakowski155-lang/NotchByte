// rea decompile_all
// name: FUN_1000961c8
// address: 0x1000961c8
// body: available
// range: 0x1000961c8-0x1000963b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1000961c8(void)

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
  undefined1 auStack_90 [8];
  undefined8 local_88;
  undefined8 uStack_80;
  String local_78;
  ID local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 local_50 [2];
  
  LVar4 = Foundation::Locale::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(LVar4.unknown + -8) + 0x40));
  LVar5 = LocalizationValue::_typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(LVar5.unknown + -8) + 0x40));
  SVar10.bridgeObject = (void *)0xef73656974697669;
  SVar10.str = (char *)0x746341206576694c;
  LVar5 = LocalizationValue::_init(SVar10);
  Foundation::Locale::get_current((Locale)LVar5.unknown);
  SVar10 = (extension_Foundation)::Swift::String::_init
                     ((LocalizationValue)
                      (auStack_90 +
                      (-(extraout_x8_00 + 0xfU & 0xfffffffffffffff0) -
                      (extraout_x8 + 0xfU & 0xfffffffffffffff0))),(Locale)0x0);
  pNVar6 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  pNVar7 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  IVar8 = NSImage::imageWithSystemSymbolName_accessibilityDescription_
                    ((ID)&_OBJC_CLASS___NSImage,
                     "imageWithSystemSymbolName:accessibilityDescription:",pNVar6,pNVar7);
  if (IVar8 != 0) {
    local_50[0] = 0;
    SwiftUI::State::init(&local_88,local_50,PTR___type_metadata_for_Swift_Int_100701880);
    uVar2 = uStack_80;
    uVar1 = local_88;
    puVar9 = &DAT_100762f68;
    FUN_1000025c4(&DAT_100762f68);
    local_88 = 0x697463416576696c;
    uStack_80 = 0xee00736569746976;
    uStack_60 = uVar1;
    local_58 = uVar2;
    local_78 = SVar10;
    local_68 = IVar8;
    FUN_1004a2fa8(&local_88,puVar9);
    return;
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1,0x1000963b4);
  (*pcVar3)();
}

