// rea decompile_all
// name: FUN_1002fba88
// address: 0x1002fba88
// body: available
// range: 0x1002fba88-0x1002fbabf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002fbabc to 0x10032f3b4 FUN_10032f3b4 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_1002fba88(ulong param_1)

{
  uint uVar1;
  uint uVar2;
  
  if (((uint)(param_1 >> 1) & 0x7fffffff) < 0xd01) {
    uVar2 = (uint)param_1;
    uVar1 = uVar2;
    if (0xd00 < uVar2) {
      uVar1 = 0;
    }
    if (uVar2 < 0xd02) {
      uVar2 = 0xd01;
    }
    return (uVar2 - 0xd01 | uVar1) & 0xffff;
  }
                    /* WARNING: Subroutine does not return */
  FUN_10032f3b4();
}

