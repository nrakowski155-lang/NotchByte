// rea decompile_all
// name: FUN_100093a88
// address: 0x100093a88
// body: available
// range: 0x100093a88-0x100093d13 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100093a88(void)

{
  code *pcVar1;
  Locale LVar2;
  LocalizationValue LVar3;
  NSString *pNVar4;
  NSString *pNVar5;
  ID IVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined *puVar9;
  char *pcVar10;
  byte bVar11;
  byte bVar12;
  long extraout_x8;
  long extraout_x8_00;
  String SVar13;
  void *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  char *local_c8;
  void *pvStack_c0;
  ID local_b8;
  undefined8 uStack_b0;
  code *local_a8;
  NSString *pNStack_a0;
  byte local_98;
  undefined8 local_90;
  code *pcStack_88;
  NSString *local_80;
  byte local_78;
  byte local_70;
  byte local_68;
  
  LVar2 = Foundation::Locale::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(LVar2.unknown + -8) + 0x40));
  LVar3 = LocalizationValue::_typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(LVar3.unknown + -8) + 0x40));
  SVar13.bridgeObject = (void *)0xe700000000000000;
  SVar13.str = (char *)0x6c6172656e6547;
  LVar3 = LocalizationValue::_init(SVar13);
  Foundation::Locale::get_current((Locale)LVar3.unknown);
  SVar13 = (extension_Foundation)::Swift::String::_init
                     ((undefined *)
                      ((long)&local_e0 +
                      (-(extraout_x8_00 + 0xfU & 0xfffffffffffffff0) -
                      (extraout_x8 + 0xfU & 0xfffffffffffffff0))),(Locale)0x0);
  pNVar4 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  pNVar5 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  bVar11 = (byte)pNVar5;
  pcVar10 = "imageWithSystemSymbolName:accessibilityDescription:";
  IVar6 = NSImage::imageWithSystemSymbolName_accessibilityDescription_
                    ((ID)&_OBJC_CLASS___NSImage,
                     "imageWithSystemSymbolName:accessibilityDescription:");
  if (IVar6 != 0) {
    local_e0 = SVar13.bridgeObject;
    if (DAT_100759c30 != -1) {
      pcVar1 = FUN_100140564;
      _swift_once(&DAT_100759c30);
      pcVar10 = (char *)pcVar1;
    }
    uVar7 = DAT_100782c38;
    _swift_retain();
    FUN_10049b18c();
    pcVar1 = (code *)pcVar10;
    pNVar5 = pNVar4;
    bVar12 = bVar11;
    if (DAT_100759c38 != -1) {
      pcVar1 = FUN_100140648;
      _swift_once(&DAT_100759c38);
    }
    uVar8 = DAT_100782c40;
    _swift_retain();
    FUN_10049b18c();
    puVar9 = &DAT_100762d28;
    local_70 = bVar12 & 1;
    local_68 = bVar11 & 1;
    FUN_1000025c4(&DAT_100762d28);
    local_d8 = 0x6c6172656e6567;
    uStack_d0 = 0xe700000000000000;
    pvStack_c0 = local_e0;
    local_c8 = SVar13.str;
    local_b8 = IVar6;
    uStack_b0 = uVar7;
    local_a8 = (code *)pcVar10;
    pNStack_a0 = pNVar4;
    local_98 = bVar11 & 1;
    local_90 = uVar8;
    pcStack_88 = pcVar1;
    local_80 = pNVar5;
    local_78 = bVar12 & 1;
    FUN_1004a2fa8(&local_d8,puVar9);
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x100093d14);
  (*pcVar1)();
}

