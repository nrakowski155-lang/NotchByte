// rea decompile_all
// name: _TtC8Settings24SettingsWindowController::initWithWindow:
// address: 0x1004a8370
// body: available
// range: 0x1004a8370-0x1004a8417 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

ID _TtC8Settings24SettingsWindowController::initWithWindow_(ID param_1,SEL param_2,ID param_3)

{
  long lVar1;
  code *pcVar2;
  ID IVar3;
  String SVar4;
  
  lVar1 = tabViewController;
  IVar3 = 0;
  FUN_1004a7814();
  _swift_getObjCClassFromMetadata();
  _objc_allocWithZone();
  IVar3 = _objc_msgSend(IVar3,"init");
  *(ID *)(param_1 + lVar1) = IVar3;
  SVar4.bridgeObject = (void *)0x2;
  SVar4.str = (char *)0xb;
  Swift::_assertionFailure
            ((StaticString)0x1005a93e0,SVar4,(StaticString)0xd000000000000059,0x80000001005c3250,
             0x5c3240);
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x1004a8418);
  (*pcVar2)();
}

