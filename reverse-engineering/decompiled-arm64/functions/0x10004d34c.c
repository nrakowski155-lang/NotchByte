// rea decompile_all
// name: _TtCV9NotchNook12FileDropView12DropAreaView::performDragOperation:
// address: 0x10004d34c
// body: available
// range: 0x10004d34c-0x10004d3a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

bool _TtCV9NotchNook12FileDropView12DropAreaView::performDragOperation_
               (ID param_1,SEL param_2,ID param_3)

{
  ID IVar1;
  
  _swift_unknownObjectRetain(param_3);
  IVar1 = param_3;
  FUN_10004d2bc();
  _swift_unknownObjectRelease(param_3);
  return (uint)IVar1 & 1;
}

