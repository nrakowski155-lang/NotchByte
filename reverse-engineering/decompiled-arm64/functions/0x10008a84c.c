// rea decompile_all
// name: FUN_10008a84c
// address: 0x10008a84c
// body: available
// range: 0x10008a84c-0x10008a8bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double FUN_10008a84c(double param_1,double param_2)

{
  code *pcVar1;
  ulong uVar2;
  
  if ((ulong)ABS(param_2 - param_1) < 0x7ff0000000000000) {
    uVar2 = 0x20000000000001;
    thunk_FUN_10013a9f4();
    if (uVar2 != 0x20000000000000) {
      param_2 = (param_2 - param_1) * ((double)uVar2 / 9007199254740992.0) + param_1;
    }
    return param_2;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x10008a8c0);
  (*pcVar1)();
}

