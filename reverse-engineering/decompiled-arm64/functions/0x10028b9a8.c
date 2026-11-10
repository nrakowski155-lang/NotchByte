// rea decompile_all
// name: FUN_10028b9a8
// address: 0x10028b9a8
// body: available
// range: 0x10028b9a8-0x10028bbb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10028bbb0 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_10028b9a8(long param_1,ulong param_2,long param_3)

{
  undefined8 uVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  ulong uVar5;
  undefined1 *puVar6;
  undefined1 local_70;
  undefined1 uStack_6f;
  undefined1 uStack_6e;
  undefined1 uStack_6d;
  undefined1 uStack_6c;
  undefined1 uStack_6b;
  undefined1 uStack_6a;
  undefined1 uStack_69;
  undefined1 uStack_68;
  undefined1 uStack_67;
  undefined1 uStack_66;
  undefined1 uStack_65;
  undefined1 uStack_64;
  undefined1 uStack_63;
  undefined1 auStack_60 [24];
  long local_48;
  
  puVar6 = &local_70;
  local_48 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar2 = (uint)(param_2 >> 0x20);
  uVar4 = uVar2 >> 0x1e;
  if (uVar2 >> 0x1e < 2) {
    if (uVar4 != 0) {
      puVar6 = (undefined1 *)(long)(int)param_1;
      if (param_1 >> 0x20 < (long)puVar6) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x10028bbb0);
        (*pcVar3)();
      }
      FUN_10008645c();
      FUN_10028cf0c(puVar6,param_1 >> 0x20,param_2 & 0x3fffffffffffffff,param_3);
      FUN_1000863a4(param_1,param_2);
      _swift_release(param_3);
      goto LAB_10028bb74;
    }
    local_70 = (undefined1)param_1;
    uStack_6f = (undefined1)((ulong)param_1 >> 8);
    uStack_6e = (undefined1)((ulong)param_1 >> 0x10);
    uStack_6d = (undefined1)((ulong)param_1 >> 0x18);
    uStack_6c = (undefined1)((ulong)param_1 >> 0x20);
    uStack_6b = (undefined1)((ulong)param_1 >> 0x28);
    uStack_6a = (undefined1)((ulong)param_1 >> 0x30);
    uStack_69 = (undefined1)((ulong)param_1 >> 0x38);
    uStack_68 = (undefined1)param_2;
    uStack_67 = (undefined1)(param_2 >> 8);
    uStack_66 = (undefined1)(param_2 >> 0x10);
    uStack_65 = (undefined1)(param_2 >> 0x18);
    uStack_64 = (undefined1)(param_2 >> 0x20);
    uVar5 = param_2 >> 0x30 & 0xff;
    uStack_63 = (undefined1)(param_2 >> 0x28);
    _swift_beginAccess(param_3 + 0x10,auStack_60,0x21,0);
  }
  else {
    if (uVar4 == 2) {
      puVar6 = *(undefined1 **)(param_1 + 0x10);
      uVar1 = *(undefined8 *)(param_1 + 0x18);
      _swift_retain();
      _swift_retain(param_2 & 0x3fffffffffffffff);
      FUN_10028cf0c(puVar6,uVar1,param_2 & 0x3fffffffffffffff,param_3);
      _swift_release(param_3);
      _swift_release(param_2 & 0x3fffffffffffffff);
      _swift_release(param_1);
      goto LAB_10028bb74;
    }
    uStack_68 = 0;
    uStack_67 = 0;
    uStack_66 = 0;
    uStack_65 = 0;
    uStack_64 = 0;
    uStack_63 = 0;
    local_70 = 0;
    uStack_6f = 0;
    uStack_6e = 0;
    uStack_6d = 0;
    uStack_6c = 0;
    uStack_6b = 0;
    uStack_6a = 0;
    uStack_69 = 0;
    _swift_beginAccess(param_3 + 0x10,auStack_60,0x21,0);
    uVar5 = 0;
  }
  thunk_FUN_1002c861c(&local_70,uVar5,param_3 + 0x10);
  _swift_endAccess(auStack_60);
  _swift_release(param_3);
LAB_10028bb74:
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return puVar6;
}

