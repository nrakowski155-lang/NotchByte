// rea decompile_all
// name: FUN_1002d008c
// address: 0x1002d008c
// body: available
// range: 0x1002d008c-0x1002d0153 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002d0150 to 0x10032d720 FUN_10032d720 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002d008c(ulong param_1,long param_2,long param_3,uint param_4,uint param_5)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  ulong *puVar4;
  long *plVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  
  if ((int)param_4 < 0) {
LAB_1002d0150:
                    /* WARNING: Subroutine does not return */
    FUN_10032d720();
  }
  uVar8 = (ulong)param_4;
  uVar2 = param_1;
  FUN_1002c77a0();
  if (param_5 != 0) {
    plVar3 = (long *)(param_1 + uVar8 * 8);
    if ((int)param_5 < 0) {
      uVar6 = 1;
      if (1 < (int)-param_5) {
        uVar6 = -param_5;
      }
      uVar7 = (ulong)uVar6;
      plVar5 = (long *)(param_3 + uVar8 * 8);
      do {
        if (1 < uVar2) goto LAB_1002d014c;
        uVar8 = -*plVar5;
        lVar1 = uVar8 - uVar2;
        uVar6 = (uint)(*plVar5 != 0);
        if (uVar8 < uVar2) {
          uVar6 = 1;
        }
        uVar2 = (ulong)uVar6;
        *plVar3 = lVar1;
        uVar7 = uVar7 - 1;
        plVar3 = plVar3 + 1;
        plVar5 = plVar5 + 1;
      } while (uVar7 != 0);
    }
    else {
      uVar7 = (ulong)param_5;
      puVar4 = (ulong *)(param_2 + uVar8 * 8);
      do {
        if (1 < uVar2) {
          FUN_10032d6d0();
LAB_1002d014c:
          FUN_10032d6f8();
          goto LAB_1002d0150;
        }
        lVar1 = *puVar4 - uVar2;
        uVar2 = (ulong)(*puVar4 < uVar2);
        *plVar3 = lVar1;
        uVar7 = uVar7 - 1;
        plVar3 = plVar3 + 1;
        puVar4 = puVar4 + 1;
      } while (uVar7 != 0);
    }
  }
  return;
}

