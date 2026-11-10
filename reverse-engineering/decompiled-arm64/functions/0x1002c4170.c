// rea decompile_all
// name: FUN_1002c4170
// address: 0x1002c4170
// body: available
// range: 0x1002c4170-0x1002c42df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002c42dc to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002c4170(undefined8 param_1,undefined8 *param_2,ulong *param_3,ulong param_4,
                  undefined8 param_5,ulong param_6)

{
  uint uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_1006fe318;
  *param_3 = 0;
  if ((0xf < param_6) && (param_6 - 8 <= param_4)) {
    if (param_6 == 0x10) {
      thunk_FUN_1002c46c0(param_5,&local_50,param_1);
      local_40 = local_50;
      *param_2 = uStack_48;
    }
    else {
      FUN_1002c3ec8(param_1,param_2,&local_40,param_5,param_6);
      if ((int)param_1 == 0) goto LAB_1002c42ac;
      if ((param_6 & 7) != 0) {
        FUN_10032ce38();
        goto LAB_1002c42dc;
      }
    }
    puVar2 = &local_40;
    FUN_1002fc604(puVar2,&DAT_10063dc4d,4);
    lVar4 = 0;
    uVar1 = (local_40._4_4_ & 0xff00ff00) >> 8 | (local_40._4_4_ & 0xff00ff) << 8;
    uVar3 = (ulong)(uVar1 >> 0x10 | uVar1 << 0x10);
    uVar5 = 0;
    if (local_40._4_4_ != 0) {
      uVar5 = (long)((long)(int)puVar2 - 1U & ((long)(int)puVar2 ^ 0xffffffffffffffffU)) >> 0x3f;
    }
    if (7 < (uVar3 - 1 ^ param_6 - 9)) {
      uVar5 = 0;
    }
    uVar6 = 0xe - param_6;
    do {
      uVar7 = (long)((ulong)*(byte *)((long)param_2 + lVar4 + (param_6 - 0xf)) - 1) >> 0x3f;
      if ((long)(((param_6 - 0xf) - uVar3) + lVar4 & uVar6) < 0) {
        uVar7 = 0xffffffffffffffff;
      }
      uVar5 = uVar7 & uVar5;
      lVar4 = lVar4 + 1;
      uVar6 = uVar6 - 1;
    } while (lVar4 != 7);
    *param_3 = uVar5 & uVar3;
  }
LAB_1002c42ac:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_38) {
    return;
  }
LAB_1002c42dc:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

