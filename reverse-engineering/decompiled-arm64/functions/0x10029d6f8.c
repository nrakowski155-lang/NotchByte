// rea decompile_all
// name: FUN_10029d6f8
// address: 0x10029d6f8
// body: available
// range: 0x10029d6f8-0x10029d7bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10029d7b8 to 0x10032b948 FUN_10032b948 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10029d6f8(undefined8 *param_1,char *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  
  if (param_2 == (char *)0x0) {
    return;
  }
  if (*(long *)(param_2 + 0x18) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_10032b948();
  }
  if (*param_2 == '\x05') {
    puVar2 = (undefined4 *)0xffffffff;
  }
  else {
    uVar1 = *(uint *)(param_2 + 4);
    puVar2 = (undefined4 *)(ulong)uVar1;
    if ((int)uVar1 < 5) {
      if (uVar1 == 0xfffffffc) {
        puVar2 = (undefined4 *)0x10;
        FUN_1002fc430();
        if (puVar2 == (undefined4 *)0x0) {
          return;
        }
        *(undefined8 *)(puVar2 + 2) = 0;
        *puVar2 = 0xffffffff;
        goto LAB_10029d728;
      }
      if (uVar1 == 1) {
        *(int *)param_1 = (int)*(undefined8 *)(param_2 + 0x20);
        return;
      }
    }
    else {
      if (uVar1 == 5) {
        *param_1 = 1;
        return;
      }
      if (uVar1 == 6) {
        FUN_1002fd298();
        *param_1 = puVar2;
        return;
      }
    }
  }
  FUN_10029a33c();
LAB_10029d728:
  *param_1 = puVar2;
  return;
}

