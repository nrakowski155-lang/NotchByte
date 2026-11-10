// rea decompile_all
// name: FUN_10035c698
// address: 0x10035c698
// body: available
// range: 0x10035c698-0x10035c6e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010035c6b8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10035c698(long param_1)

{
  code *pcVar1;
  _ArrayBuffer<undefined> _Var2;
  
  if (param_1 < 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10035c6e4);
    (*pcVar1)();
  }
  if (param_1 != 0) {
    _Var2 = Swift::Array<undefined>::_allocateBufferUninitialized(param_1,&DAT_100737cd0);
    *(long *)(_Var2.unknown + 0x10) = param_1;
    return;
  }
  return;
}

