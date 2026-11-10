// rea decompile_all
// name: FUN_100573b7c
// address: 0x100573b7c
// body: available
// range: 0x100573b7c-0x100573cbf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

String FUN_100573b7c(undefined8 param_1,code *param_2)

{
  undefined1 auVar1 [16];
  undefined *self;
  NSString *pNVar2;
  ID IVar3;
  char *pcVar4;
  code *pcVar5;
  String SVar6;
  
  pcVar5 = param_2;
  if (DAT_10077e6f8 != -1) {
    pcVar5 = FUN_100526a6c;
    _swift_once(&DAT_10077e6f8);
  }
  FUN_100572ed8(param_1);
  if (pcVar5 == (code *)0x0) {
    SVar6 = (String)(ZEXT816(0xe000000000000000) << 0x40);
  }
  else {
    self = &_OBJC_CLASS___NSBundle;
    _objc_allocWithZone();
    pNVar2 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
    _swift_bridgeObjectRelease(pcVar5);
    pcVar4 = "initWithPath:";
    IVar3 = _objc_msgSend((ID)self,"initWithPath:",pNVar2);
    if (IVar3 == 0) {
      SVar6 = (String)(ZEXT816(0xe000000000000000) << 0x40);
    }
    else {
      FUN_100573368();
      SVar6.bridgeObject = pcVar4;
      SVar6.str = (char *)param_2;
      auVar1._8_8_ = 0;
      auVar1._0_8_ = IVar3;
      SVar6 = Foundation::_NSLocalizedString
                        (SVar6,(NSBundle *)0x0,(String)(auVar1 << 0x40),
                         (String)(ZEXT816(0xe000000000000000) << 0x40));
      _swift_bridgeObjectRelease(pcVar4);
    }
  }
  return SVar6;
}

