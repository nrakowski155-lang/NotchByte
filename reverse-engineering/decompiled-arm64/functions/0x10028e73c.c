// rea decompile_all
// name: FUN_10028e73c
// address: 0x10028e73c
// body: available
// range: 0x10028e73c-0x10028e93b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10028e938 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_10028e73c(long param_1,ulong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  code *pcVar2;
  undefined1 *puVar3;
  uint uVar4;
  long unaff_x21;
  uint uVar5;
  long lVar6;
  byte local_69;
  undefined1 local_68 [16];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar5 = (uint)(param_2 >> 0x20);
  uVar4 = uVar5 >> 0x1e;
  if (uVar5 >> 0x1e < 2) {
    if (uVar4 != 0) {
      lVar6 = (long)(int)param_1;
      if (param_1 >> 0x20 < lVar6) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10028e938);
        (*pcVar2)();
      }
      FUN_10008645c();
      FUN_10028f1c0(lVar6,param_1 >> 0x20,param_2 & 0x3fffffffffffffff,param_3,param_4);
      FUN_1000863a4(param_1,param_2);
      goto LAB_10028e8a4;
    }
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
    puVar3 = local_68 + (param_2 >> 0x30 & 0xff);
LAB_10028e8d0:
    FUN_10028e528(&local_69,local_68,puVar3,param_3,param_4);
    FUN_1000863a4(param_3,param_4);
    lVar6 = unaff_x21;
    if (unaff_x21 == 0) {
      uVar5 = (uint)local_69;
      goto LAB_10028e8fc;
    }
  }
  else {
    if (uVar4 != 2) {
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
      puVar3 = local_68;
      goto LAB_10028e8d0;
    }
    lVar6 = *(long *)(param_1 + 0x10);
    uVar1 = *(undefined8 *)(param_1 + 0x18);
    _swift_retain();
    _swift_retain(param_2 & 0x3fffffffffffffff);
    FUN_10028f1c0(lVar6,uVar1,param_2 & 0x3fffffffffffffff,param_3,param_4);
    _swift_release(param_2 & 0x3fffffffffffffff);
    _swift_release(param_1);
LAB_10028e8a4:
    uVar5 = (uint)lVar6;
    FUN_1000863a4(param_3,param_4);
    if (unaff_x21 == 0) goto LAB_10028e8fc;
  }
  uVar5 = (uint)lVar6;
LAB_10028e8fc:
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar5 & 1;
}

