// rea decompile_all
// name: FUN_10058e83c
// address: 0x10058e83c
// body: available
// range: 0x10058e83c-0x10058e937 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined1  [16] FUN_10058e83c(undefined8 param_1)

{
  code *pcVar1;
  ID IVar2;
  ID IVar3;
  char *pcVar4;
  char *pcVar5;
  ID unaff_x20;
  undefined1 auVar6 [16];
  
  IVar2 = _objc_msgSend(unaff_x20,"layoutManager");
  if ((IVar2 == 0) || (IVar3 = _objc_msgSend(unaff_x20,"textStorage"), IVar3 == 0)) {
    IVar2 = Foundation::get_NSNotFound();
    pcVar5 = (char *)0x0;
  }
  else {
    IVar3 = _objc_msgSend(IVar3,"string");
    if (IVar3 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10058e938);
      (*pcVar1)();
    }
    pcVar4 = "lineRangeForRange:";
    IVar3 = _objc_msgSend(IVar3,"lineRangeForRange:",param_1,0);
    pcVar5 = "characterRangeForGlyphRange:actualGlyphRange:";
    IVar2 = _objc_msgSend(IVar2,"characterRangeForGlyphRange:actualGlyphRange:",IVar3,pcVar4,0);
  }
  auVar6._8_8_ = pcVar5;
  auVar6._0_8_ = IVar2;
  return auVar6;
}

