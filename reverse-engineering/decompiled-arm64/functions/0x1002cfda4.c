// rea decompile_all
// name: FUN_1002cfda4
// address: 0x1002cfda4
// body: available
// range: 0x1002cfda4-0x1002cff6f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002cfe00 to 0x1002cde7c FUN_1002cde7c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1002cfe38 to 0x1002cfcb0 FUN_1002cfcb0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1002cff6c to 0x10032d680 FUN_10032d680 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002cfda4(long param_1,long param_2,ulong param_3,long param_4)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong *puVar7;
  ulong uVar8;
  
  if ((param_3 & param_3 - 1) == 0) {
    if (param_3 == 8) {
      FUN_1002cde7c(param_1,param_2);
      return;
    }
    if (param_3 < 0x10) {
      FUN_1002cfcb0(param_1,param_2,param_3,param_4);
      return;
    }
    uVar8 = param_3 >> 1;
    lVar6 = param_4 + param_3 * 0x10;
    lVar4 = param_2 + uVar8 * 8;
    lVar1 = param_4 + uVar8 * 8;
    lVar3 = lVar1;
    FUN_1002c77a0(lVar1,param_2,lVar4,uVar8);
    FUN_1002c77a0(param_4,lVar4,param_2,uVar8);
    FUN_1002c8528(param_4,-lVar3,param_4,lVar1,uVar8);
    lVar1 = param_4 + param_3 * 8;
    FUN_1002cfda4(lVar1,param_4,uVar8,lVar6);
    FUN_1002cfda4(param_1,param_2,uVar8,lVar6);
    lVar3 = param_1 + param_3 * 8;
    FUN_1002cfda4(lVar3,lVar4,uVar8,lVar6);
    lVar4 = param_4;
    FUN_1002c7750(param_4,param_1,lVar3,param_3);
    lVar3 = lVar1;
    FUN_1002c77a0(lVar1,param_4,lVar1,param_3);
    lVar6 = param_1 + uVar8 * 8;
    FUN_1002c7750(lVar6,lVar6,lVar1,param_3);
    uVar5 = (lVar4 - lVar3) + lVar6;
    uVar2 = param_3 + (param_3 >> 1);
    if (uVar2 < param_3 << 1) {
      lVar6 = param_3 - uVar8;
      puVar7 = (ulong *)(param_1 + uVar2 * 8);
      do {
        uVar2 = *puVar7 + uVar5;
        uVar5 = (ulong)CARRY8(*puVar7,uVar5);
        *puVar7 = uVar2;
        lVar6 = lVar6 + -1;
        puVar7 = puVar7 + 1;
      } while (lVar6 != 0);
    }
    if (uVar5 == 0) {
      return;
    }
  }
  else {
    FUN_10032d6a8();
  }
                    /* WARNING: Subroutine does not return */
  FUN_10032d680();
}

