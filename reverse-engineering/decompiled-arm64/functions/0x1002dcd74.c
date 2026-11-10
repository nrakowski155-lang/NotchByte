// rea decompile_all
// name: FUN_1002dcd74
// address: 0x1002dcd74
// body: available
// range: 0x1002dcd74-0x1002dce0b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002dce08 to 0x10032e340 FUN_10032e340 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002dcd74(long param_1,ulong *param_2,ulong *param_3)

{
  uint uVar1;
  ulong *puVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar1 = *(uint *)(param_1 + 0x148);
  uVar3 = (ulong)uVar1;
  if ((int)uVar1 < 1) {
    uVar3 = 0;
  }
  else {
    uVar4 = 0;
    puVar2 = param_3;
    do {
      uVar4 = *puVar2 | uVar4;
      uVar3 = uVar3 - 1;
      puVar2 = puVar2 + 1;
    } while (uVar3 != 0);
    uVar3 = -(ulong)(uVar4 != 0);
  }
  puVar2 = param_2;
  FUN_1002c77a0(param_2,*(undefined8 *)(param_1 + 0x140),param_3,(long)(int)uVar1);
  if (puVar2 == (ulong *)0x0) {
    uVar4 = (ulong)*(uint *)(param_1 + 0x148);
    if (0 < (int)*(uint *)(param_1 + 0x148)) {
      do {
        *param_2 = *param_2 & uVar3;
        uVar4 = uVar4 - 1;
        param_2 = param_2 + 1;
      } while (uVar4 != 0);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_10032e340();
}

