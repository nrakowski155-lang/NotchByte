// rea decompile_all
// name: FUN_10027e288
// address: 0x10027e288
// body: available
// range: 0x10027e288-0x10027e453 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10027e450 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10027e288(undefined8 param_1,code *param_2,undefined8 param_3,long param_4,ulong param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  uint uVar3;
  code *pcVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined1 local_68 [16];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar3 = (uint)(param_5 >> 0x20);
  uVar6 = uVar3 >> 0x1e;
  if (uVar3 >> 0x1e < 2) {
    if (uVar6 != 0) {
      if (param_4 >> 0x20 < (long)(int)param_4) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10027e450);
        (*pcVar4)();
      }
      _swift_retain(param_5 & 0x3fffffffffffffff);
      FUN_10027e454(param_1,(long)(int)param_4,param_4 >> 0x20,param_2,param_3);
      FUN_1000863a4(param_4,param_5);
      goto LAB_10027e418;
    }
    local_68[0] = (undefined1)param_4;
    local_68[1] = (undefined1)((ulong)param_4 >> 8);
    local_68[2] = (undefined1)((ulong)param_4 >> 0x10);
    local_68[3] = (undefined1)((ulong)param_4 >> 0x18);
    local_68[4] = (undefined1)((ulong)param_4 >> 0x20);
    local_68[5] = (undefined1)((ulong)param_4 >> 0x28);
    local_68[6] = (undefined1)((ulong)param_4 >> 0x30);
    local_68[7] = (undefined1)((ulong)param_4 >> 0x38);
    local_68[8] = (undefined1)param_5;
    local_68[9] = (undefined1)(param_5 >> 8);
    local_68[10] = (undefined1)(param_5 >> 0x10);
    local_68[0xb] = (undefined1)(param_5 >> 0x18);
    local_68[0xc] = (undefined1)(param_5 >> 0x20);
    local_68[0xd] = (undefined1)(param_5 >> 0x28);
    puVar5 = local_68 + (param_5 >> 0x30 & 0xff);
  }
  else {
    if (uVar6 == 2) {
      uVar1 = *(undefined8 *)(param_4 + 0x10);
      uVar2 = *(undefined8 *)(param_4 + 0x18);
      _swift_retain(param_4);
      _swift_retain(param_5 & 0x3fffffffffffffff);
      FUN_10027e454(param_1,uVar1,uVar2,param_2,param_3);
      _swift_release(param_5 & 0x3fffffffffffffff);
      _swift_release(param_4);
      goto LAB_10027e418;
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
    puVar5 = local_68;
  }
  (*param_2)(local_68,puVar5);
LAB_10027e418:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

