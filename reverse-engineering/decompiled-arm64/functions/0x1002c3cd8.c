// rea decompile_all
// name: FUN_1002c3cd8
// address: 0x1002c3cd8
// body: available
// range: 0x1002c3cd8-0x1002c3e2b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002c3e28 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002c3cd8(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,void *param_4,
                  ulong param_5)

{
  undefined8 *puVar1;
  byte bVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined8 local_78;
  undefined8 local_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  iVar3 = -1;
  if ((param_5 - 0x10 < 0x7fffffe8) && ((param_5 & 7) == 0)) {
    puVar1 = (undefined8 *)&DAT_10063dc45;
    if (param_2 != (undefined8 *)0x0) {
      puVar1 = param_2;
    }
    _memmove(param_3 + 1,param_4,param_5);
    lVar4 = 0;
    local_78 = *puVar1;
    lVar5 = 1;
    do {
      lVar6 = 8;
      lVar7 = lVar5;
      uVar8 = param_5 >> 3;
      do {
        local_70 = *(undefined8 *)((long)param_3 + lVar6);
        thunk_FUN_1002c4660(&local_78,&local_78,param_1);
        bVar2 = local_78._4_1_ ^ (byte)((ulong)lVar7 >> 0x18);
        local_78 = CONCAT35(CONCAT21(CONCAT11(local_78._7_1_ ^ (byte)lVar7,
                                              local_78._6_1_ ^ (byte)((ulong)lVar7 >> 8)),
                                     local_78._5_1_ ^ (byte)((ulong)lVar7 >> 0x10)),
                            CONCAT14(bVar2,(undefined4)local_78));
        *(undefined8 *)((long)param_3 + lVar6) = local_70;
        lVar7 = lVar7 + 1;
        lVar6 = lVar6 + 8;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
      lVar4 = lVar4 + 1;
      lVar5 = lVar5 + (param_5 >> 3);
    } while (lVar4 != 6);
    *param_3 = local_78;
    iVar3 = (int)param_5 + 8;
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(iVar3);
}

