// rea decompile_all
// name: FUN_100309dd4
// address: 0x100309dd4
// body: available
// range: 0x100309dd4-0x100309f27 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100309f24 to 0x10032f690 FUN_10032f690 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100309dd4(ulong *param_1,ulong *param_2,long param_3,code *param_4)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  
  if (param_1 != (ulong *)0x0) {
    if (param_1[4] == 0) {
      if (*param_1 != 0) {
        uVar2 = 0;
        do {
          if (*(long *)(param_1[1] + uVar2 * 8) == param_3) goto LAB_100309ef8;
          uVar2 = uVar2 + 1;
        } while (*param_1 != uVar2);
      }
    }
    else if (param_3 != 0) {
      uVar3 = *param_1;
      if (((int)param_1[2] == 0) && (1 < uVar3)) {
        uVar2 = 0;
        do {
          uVar3 = param_1[4];
          (*param_4)(uVar3,param_3,*(undefined8 *)(param_1[1] + uVar2 * 8));
          if ((int)uVar3 == 0) {
LAB_100309ef8:
            if (param_2 != (ulong *)0x0) {
              *param_2 = uVar2;
            }
            return 1;
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < *param_1);
      }
      else if (uVar3 != 0) {
        uVar4 = 0;
        do {
          uVar1 = (uVar3 - uVar4) - 1 >> 1;
          uVar2 = uVar4 + uVar1;
          if ((CARRY8(uVar4,uVar1)) || (uVar3 <= uVar2)) {
            FUN_10032f6b8();
LAB_100309f20:
            FUN_10032f668();
            goto LAB_100309f24;
          }
          uVar1 = param_1[4];
          (*param_4)(uVar1,param_3,*(undefined8 *)(param_1[1] + uVar2 * 8));
          if ((int)uVar1 < 1) {
            if (-1 < (int)uVar1) {
              if (uVar3 - uVar4 == 1) goto LAB_100309ef8;
              uVar2 = uVar2 + 1;
              if (uVar3 <= uVar2) goto LAB_100309f20;
            }
          }
          else {
            uVar4 = uVar2 + 1;
            uVar2 = uVar3;
          }
          uVar3 = uVar2;
        } while (uVar4 < uVar2);
        if (uVar4 != uVar2) {
LAB_100309f24:
                    /* WARNING: Subroutine does not return */
          FUN_10032f690();
        }
      }
    }
  }
  return 0;
}

