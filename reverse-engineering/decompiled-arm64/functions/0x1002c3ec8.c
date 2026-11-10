// rea decompile_all
// name: FUN_1002c3ec8
// address: 0x1002c3ec8
// body: available
// range: 0x1002c3ec8-0x1002c4023 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002c4020 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002c3ec8(undefined8 param_1,void *param_2,undefined8 *param_3,undefined8 *param_4,
                  ulong param_5)

{
  byte bVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 local_78;
  undefined8 local_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (param_5 - 0x18 < 0x7fffffe8 && (param_5 & 7) == 0) {
    local_78 = *param_4;
    _memmove(param_2,param_4 + 1,param_5 - 8);
    uVar3 = param_5 >> 3;
    lVar4 = uVar3 * 6 + -6;
    uVar6 = 5;
    uVar7 = uVar3;
    lVar5 = lVar4;
    do {
      do {
        bVar1 = local_78._4_1_ ^ (byte)((ulong)lVar4 >> 0x18);
        local_78 = CONCAT35(CONCAT21(CONCAT11(local_78._7_1_ ^ (byte)lVar4,
                                              local_78._6_1_ ^ (byte)((ulong)lVar4 >> 8)),
                                     local_78._5_1_ ^ (byte)((ulong)lVar4 >> 0x10)),
                            CONCAT14(bVar1,(undefined4)local_78));
        local_70 = *(undefined8 *)((long)param_2 + uVar7 * 8 + -0x10);
        thunk_FUN_1002c46c0(&local_78,&local_78,param_1);
        *(undefined8 *)((long)param_2 + uVar7 * 8 + -0x10) = local_70;
        uVar7 = uVar7 - 1;
        lVar4 = lVar4 + -1;
      } while (uVar7 != 1);
      uVar6 = uVar6 - 1;
      lVar4 = lVar5 + (1 - (param_5 >> 3));
      uVar7 = uVar3;
      lVar5 = lVar4;
    } while (uVar6 < 6);
    *param_3 = local_78;
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar2);
}

