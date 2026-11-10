// rea decompile_all
// name: FUN_10027d1f4
// address: 0x10027d1f4
// body: available
// range: 0x10027d1f4-0x10027d407 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10027d404 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10027d1f4(long param_1,ulong param_2)

{
  long lVar1;
  uint uVar2;
  code *pcVar3;
  long lVar4;
  __DataStorage *p_Var5;
  __DataStorage *p_Var6;
  undefined1 *puVar7;
  uint uVar8;
  long lVar9;
  undefined1 local_58 [16];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar2 = (uint)(param_2 >> 0x20);
  uVar8 = uVar2 >> 0x1e;
  if (uVar2 >> 0x1e < 2) {
    if (uVar8 != 0) {
      lVar9 = (long)(int)param_1;
      lVar4 = (param_1 >> 0x20) - lVar9;
      if (param_1 >> 0x20 < lVar9) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x10027d3f8);
        (*pcVar3)();
      }
      p_Var5 = (__DataStorage *)(param_2 & 0x3fffffffffffffff);
      _swift_retain();
      Foundation::__DataStorage::_get__bytes((__DataStorage *)(param_2 & 0x3fffffffffffffff),p_Var5)
      ;
      p_Var6 = (__DataStorage *)0x0;
      if (p_Var5 != (__DataStorage *)0x0) {
        p_Var6 = (__DataStorage *)
                 Foundation::__DataStorage::get__offset
                           ((__DataStorage *)(param_2 & 0x3fffffffffffffff),p_Var5);
        if (SBORROW8(lVar9,(long)p_Var6)) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x10027d404);
          (*pcVar3)();
        }
        p_Var5 = p_Var5 + (lVar9 - (long)p_Var6);
      }
      lVar9 = Foundation::__DataStorage::get__length
                        ((__DataStorage *)(param_2 & 0x3fffffffffffffff),p_Var6);
      if (lVar4 <= lVar9) {
        lVar9 = lVar4;
      }
      p_Var6 = (__DataStorage *)0x0;
      if (p_Var5 != (__DataStorage *)0x0) {
        p_Var6 = p_Var5 + lVar9;
      }
      FUN_10027e4f4(p_Var5,p_Var6);
      FUN_1000863a4(param_1,param_2);
      goto LAB_10027d3c0;
    }
    local_58[0] = (undefined1)param_1;
    local_58[1] = (undefined1)((ulong)param_1 >> 8);
    local_58[2] = (undefined1)((ulong)param_1 >> 0x10);
    local_58[3] = (undefined1)((ulong)param_1 >> 0x18);
    local_58[4] = (undefined1)((ulong)param_1 >> 0x20);
    local_58[5] = (undefined1)((ulong)param_1 >> 0x28);
    local_58[6] = (undefined1)((ulong)param_1 >> 0x30);
    local_58[7] = (undefined1)((ulong)param_1 >> 0x38);
    local_58[8] = (undefined1)param_2;
    local_58[9] = (undefined1)(param_2 >> 8);
    local_58[10] = (undefined1)(param_2 >> 0x10);
    local_58[0xb] = (undefined1)(param_2 >> 0x18);
    local_58[0xc] = (undefined1)(param_2 >> 0x20);
    local_58[0xd] = (undefined1)(param_2 >> 0x28);
    puVar7 = local_58 + (param_2 >> 0x30 & 0xff);
  }
  else {
    if (uVar8 == 2) {
      lVar4 = *(long *)(param_1 + 0x10);
      lVar9 = *(long *)(param_1 + 0x18);
      _swift_retain();
      p_Var5 = (__DataStorage *)(param_2 & 0x3fffffffffffffff);
      _swift_retain();
      Foundation::__DataStorage::_get__bytes((__DataStorage *)(param_2 & 0x3fffffffffffffff),p_Var5)
      ;
      p_Var6 = (__DataStorage *)0x0;
      if (p_Var5 != (__DataStorage *)0x0) {
        p_Var6 = (__DataStorage *)
                 Foundation::__DataStorage::get__offset
                           ((__DataStorage *)(param_2 & 0x3fffffffffffffff),p_Var5);
        if (SBORROW8(lVar4,(long)p_Var6)) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x10027d400);
          (*pcVar3)();
        }
        p_Var5 = p_Var5 + (lVar4 - (long)p_Var6);
      }
      lVar1 = lVar9 - lVar4;
      if (SBORROW8(lVar9,lVar4)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x10027d3fc);
        (*pcVar3)();
      }
      lVar4 = Foundation::__DataStorage::get__length
                        ((__DataStorage *)(param_2 & 0x3fffffffffffffff),p_Var6);
      if (lVar1 <= lVar4) {
        lVar4 = lVar1;
      }
      p_Var6 = (__DataStorage *)0x0;
      if (p_Var5 != (__DataStorage *)0x0) {
        p_Var6 = p_Var5 + lVar4;
      }
      FUN_10027e4f4(p_Var5,p_Var6);
      _swift_release(param_2 & 0x3fffffffffffffff);
      _swift_release(param_1);
      goto LAB_10027d3c0;
    }
    local_58[8] = 0;
    local_58[9] = 0;
    local_58[10] = 0;
    local_58[0xb] = 0;
    local_58[0xc] = 0;
    local_58[0xd] = 0;
    local_58[0] = 0;
    local_58[1] = 0;
    local_58[2] = 0;
    local_58[3] = 0;
    local_58[4] = 0;
    local_58[5] = 0;
    local_58[6] = 0;
    local_58[7] = 0;
    puVar7 = local_58;
  }
  FUN_10027e4f4(local_58,puVar7);
LAB_10027d3c0:
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

