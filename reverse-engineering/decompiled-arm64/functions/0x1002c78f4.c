// rea decompile_all
// name: FUN_1002c78f4
// address: 0x1002c78f4
// body: available
// range: 0x1002c78f4-0x1002c79ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002c79a8 to 0x10032ceb0 FUN_10032ceb0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002c78f4(ulong *param_1,long *param_2,long *param_3)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  ulong *puVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  
  plVar1 = param_3;
  if ((int)param_3[1] <= (int)param_2[1]) {
    plVar1 = param_2;
    param_2 = param_3;
  }
  lVar2 = plVar1[1];
  lVar8 = (long)(int)lVar2;
  lVar3 = param_2[1];
  lVar7 = (long)(int)lVar3;
  puVar4 = param_1;
  FUN_1002c7ebc(param_1,lVar8 + 1);
  if ((int)puVar4 != 0) {
    *(int *)(param_1 + 1) = (int)(lVar8 + 1);
    uVar5 = *param_1;
    FUN_1002c7750(uVar5,*plVar1,*param_2,lVar7);
    if ((int)lVar3 < (int)lVar2) {
      do {
        if (1 < uVar5) {
                    /* WARNING: Subroutine does not return */
          FUN_10032ceb0();
        }
        uVar6 = *(ulong *)(*plVar1 + lVar7 * 8);
        lVar2 = uVar6 + uVar5;
        uVar5 = (ulong)CARRY8(uVar6,uVar5);
        uVar6 = *param_1;
        *(long *)(uVar6 + lVar7 * 8) = lVar2;
        lVar7 = lVar7 + 1;
      } while (lVar8 != lVar7);
    }
    else {
      uVar6 = *param_1;
    }
    *(ulong *)(uVar6 + lVar8 * 8) = uVar5;
  }
  return;
}

