// rea decompile_all
// name: FUN_100251e34
// address: 0x100251e34
// body: available
// range: 0x100251e34-0x100251ea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100251ea0 to 0x1002527e8 FUN_1002527e8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100251e34(ulong param_1,ulong param_2,undefined8 param_3)

{
  if (((param_1 ^ 0xffffffffffffffff) & 0xf000000000000007) == 0) {
    FUN_100250fe0(param_2,param_3);
    param_1 = param_2;
  }
  else {
    _swift_retain(param_1 & 0x1fffffffffffffff);
    FUN_100250f38(param_1,param_2,param_3);
  }
  _swift_bridgeObjectRelease(param_3);
  FUN_1002527e8(param_1);
  return;
}

