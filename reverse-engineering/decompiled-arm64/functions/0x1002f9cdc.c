// rea decompile_all
// name: FUN_1002f9cdc
// address: 0x1002f9cdc
// body: available
// range: 0x1002f9cdc-0x1002f9d27 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002f9d24 to 0x10032f2a0 FUN_10032f2a0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002f9cdc(long param_1)

{
  ulong uVar1;
  ulong uVar2;
  
  uVar1 = param_1 + ((ulong)(uint)-(int)param_1 & 0xf);
  if ((uVar1 & 0xf) == 0) {
    uVar2 = uVar1;
    FUN_1002f9aac();
    if ((int)uVar2 != 0) {
      *(undefined2 *)(uVar1 + 0x57e) = 0;
      *(undefined4 *)(uVar1 + 0x57a) = 0;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_10032f2a0();
}

