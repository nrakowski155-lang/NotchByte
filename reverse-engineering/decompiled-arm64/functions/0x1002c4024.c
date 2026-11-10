// rea decompile_all
// name: FUN_1002c4024
// address: 0x1002c4024
// body: available
// range: 0x1002c4024-0x1002c416f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002c416c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002c4024(ulong param_1,undefined8 param_2,ulong *param_3,ulong param_4,void *param_5,
                  ulong param_6)

{
  uint uVar1;
  void *pvVar2;
  void *pvVar3;
  undefined4 local_68;
  uint uStack_64;
  undefined8 local_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  pvVar3 = (void *)(param_6 + 7 & 0xfffffffffffffff8);
  *param_3 = 0;
  if (param_6 - 0x100000000 < 0xffffffff00000001 || param_4 < (long)pvVar3 + 8U) goto LAB_1002c4138;
  uVar1 = ((uint)param_6 & 0xff00ff00) >> 8 | ((uint)param_6 & 0xff00ff) << 8;
  uStack_64 = uVar1 >> 0x10 | uVar1 << 0x10;
  local_68 = 0xa65959a6;
  if (param_6 < 9) {
    local_60 = 0;
    ___memcpy_chk(&local_60,param_5,param_6,8);
    thunk_FUN_1002c4660(&local_68,param_2,param_1);
    param_1 = 0x10;
  }
  else {
    pvVar2 = pvVar3;
    FUN_1002fc430();
    if (pvVar2 == (void *)0x0) goto LAB_1002c4138;
    *(undefined8 *)((long)pvVar2 + (long)pvVar3 + -8) = 0;
    _memcpy(pvVar2,param_5,param_6);
    FUN_1002c3cd8(param_1,&local_68,param_2,pvVar2,pvVar3);
    FUN_1002fc508(pvVar2);
    if ((int)param_1 < 0) goto LAB_1002c4138;
    param_1 = param_1 & 0xffffffff;
  }
  *param_3 = param_1;
LAB_1002c4138:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

