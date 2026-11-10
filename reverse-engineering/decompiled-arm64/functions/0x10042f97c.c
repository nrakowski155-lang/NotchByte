// rea decompile_all
// name: FUN_10042f97c
// address: 0x10042f97c
// body: available
// range: 0x10042f97c-0x10042f9e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10042f9a4 to 0x10034e458 FUN_10034e458 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_10042f97c(long param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  
  uVar2 = *(ulong *)(param_1 + 8);
  if ((*(byte *)(param_1 + 0x28) & 1) == 0) {
    if ((*(byte *)(param_2 + 0x28) & 1) == 0) {
      lVar3 = *(long *)(param_1 + 0x20);
      lVar1 = *(long *)(param_2 + 0x20);
      FUN_100431678(uVar2,*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x18),
                    *(undefined8 *)(param_2 + 8),*(undefined8 *)(param_2 + 0x10),
                    *(undefined8 *)(param_2 + 0x18));
      return (ulong)((uint)uVar2 & (uint)(lVar3 == lVar1));
    }
  }
  else if ((*(byte *)(param_2 + 0x28) & 1) != 0) {
    FUN_10034e458();
    return uVar2;
  }
  return 0;
}

