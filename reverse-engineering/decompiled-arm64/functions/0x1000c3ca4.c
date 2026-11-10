// rea decompile_all
// name: FUN_1000c3ca4
// address: 0x1000c3ca4
// body: available
// range: 0x1000c3ca4-0x1000c3eab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1000c3ca4(void)

{
  code *pcVar1;
  Locale LVar2;
  LocalizationValue LVar3;
  NSString *pNVar4;
  NSString *pNVar5;
  ID IVar6;
  undefined8 uVar7;
  undefined *puVar8;
  char *pcVar9;
  byte bVar10;
  long extraout_x8;
  long extraout_x8_00;
  String SVar11;
  undefined1 auStack_a0 [8];
  ulong local_98 [2];
  String local_88;
  ID local_78;
  undefined8 uStack_70;
  code *local_68;
  NSString *pNStack_60;
  byte local_58;
  
  LVar2 = Foundation::Locale::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(LVar2.unknown + -8) + 0x40));
  LVar3 = LocalizationValue::_typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(LVar3.unknown + -8) + 0x40));
  SVar11.bridgeObject = (void *)0xe800000000000000;
  SVar11.str = (char *)0x7365727574736547;
  LVar3 = LocalizationValue::_init(SVar11);
  Foundation::Locale::get_current((Locale)LVar3.unknown);
  SVar11 = (extension_Foundation)::Swift::String::_init
                     ((LocalizationValue)
                      (auStack_a0 +
                      (-(extraout_x8_00 + 0xfU & 0xfffffffffffffff0) -
                      (extraout_x8 + 0xfU & 0xfffffffffffffff0))),(Locale)0x0);
  pNVar4 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  pNVar5 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  bVar10 = (byte)pNVar5;
  pcVar9 = "imageWithSystemSymbolName:accessibilityDescription:";
  IVar6 = NSImage::imageWithSystemSymbolName_accessibilityDescription_
                    ((ID)&_OBJC_CLASS___NSImage,
                     "imageWithSystemSymbolName:accessibilityDescription:");
  if (IVar6 != 0) {
    if (DAT_100759c38 != -1) {
      pcVar1 = FUN_100140648;
      _swift_once(&DAT_100759c38);
      pcVar9 = (char *)pcVar1;
    }
    uVar7 = DAT_100782c40;
    _swift_retain();
    FUN_10049b18c();
    local_98[0] = CONCAT71(local_98[0]._1_7_,bVar10) & 0xffffffffffffff01;
    puVar8 = &DAT_1007643d8;
    FUN_1000025c4(&DAT_1007643d8);
    local_98[0] = 0x7365727574736567;
    local_98[1] = 0xe800000000000000;
    local_88 = SVar11;
    local_78 = IVar6;
    uStack_70 = uVar7;
    local_68 = (code *)pcVar9;
    pNStack_60 = pNVar4;
    local_58 = bVar10 & 1;
    FUN_1004a2fa8(local_98,puVar8);
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1000c3eac);
  (*pcVar1)();
}

