// rea decompile_all
// name: FUN_10054a3c8
// address: 0x10054a3c8
// body: available
// range: 0x10054a3c8-0x10054a4b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined1  [16] FUN_10054a3c8(undefined8 param_1,ID param_2,long param_3)

{
  code *pcVar1;
  ID IVar2;
  ID IVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 auVar6 [16];
  
  IVar3 = param_2;
  (**(code **)(param_3 + 0x70))(param_2,param_3);
  if ((IVar3 == 0) || ((**(code **)(param_3 + 0x78))(param_2,param_3), param_2 == 0)) {
    IVar3 = Foundation::get_NSNotFound();
    pcVar5 = (char *)0x0;
  }
  else {
    IVar2 = _objc_msgSend(param_2,"string");
    if (IVar2 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10054a4b8);
      (*pcVar1)();
    }
    pcVar4 = "lineRangeForRange:";
    IVar2 = _objc_msgSend(IVar2,"lineRangeForRange:",param_1,0);
    pcVar5 = "characterRangeForGlyphRange:actualGlyphRange:";
    IVar3 = _objc_msgSend(IVar3,"characterRangeForGlyphRange:actualGlyphRange:",IVar2,pcVar4,0);
  }
  auVar6._8_8_ = pcVar5;
  auVar6._0_8_ = IVar3;
  return auVar6;
}

