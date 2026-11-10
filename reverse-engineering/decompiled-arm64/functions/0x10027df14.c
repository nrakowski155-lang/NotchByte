// rea decompile_all
// name: FUN_10027df14
// address: 0x10027df14
// body: available
// range: 0x10027df14-0x10027e19b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10027e198 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10027df14(undefined8 *param_1,long param_2,ulong param_3,long param_4,undefined8 param_5,
                  undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 uVar1;
  undefined8 uVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  long unaff_x21;
  undefined1 local_78 [16];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar3 = (uint)(param_3 >> 0x20);
  uVar5 = uVar3 >> 0x1e;
  if (uVar3 >> 0x1e < 2) {
    if (uVar5 == 0) {
      local_78[0] = (undefined1)param_2;
      local_78[1] = (undefined1)((ulong)param_2 >> 8);
      local_78[2] = (undefined1)((ulong)param_2 >> 0x10);
      local_78[3] = (undefined1)((ulong)param_2 >> 0x18);
      local_78[4] = (undefined1)((ulong)param_2 >> 0x20);
      local_78[5] = (undefined1)((ulong)param_2 >> 0x28);
      local_78[6] = (undefined1)((ulong)param_2 >> 0x30);
      local_78[7] = (undefined1)((ulong)param_2 >> 0x38);
      local_78[8] = (undefined1)param_3;
      local_78[9] = (undefined1)(param_3 >> 8);
      local_78[10] = (undefined1)(param_3 >> 0x10);
      local_78[0xb] = (undefined1)(param_3 >> 0x18);
      local_78[0xc] = (undefined1)(param_3 >> 0x20);
      local_78[0xd] = (undefined1)(param_3 >> 0x28);
      FUN_100331764(param_5,param_6,param_7,param_8,local_78,local_78 + (param_3 >> 0x30 & 0xff));
      _swift_release(param_4);
      if (unaff_x21 == 0) {
        *param_1 = param_5;
        param_1[1] = param_6;
      }
      goto LAB_10027e15c;
    }
    if (param_2 >> 0x20 < (long)(int)param_2) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x10027e198);
      (*pcVar4)();
    }
    _swift_retain(param_4);
    FUN_10008645c(param_2,param_3);
    FUN_10027e19c(param_1,(long)(int)param_2,param_2 >> 0x20,param_3 & 0x3fffffffffffffff,param_4,
                  param_5,param_6,param_7,param_8);
    FUN_1000863a4(param_2,param_3);
    param_2 = param_4;
  }
  else {
    if (uVar5 != 2) {
      local_78[8] = 0;
      local_78[9] = 0;
      local_78[10] = 0;
      local_78[0xb] = 0;
      local_78[0xc] = 0;
      local_78[0xd] = 0;
      local_78[0] = 0;
      local_78[1] = 0;
      local_78[2] = 0;
      local_78[3] = 0;
      local_78[4] = 0;
      local_78[5] = 0;
      local_78[6] = 0;
      local_78[7] = 0;
      FUN_100331764(param_5,param_6,param_7,param_8,local_78,local_78);
      _swift_release(param_4);
      if (unaff_x21 == 0) {
        *param_1 = param_5;
        param_1[1] = param_6;
      }
      goto LAB_10027e15c;
    }
    uVar1 = *(undefined8 *)(param_2 + 0x10);
    uVar2 = *(undefined8 *)(param_2 + 0x18);
    _swift_retain(param_4);
    _swift_retain(param_2);
    _swift_retain(param_3 & 0x3fffffffffffffff);
    FUN_10027e19c(param_1,uVar1,uVar2,param_3 & 0x3fffffffffffffff,param_4,param_5,param_6,param_7,
                  param_8);
    _swift_release(param_4);
    _swift_release(param_3 & 0x3fffffffffffffff);
  }
  _swift_release(param_2);
LAB_10027e15c:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

