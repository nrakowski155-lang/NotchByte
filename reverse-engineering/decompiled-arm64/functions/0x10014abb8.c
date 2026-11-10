// rea decompile_all
// name: FUN_10014abb8
// address: 0x10014abb8
// body: available
// range: 0x10014abb8-0x10014ace7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

ID FUN_10014abb8(void)

{
  undefined **ppuVar1;
  undefined *self;
  ID self_00;
  NSString *pNVar2;
  NSViewRepresentableContext NVar3;
  ID IVar4;
  long unaff_x20;
  undefined8 local_38;
  
  ppuVar1 = &PTR__OBJC_CLASS___NSSecureTextField_100746b18;
  if ((*(byte *)(unaff_x20 + 0x30) & 1) == 0) {
    ppuVar1 = &PTR__OBJC_CLASS___NSTextField_100746978;
  }
  self = *ppuVar1;
  _objc_allocWithZone();
  self_00 = _objc_msgSend((ID)self,"init");
  pNVar2 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _objc_msgSend(self_00,"setPlaceholderString:",pNVar2);
  NVar3.unknown = &DAT_100769310;
  FUN_1000025c4();
  SwiftUI::NSViewRepresentableContext::_get_coordinator(NVar3);
  _objc_msgSend(self_00,"setDelegate:",local_38);
  IVar4 = _objc_msgSend(self_00,"cell");
  if (IVar4 != 0) {
    _objc_msgSend(IVar4,"setWraps:",0);
  }
  IVar4 = _objc_msgSend(self_00,"cell");
  if (IVar4 != 0) {
    _objc_msgSend(IVar4,"setScrollable:",1);
  }
  return self_00;
}

