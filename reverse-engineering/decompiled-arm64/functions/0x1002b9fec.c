// rea decompile_all
// name: FUN_1002b9fec
// address: 0x1002b9fec
// body: available
// range: 0x1002b9fec-0x1002ba037 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002ba028 to 0x1002ba2b4 FUN_1002ba2b4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1002b9fec(ulong param_1)

{
  code *pcVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  if ((*(long *)(param_1 + 0x28) == 0) ||
     (pcVar1 = *(code **)(*(long *)(param_1 + 0x28) + 0x20), pcVar1 == (code *)0x0)) {
    FUN_1002db590();
    if (param_1 == 0) {
      return 0;
    }
    FUN_1002d9d58();
    FUN_1002c811c();
    param_1 = param_1 & 0xffffffff;
  }
  else {
    (*pcVar1)();
  }
  FUN_1002ba2b4();
  return param_1;
}

