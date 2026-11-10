// rea decompile_all
// name: FUN_100323ad0
// address: 0x100323ad0
// body: available
// range: 0x100323ad0-0x100323b37 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100323b08 to 0x1003239a0 FUN_1003239a0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_100323ad0(long param_1,long param_2)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  
  plVar4 = *(long **)(param_2 + 0x88);
  if ((plVar4 != (long *)0x0) && ((*plVar4 != 0 || (plVar4[1] != 0)))) {
    uVar2 = (ulong)*(uint *)(param_1 + 0x10);
    FUN_1003239a0(uVar2,param_2);
    return uVar2;
  }
  lVar3 = param_2;
  FUN_10031e31c();
  uVar2 = 3;
  if ((int)lVar3 != 0) {
    uVar1 = 3;
    if ((*(byte *)(param_2 + 0x31) & 0x20) != 0) {
      uVar1 = 1;
    }
    uVar2 = (ulong)uVar1;
  }
  return uVar2;
}

