// rea decompile_all
// name: FUN_10030a0c8
// address: 0x10030a0c8
// body: available
// range: 0x10030a0c8-0x10030a19f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10030a19c to 0x10032f708 FUN_10032f708 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10030a0c8(ulong *param_1,code *param_2,ulong param_3,ulong param_4)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 uVar4;
  ulong uVar5;
  
  if ((param_4 <= param_3) || (*param_1 < param_4)) {
                    /* WARNING: Subroutine does not return */
    FUN_10032f708();
  }
  while( true ) {
    if ((long)param_3 < 0) {
      FUN_10032f6e0();
      return;
    }
    uVar3 = param_3 << 1 | 1;
    if (param_4 <= uVar3) break;
    uVar1 = param_1[4];
    (*param_2)(uVar1,*(undefined8 *)(param_1[1] + param_3 * 8),
               *(undefined8 *)(param_1[1] + uVar3 * 8));
    if (-1 < (int)uVar1) {
      uVar3 = param_3;
    }
    uVar1 = param_3 * 2 + 2;
    uVar5 = uVar3;
    if (uVar1 < param_4) {
      uVar2 = param_1[4];
      (*param_2)(uVar2,*(undefined8 *)(param_1[1] + uVar3 * 8),
                 *(undefined8 *)(param_1[1] + uVar1 * 8));
      uVar5 = uVar1;
      if (-1 < (int)uVar2) {
        uVar5 = uVar3;
      }
    }
    if (param_3 == uVar5) {
      return;
    }
    uVar3 = param_1[1];
    uVar4 = *(undefined8 *)(uVar3 + param_3 * 8);
    *(undefined8 *)(uVar3 + param_3 * 8) = *(undefined8 *)(uVar3 + uVar5 * 8);
    *(undefined8 *)(param_1[1] + uVar5 * 8) = uVar4;
    param_3 = uVar5;
  }
  return;
}

