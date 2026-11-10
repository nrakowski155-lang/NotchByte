// rea decompile_all
// name: FUN_10057bc3c
// address: 0x10057bc3c
// body: available
// range: 0x10057bc3c-0x10057bcd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

void FUN_10057bc3c(void)

{
  ID IVar1;
  ID IVar2;
  
  IVar1 = _objc_msgSend((ID)&_OBJC_CLASS___NSFont,"systemFontOfSize:",0x4030000000000000);
  IVar2 = _objc_msgSend((ID)&_OBJC_CLASS___NSColor,"textColor");
  DAT_100784850 = _objc_msgSend((ID)&_OBJC_CLASS___NSColor,"clearColor");
  DAT_100784840 = IVar1;
  DAT_100784848 = IVar2;
  return;
}

