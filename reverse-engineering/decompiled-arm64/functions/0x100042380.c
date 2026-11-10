// rea decompile_all
// name: FUN_100042380
// address: 0x100042380
// body: available
// range: 0x100042380-0x100042497 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ID FUN_100042380(void)

{
  undefined *self;
  ID self_00;
  ID IVar1;
  NSViewRepresentableContext NVar2;
  undefined8 local_38;
  
  self = &_OBJC_CLASS___NSTextField;
  _objc_allocWithZone();
  self_00 = _objc_msgSend((ID)self,"init");
  _objc_msgSend(self_00,"setAlignment:",1);
  IVar1 = NSFont::systemFontOfSize_
                    ((ID)&_OBJC_CLASS___NSFont,"systemFontOfSize:",0x402a000000000000);
  _objc_msgSend(self_00,"setFont:",IVar1);
  NVar2.unknown = &DAT_100760658;
  FUN_1000025c4();
  SwiftUI::NSViewRepresentableContext::_get_coordinator(NVar2);
  _objc_msgSend(self_00,"setDelegate:",local_38);
  _objc_msgSend(self_00,"setBezeled:",1);
  _objc_msgSend(self_00,"setEditable:",1);
  return self_00;
}

