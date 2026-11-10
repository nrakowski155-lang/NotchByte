// rea decompile_all
// name: FUN_1002fa43c
// address: 0x1002fa43c
// body: available
// range: 0x1002fa43c-0x1002fa57f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002fa57c to 0x10059cf1c _abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002fa43c(long param_1,ulong *param_2,ulong param_3)

{
  ulong *puVar1;
  ulong uVar2;
  ulong uVar3;
  ulong *puVar4;
  ulong uVar5;
  ulong uVar6;
  ulong *puVar7;
  
  if (*(int *)(param_1 + 4) == 1) {
LAB_1002fa57c:
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  puVar1 = (ulong *)(param_1 + 8);
  uVar6 = *(ulong *)(param_1 + 0xd0);
  uVar5 = *(ulong *)(param_1 + 0xd8);
  uVar3 = uVar6;
  if (uVar5 != 0) {
    uVar2 = uVar6 - uVar5;
    if (uVar6 < uVar5 || uVar2 == 0) {
      FUN_10032f33c();
      goto LAB_1002fa57c;
    }
    puVar4 = puVar1;
    uVar5 = uVar2;
    puVar7 = param_2;
    if (param_3 <= uVar2) {
      uVar5 = param_3;
    }
    for (; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(byte *)((long)puVar4 + *(long *)(param_1 + 0xd8)) =
           *(byte *)((long)puVar4 + *(long *)(param_1 + 0xd8)) ^ (byte)*puVar7;
      puVar4 = (ulong *)((long)puVar4 + 1);
      puVar7 = (ulong *)((long)puVar7 + 1);
    }
    if (param_3 < uVar2) {
      param_3 = *(long *)(param_1 + 0xd8) + param_3;
      goto LAB_1002fa55c;
    }
    FUN_1002fa6a8(puVar1);
    param_2 = (ulong *)((long)param_2 + uVar2);
    uVar3 = *(ulong *)(param_1 + 0xd0);
    param_3 = param_3 - uVar2;
  }
  if (uVar3 <= param_3) {
    do {
      puVar4 = param_2;
      puVar7 = puVar1;
      uVar5 = uVar6 >> 3;
      if (7 < uVar6) {
        do {
          *puVar7 = *puVar7 ^ *puVar4;
          uVar5 = uVar5 - 1;
          puVar4 = puVar4 + 1;
          puVar7 = puVar7 + 1;
        } while (uVar5 != 0);
      }
      FUN_1002fa6a8(puVar1);
      uVar5 = *(ulong *)(param_1 + 0xd0);
      param_2 = (ulong *)((long)param_2 + uVar5);
      param_3 = param_3 - uVar5;
    } while (uVar5 <= param_3);
  }
  if (param_3 != 0) {
    uVar6 = 0;
    do {
      *(byte *)((long)puVar1 + uVar6) =
           *(byte *)((long)puVar1 + uVar6) ^ *(byte *)((long)param_2 + uVar6);
      uVar6 = uVar6 + 1;
    } while (param_3 != uVar6);
  }
LAB_1002fa55c:
  *(ulong *)(param_1 + 0xd8) = param_3;
  return;
}

