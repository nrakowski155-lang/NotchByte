// rea decompile_all
// name: FUN_1002a29bc
// address: 0x1002a29bc
// body: available
// range: 0x1002a29bc-0x1002a29ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002a29fc to 0x10032c0c8 FUN_10032c0c8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1002a29bc(long *param_1)

{
  byte *pbVar1;
  long *plVar2;
  long *plVar3;
  
  if (*param_1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_10032c0c8();
  }
  if ((char)param_1[1] != '\0') {
    pbVar1 = (byte *)(param_1 + 4);
    plVar2 = param_1 + 2;
    plVar3 = param_1 + 3;
    param_1 = (long *)(*(ulong *)(*plVar2 + 8) - (*plVar3 + (ulong)*pbVar1));
    if (*plVar3 + (ulong)*pbVar1 <= *(ulong *)(*plVar2 + 8)) {
      return param_1;
    }
    FUN_10032c0f0();
  }
  return (long *)param_1[3];
}

