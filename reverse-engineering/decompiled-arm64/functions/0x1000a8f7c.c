// rea decompile_all
// name: FUN_1000a8f7c
// address: 0x1000a8f7c
// body: available
// range: 0x1000a8f7c-0x1000a8ff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000a8ff0 to 0x1000654b4 FUN_1000654b4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000a8f7c(undefined8 *param_1)

{
  _swift_release(*param_1);
  FUN_10001d6e4(param_1[1],param_1[2],*(undefined1 *)(param_1 + 3));
  _swift_release(param_1[4]);
  FUN_10001d6e4(param_1[5],param_1[6],*(undefined1 *)(param_1 + 7));
  FUN_10005b054(param_1[8],param_1[9],param_1[10],param_1[0xb],param_1[0xc],param_1[0xd],
                *(undefined1 *)(param_1 + 0xe));
  FUN_1000087c0(param_1[0xf],param_1[0x10],*(undefined1 *)(param_1 + 0x11));
  FUN_10000a20c(param_1[0x12],*(undefined1 *)(param_1 + 0x13));
  FUN_1000654b4(param_1[0x14],param_1[0x15],*(undefined1 *)(param_1 + 0x16));
  return;
}

