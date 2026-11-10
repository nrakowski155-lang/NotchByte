// rea decompile_all
// name: FUN_1002bb034
// address: 0x1002bb034
// body: available
// range: 0x1002bb034-0x1002bb07b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002bb074 to 0x1002fc508 FUN_1002fc508 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002bb034(char *param_1,uint param_2)

{
  uint uVar1;
  char *pcVar2;
  
  if ((param_2 & 1) == 0) {
    FUN_10032ccf8();
    FUN_1002ba82c();
    if ((param_1 != (char *)0x0) &&
       (uVar1 = *(uint *)(param_1 + 0x180), *(uint *)(param_1 + 0x184) != uVar1)) {
      param_1[(ulong)uVar1 * 0x18 + 0x16] = param_1[(ulong)uVar1 * 0x18 + 0x16] | 1;
    }
    return;
  }
  pcVar2 = _strdup(param_1);
  if (pcVar2 != (char *)0x0) {
    FUN_1002bafdc();
  }
  if ((param_2 >> 1 & 1) != 0) {
    FUN_1002fc508(param_1);
    return;
  }
  return;
}

