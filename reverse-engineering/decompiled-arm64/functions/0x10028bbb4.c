// rea decompile_all
// name: FUN_10028bbb4
// address: 0x10028bbb4
// body: available
// range: 0x10028bbb4-0x10028bd97 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10028bd94 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_10028bbb4(code *param_1,undefined8 param_2,long param_3,ulong param_4)

{
  undefined8 uVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  long unaff_x21;
  code *pcVar5;
  byte local_69;
  undefined1 local_68 [16];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar4 = (uint)(param_4 >> 0x20);
  uVar3 = uVar4 >> 0x1e;
  if (uVar4 >> 0x1e < 2) {
    if (uVar3 == 0) {
      local_68[0] = (undefined1)param_3;
      local_68[1] = (undefined1)((ulong)param_3 >> 8);
      local_68[2] = (undefined1)((ulong)param_3 >> 0x10);
      local_68[3] = (undefined1)((ulong)param_3 >> 0x18);
      local_68[4] = (undefined1)((ulong)param_3 >> 0x20);
      local_68[5] = (undefined1)((ulong)param_3 >> 0x28);
      local_68[6] = (undefined1)((ulong)param_3 >> 0x30);
      local_68[7] = (undefined1)((ulong)param_3 >> 0x38);
      local_68[8] = (undefined1)param_4;
      local_68[9] = (undefined1)(param_4 >> 8);
      local_68[10] = (undefined1)(param_4 >> 0x10);
      local_68[0xb] = (undefined1)(param_4 >> 0x18);
      local_68[0xc] = (undefined1)(param_4 >> 0x20);
      local_68[0xd] = (undefined1)(param_4 >> 0x28);
      puVar2 = local_68 + (param_4 >> 0x30 & 0xff);
      goto LAB_10028bd44;
    }
    pcVar5 = (code *)(long)(int)param_3;
    if (param_3 >> 0x20 < (long)pcVar5) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1,0x10028bd94);
      (*pcVar5)();
    }
    _swift_retain(param_4 & 0x3fffffffffffffff);
    FUN_10028bd98(pcVar5,param_3 >> 0x20,param_1,param_2);
    uVar4 = (uint)pcVar5;
    FUN_1000863a4(param_3,param_4);
    param_1 = pcVar5;
joined_r0x00010028bcd0:
    if (unaff_x21 == 0) goto LAB_10028bd58;
  }
  else {
    if (uVar3 == 2) {
      pcVar5 = *(code **)(param_3 + 0x10);
      uVar1 = *(undefined8 *)(param_3 + 0x18);
      _swift_retain(param_3);
      _swift_retain(param_4 & 0x3fffffffffffffff);
      FUN_10028bd98(pcVar5,uVar1,param_1,param_2);
      uVar4 = (uint)pcVar5;
      _swift_release(param_4 & 0x3fffffffffffffff);
      _swift_release(param_3);
      param_1 = pcVar5;
      goto joined_r0x00010028bcd0;
    }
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
    puVar2 = local_68;
LAB_10028bd44:
    (*param_1)(&local_69,local_68,puVar2);
    if (unaff_x21 == 0) {
      uVar4 = (uint)local_69;
      goto LAB_10028bd58;
    }
  }
  uVar4 = (uint)param_1;
LAB_10028bd58:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_58) {
    return uVar4 & 1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

