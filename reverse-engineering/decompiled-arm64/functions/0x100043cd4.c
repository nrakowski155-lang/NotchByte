// rea decompile_all
// name: FUN_100043cd4
// address: 0x100043cd4
// body: available
// range: 0x100043cd4-0x100043ecf inclusive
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

ID FUN_100043cd4(undefined8 param_1)

{
  undefined *self;
  ID self_00;
  ID IVar1;
  
  self = &_OBJC_CLASS___NSTextField;
  _objc_allocWithZone();
  self_00 = _objc_msgSend((ID)self,"init");
  _objc_msgSend(self_00,"setEditable:",0);
  _objc_msgSend(self_00,"setBordered:",0);
  _objc_msgSend(self_00,"setDrawsBackground:",0);
  _objc_msgSend(self_00,"setAlignment:",1);
  IVar1 = NSFont::systemFontOfSize_
                    ((ID)&_OBJC_CLASS___NSFont,"systemFontOfSize:",0x4024000000000000);
  _objc_msgSend(self_00,"setFont:",IVar1);
  IVar1 = _objc_msgSend(self_00,"cell");
  if (IVar1 != 0) {
    _objc_msgSend(IVar1,"setWraps:",1);
  }
  IVar1 = _objc_msgSend(self_00,"cell");
  _objc_msgSend(IVar1,"setScrollable:",0);
  IVar1 = _objc_msgSend(self_00,"cell");
  if (IVar1 != 0) {
    _objc_msgSend(IVar1,"setTruncatesLastVisibleLine:",1);
  }
  _objc_msgSend(self_00,"setUsesSingleLineMode:",0);
  _objc_msgSend(self_00,"setMaximumNumberOfLines:",2);
  _objc_msgSend(self_00,"setPreferredMaxLayoutWidth:",param_1);
  IVar1 = _objc_msgSend(self_00,"cell");
  _objc_msgSend(IVar1,"setUsesSingleLineMode:",0);
  return self_00;
}

