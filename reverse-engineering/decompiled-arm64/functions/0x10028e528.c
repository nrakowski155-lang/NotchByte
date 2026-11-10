// rea decompile_all
// name: FUN_10028e528
// address: 0x10028e528
// body: available
// range: 0x10028e528-0x10028e73b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10028e720 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10028e528(undefined8 param_1,__DataStorage *param_2,undefined8 param_3,long param_4,
                  ulong param_5)

{
  long lVar1;
  size_t sVar2;
  uint uVar3;
  code *pcVar4;
  bool bVar5;
  int iVar6;
  __DataStorage *p_Var7;
  __DataStorage *p_Var8;
  size_t sVar9;
  uint uVar10;
  long lVar11;
  undefined1 local_66;
  undefined1 local_65;
  undefined1 local_64;
  undefined1 local_63;
  undefined1 local_62;
  undefined1 local_61;
  undefined1 local_60;
  undefined1 local_5f;
  undefined1 local_5e;
  undefined1 local_5d;
  undefined1 local_5c;
  undefined1 local_5b;
  undefined1 local_5a;
  undefined1 local_59;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar3 = (uint)(param_5 >> 0x20);
  uVar10 = uVar3 >> 0x1e;
  p_Var7 = param_2;
  if (uVar3 >> 0x1e < 2) {
    if (uVar10 == 0) {
      local_66 = (undefined1)param_4;
      local_65 = (undefined1)((ulong)param_4 >> 8);
      local_64 = (undefined1)((ulong)param_4 >> 0x10);
      local_63 = (undefined1)((ulong)param_4 >> 0x18);
      local_62 = (undefined1)((ulong)param_4 >> 0x20);
      local_61 = (undefined1)((ulong)param_4 >> 0x28);
      local_60 = (undefined1)((ulong)param_4 >> 0x30);
      local_5f = (undefined1)((ulong)param_4 >> 0x38);
      local_5e = (undefined1)param_5;
      local_5d = (undefined1)(param_5 >> 8);
      local_5c = (undefined1)(param_5 >> 0x10);
      local_5b = (undefined1)(param_5 >> 0x18);
      local_5a = (undefined1)(param_5 >> 0x20);
      local_59 = (undefined1)(param_5 >> 0x28);
      if (param_2 == (__DataStorage *)0x0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10028e728);
        (*pcVar4)();
      }
      iVar6 = _memcmp(param_2,&local_66,param_5 >> 0x30 & 0xff);
      bVar5 = iVar6 == 0;
      goto LAB_10028e6d8;
    }
    lVar11 = (long)(int)param_4;
    sVar2 = (param_4 >> 0x20) - lVar11;
    if (param_4 >> 0x20 < lVar11) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x10028e714);
      (*pcVar4)();
    }
    Foundation::__DataStorage::_get__bytes((__DataStorage *)(param_5 & 0x3fffffffffffffff),param_2);
    p_Var8 = (__DataStorage *)0x0;
    if (p_Var7 != (__DataStorage *)0x0) {
      p_Var8 = (__DataStorage *)
               Foundation::__DataStorage::get__offset
                         ((__DataStorage *)(param_5 & 0x3fffffffffffffff),p_Var7);
      if (SBORROW8(lVar11,(long)p_Var8)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10028e720);
        (*pcVar4)();
      }
      p_Var7 = p_Var7 + (lVar11 - (long)p_Var8);
    }
    sVar9 = Foundation::__DataStorage::get__length
                      ((__DataStorage *)(param_5 & 0x3fffffffffffffff),p_Var8);
    if ((long)sVar2 <= (long)sVar9) {
      sVar9 = sVar2;
    }
    if (param_2 == (__DataStorage *)0x0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x10028e734);
      (*pcVar4)();
    }
    if (p_Var7 == (__DataStorage *)0x0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x10028e73c);
      (*pcVar4)();
    }
  }
  else {
    if (uVar10 != 2) {
      if (param_2 == (__DataStorage *)0x0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10028e72c);
        (*pcVar4)();
      }
      bVar5 = true;
      goto LAB_10028e6d8;
    }
    lVar11 = *(long *)(param_4 + 0x10);
    lVar1 = *(long *)(param_4 + 0x18);
    Foundation::__DataStorage::_get__bytes((__DataStorage *)(param_5 & 0x3fffffffffffffff),param_2);
    p_Var8 = (__DataStorage *)0x0;
    if (p_Var7 != (__DataStorage *)0x0) {
      p_Var8 = (__DataStorage *)
               Foundation::__DataStorage::get__offset
                         ((__DataStorage *)(param_5 & 0x3fffffffffffffff),p_Var7);
      if (SBORROW8(lVar11,(long)p_Var8)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10028e71c);
        (*pcVar4)();
      }
      p_Var7 = p_Var7 + (lVar11 - (long)p_Var8);
    }
    sVar2 = lVar1 - lVar11;
    if (SBORROW8(lVar1,lVar11)) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x10028e718);
      (*pcVar4)();
    }
    sVar9 = Foundation::__DataStorage::get__length
                      ((__DataStorage *)(param_5 & 0x3fffffffffffffff),p_Var8);
    if ((long)sVar2 <= (long)sVar9) {
      sVar9 = sVar2;
    }
    if (param_2 == (__DataStorage *)0x0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x10028e730);
      (*pcVar4)();
    }
    if (p_Var7 == (__DataStorage *)0x0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x10028e738);
      (*pcVar4)();
    }
  }
  iVar6 = _memcmp(param_2,p_Var7,sVar9);
  bVar5 = iVar6 == 0;
LAB_10028e6d8:
  *(bool *)param_1 = bVar5;
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

