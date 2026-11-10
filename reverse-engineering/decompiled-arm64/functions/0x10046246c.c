// rea decompile_all
// name: FUN_10046246c
// address: 0x10046246c
// body: available
// range: 0x10046246c-0x100462677 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100462674 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10046246c(long param_1,ulong param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  undefined8 uVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  long unaff_x19;
  long unaff_x21;
  long local_70;
  undefined1 local_68 [16];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar2 = (uint)(param_2 >> 0x20);
  uVar4 = uVar2 >> 0x1e;
  if (uVar2 >> 0x1e < 2) {
    if (uVar4 == 0) {
      local_68[0] = (undefined1)param_1;
      local_68[1] = (undefined1)((ulong)param_1 >> 8);
      local_68[2] = (undefined1)((ulong)param_1 >> 0x10);
      local_68[3] = (undefined1)((ulong)param_1 >> 0x18);
      local_68[4] = (undefined1)((ulong)param_1 >> 0x20);
      local_68[5] = (undefined1)((ulong)param_1 >> 0x28);
      local_68[6] = (undefined1)((ulong)param_1 >> 0x30);
      local_68[7] = (undefined1)((ulong)param_1 >> 0x38);
      local_68[8] = (undefined1)param_2;
      local_68[9] = (undefined1)(param_2 >> 8);
      local_68[10] = (undefined1)(param_2 >> 0x10);
      local_68[0xb] = (undefined1)(param_2 >> 0x18);
      local_68[0xc] = (undefined1)(param_2 >> 0x20);
      local_68[0xd] = (undefined1)(param_2 >> 0x28);
      FUN_100461938(&local_70,local_68,local_68 + (param_2 >> 0x30 & 0xff));
    }
    else {
      unaff_x19 = (long)(int)param_1;
      if (param_1 >> 0x20 < unaff_x19) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x100462674);
        (*pcVar3)();
      }
      _swift_retain(param_2 & 0x3fffffffffffffff);
      FUN_100462678(unaff_x19,param_1 >> 0x20,param_2 & 0x3fffffffffffffff,param_3,param_4,param_5,
                    param_6);
      FUN_1000863a4(param_1,param_2);
      local_70 = unaff_x19;
    }
  }
  else if (uVar4 == 2) {
    unaff_x19 = *(long *)(param_1 + 0x10);
    uVar1 = *(undefined8 *)(param_1 + 0x18);
    _swift_retain();
    _swift_retain(param_2 & 0x3fffffffffffffff);
    FUN_100462678(unaff_x19,uVar1,param_2 & 0x3fffffffffffffff,param_3,param_4,param_5,param_6);
    _swift_release(param_2 & 0x3fffffffffffffff);
    _swift_release(param_1);
    local_70 = unaff_x19;
  }
  else {
    local_68[8] = 0;
    local_68[9] = 0;
    local_68[10] = 0;
    local_68[0xb] = 0;
    local_68[0xc] = 0;
    local_68[0xd] = 0;
    local_68[0] = 0;
    local_68[1] = 0;
    local_68[2] = 0;
    local_68[3] = 0;
    local_68[4] = 0;
    local_68[5] = 0;
    local_68[6] = 0;
    local_68[7] = 0;
    FUN_100461938(&local_70,local_68,local_68);
  }
  if (unaff_x21 != 0) {
    local_70 = unaff_x19;
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_58) {
    return local_70;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

