// rea decompile_all
// name: FUN_10028aeb4
// address: 0x10028aeb4
// body: available
// range: 0x10028aeb4-0x10028b20f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10028b1e8 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10028aeb4(undefined1 *param_1,undefined8 param_2,undefined8 param_3,long param_4,
                  ulong param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  undefined8 param_9,undefined8 param_10,undefined4 param_11)

{
  long lVar1;
  uint uVar2;
  code *pcVar3;
  long lVar4;
  __DataStorage *p_Var5;
  __DataStorage *p_Var6;
  undefined1 *puVar7;
  uint uVar8;
  long unaff_x21;
  long lVar9;
  undefined1 local_81;
  undefined1 local_80 [16];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar2 = (uint)(param_5 >> 0x20);
  uVar8 = uVar2 >> 0x1e;
  if (uVar2 >> 0x1e < 2) {
    if (uVar8 != 0) {
      lVar9 = (long)(int)param_4;
      lVar4 = (param_4 >> 0x20) - lVar9;
      if (param_4 >> 0x20 < lVar9) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x10028b1dc);
        (*pcVar3)();
      }
      p_Var5 = (__DataStorage *)(param_5 & 0x3fffffffffffffff);
      _swift_retain();
      Foundation::__DataStorage::_get__bytes((__DataStorage *)(param_5 & 0x3fffffffffffffff),p_Var5)
      ;
      p_Var6 = (__DataStorage *)0x0;
      if (p_Var5 != (__DataStorage *)0x0) {
        p_Var6 = (__DataStorage *)
                 Foundation::__DataStorage::get__offset
                           ((__DataStorage *)(param_5 & 0x3fffffffffffffff),p_Var5);
        if (SBORROW8(lVar9,(long)p_Var6)) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x10028b1e8);
          (*pcVar3)();
        }
        p_Var5 = p_Var5 + (lVar9 - (long)p_Var6);
      }
      lVar9 = Foundation::__DataStorage::get__length
                        ((__DataStorage *)(param_5 & 0x3fffffffffffffff),p_Var6);
      if (lVar4 <= lVar9) {
        lVar9 = lVar4;
      }
      p_Var6 = (__DataStorage *)0x0;
      if (p_Var5 != (__DataStorage *)0x0) {
        p_Var6 = p_Var5 + lVar9;
      }
      FUN_10028b210(local_80,p_Var5,p_Var6,param_6,param_2,param_3,param_7,param_8,param_9,param_10,
                    param_11);
      if (unaff_x21 != 0) {
        FUN_1000863a4(param_4,param_5);
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x10028b210);
        (*pcVar3)();
      }
      FUN_1000863a4(param_4,param_5);
      local_81 = local_80[0];
      goto LAB_10028b19c;
    }
    local_80[0] = (undefined1)param_4;
    local_80[1] = (undefined1)((ulong)param_4 >> 8);
    local_80[2] = (undefined1)((ulong)param_4 >> 0x10);
    local_80[3] = (undefined1)((ulong)param_4 >> 0x18);
    local_80[4] = (undefined1)((ulong)param_4 >> 0x20);
    local_80[5] = (undefined1)((ulong)param_4 >> 0x28);
    local_80[6] = (undefined1)((ulong)param_4 >> 0x30);
    local_80[7] = (undefined1)((ulong)param_4 >> 0x38);
    local_80[8] = (undefined1)param_5;
    local_80[9] = (undefined1)(param_5 >> 8);
    local_80[10] = (undefined1)(param_5 >> 0x10);
    local_80[0xb] = (undefined1)(param_5 >> 0x18);
    local_80[0xc] = (undefined1)(param_5 >> 0x20);
    local_80[0xd] = (undefined1)(param_5 >> 0x28);
    puVar7 = local_80 + (param_5 >> 0x30 & 0xff);
  }
  else {
    if (uVar8 == 2) {
      lVar4 = *(long *)(param_4 + 0x10);
      lVar9 = *(long *)(param_4 + 0x18);
      _swift_retain(param_4);
      p_Var5 = (__DataStorage *)(param_5 & 0x3fffffffffffffff);
      _swift_retain();
      Foundation::__DataStorage::_get__bytes((__DataStorage *)(param_5 & 0x3fffffffffffffff),p_Var5)
      ;
      p_Var6 = (__DataStorage *)0x0;
      if (p_Var5 != (__DataStorage *)0x0) {
        p_Var6 = (__DataStorage *)
                 Foundation::__DataStorage::get__offset
                           ((__DataStorage *)(param_5 & 0x3fffffffffffffff),p_Var5);
        if (SBORROW8(lVar4,(long)p_Var6)) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x10028b1e4);
          (*pcVar3)();
        }
        p_Var5 = p_Var5 + (lVar4 - (long)p_Var6);
      }
      lVar1 = lVar9 - lVar4;
      if (SBORROW8(lVar9,lVar4)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x10028b1e0);
        (*pcVar3)();
      }
      lVar4 = Foundation::__DataStorage::get__length
                        ((__DataStorage *)(param_5 & 0x3fffffffffffffff),p_Var6);
      if (lVar1 <= lVar4) {
        lVar4 = lVar1;
      }
      p_Var6 = (__DataStorage *)0x0;
      if (p_Var5 != (__DataStorage *)0x0) {
        p_Var6 = p_Var5 + lVar4;
      }
      FUN_10028b210(local_80,p_Var5,p_Var6,param_6,param_2,param_3,param_7,param_8,param_9,param_10,
                    param_11);
      if (unaff_x21 != 0) {
        _swift_release(param_5 & 0x3fffffffffffffff);
        _swift_release(param_4);
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x10028b200);
        (*pcVar3)();
      }
      _swift_release(param_5 & 0x3fffffffffffffff);
      _swift_release(param_4);
      local_81 = local_80[0];
      goto LAB_10028b19c;
    }
    local_80[8] = 0;
    local_80[9] = 0;
    local_80[10] = 0;
    local_80[0xb] = 0;
    local_80[0xc] = 0;
    local_80[0xd] = 0;
    local_80[0] = 0;
    local_80[1] = 0;
    local_80[2] = 0;
    local_80[3] = 0;
    local_80[4] = 0;
    local_80[5] = 0;
    local_80[6] = 0;
    local_80[7] = 0;
    puVar7 = local_80;
  }
  FUN_10028b210(&local_81,local_80,puVar7,param_6,param_2,param_3);
LAB_10028b19c:
  *param_1 = local_81;
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

