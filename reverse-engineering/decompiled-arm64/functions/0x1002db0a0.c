// rea decompile_all
// name: FUN_1002db0a0
// address: 0x1002db0a0
// body: available
// range: 0x1002db0a0-0x1002db0ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002db0fc to 0x1002dce78 FUN_1002dce78 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002db0a0(long param_1)

{
  long lVar1;
  
  lVar1 = param_1;
  FUN_1002dcbe8();
  *(undefined4 *)(param_1 + 0x210) = 1;
  FUN_1002dcd74(param_1,param_1 + 0x168,lVar1);
  FUN_1002dce78(param_1,param_1 + 0x168,param_1 + 0x168,lVar1);
  FUN_1002dce78(param_1,param_1 + 0x168,param_1 + 0x168,lVar1);
  return;
}

