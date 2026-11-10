// rea decompile_all
// name: thunk_FUN_100086ca4
// address: 0x1001d765c
// body: available
// range: 0x1001d765c-0x1001d765f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_100086ca4(ulong param_1,_ArrayBuffer param_2)

{
  code *pcVar1;
  _ContiguousArrayBuffer<undefined> _Var2;
  ulong uVar3;
  
  _Var2 = Swift::_ArrayBuffer::get__native(param_2);
  if ((long)param_1 < 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100086ce4);
    (*pcVar1)();
  }
  uVar3 = *(ulong *)(_Var2.unknown + 0x10);
  _swift_release();
  if (param_1 < uVar3) {
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x100086ce8);
  (*pcVar1)();
}

