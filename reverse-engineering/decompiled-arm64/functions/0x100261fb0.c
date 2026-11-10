// rea decompile_all
// name: FUN_100261fb0
// address: 0x100261fb0
// body: available
// range: 0x100261fb0-0x10026226f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10026226c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_100261fb0(__DataStorage *param_1,ulong param_2)

{
  __DataStorage _Var1;
  code *pcVar2;
  __DataStorage *p_Var3;
  __DataStorage *p_Var4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  __DataStorage local_76 [4];
  undefined1 local_72;
  undefined1 local_71;
  undefined1 local_70;
  undefined1 local_6f;
  undefined1 local_6e;
  undefined1 local_6d;
  undefined1 local_6c;
  undefined1 local_6b;
  undefined1 local_6a;
  undefined1 local_69;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  FUN_100461d18();
  uVar10 = (uint)(param_2 >> 0x20);
  uVar9 = uVar10 >> 0x1e;
  if (uVar10 >> 0x1e < 2) {
    uVar5 = 0;
    if (uVar9 != 0) {
      uVar5 = (long)(int)param_1;
    }
  }
  else {
    uVar5 = 0;
    if (uVar9 == 2) {
      uVar5 = *(ulong *)(param_1 + 0x10);
    }
  }
  uVar11 = (long)param_1 >> 0x20;
  uVar7 = param_2 >> 0x30 & 0xff;
  uVar10 = uVar10 >> 0x1e;
  p_Var4 = param_1;
  uVar8 = uVar5;
  if (1 < uVar9) goto LAB_100262078;
LAB_100262068:
  uVar6 = uVar7;
  if (uVar9 != 0) {
    uVar6 = uVar11;
  }
  do {
    if (uVar8 == uVar6) {
LAB_100262194:
      if ((uVar10 != 0) && (uVar7 = uVar11, uVar10 == 2)) {
        uVar7 = *(ulong *)(param_1 + 0x18);
      }
      if ((long)uVar7 < (long)uVar8) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100262260);
        (*pcVar2)();
      }
LAB_1002621b0:
      __Foundation_Data__Representation_subscript_getter____Swift_Range<Swift_Int>___>_Foundation_Data
                (uVar8,uVar7,param_1,param_2);
      FUN_1000863a4(param_1,param_2);
      uVar5 = uVar8;
      FUN_10023da30(uVar8,uVar7);
      FUN_1000863a4(uVar8,uVar7);
      if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
        return uVar5;
      }
                    /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
    if (uVar9 == 2) {
      if ((long)uVar8 < *(long *)(param_1 + 0x10)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10026224c);
        (*pcVar2)();
      }
      if (*(long *)(param_1 + 0x18) <= (long)uVar8) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100262254);
        (*pcVar2)();
      }
      Foundation::__DataStorage::_get__bytes((__DataStorage *)(param_2 & 0x3fffffffffffffff),p_Var4)
      ;
      if (p_Var4 == (__DataStorage *)0x0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10026226c);
        (*pcVar2)();
      }
      p_Var3 = (__DataStorage *)
               Foundation::__DataStorage::get__offset
                         ((__DataStorage *)(param_2 & 0x3fffffffffffffff),p_Var4);
      if (SBORROW8(uVar8,(long)p_Var3)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10026225c);
        (*pcVar2)();
      }
LAB_10026210c:
      _Var1 = p_Var4[uVar8 - (long)p_Var3];
      p_Var4 = p_Var3;
    }
    else {
      if (uVar10 == 1) {
        if (((long)uVar8 < (long)(int)param_1) || ((long)uVar11 <= (long)uVar8)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x100262250);
          (*pcVar2)();
        }
        Foundation::__DataStorage::_get__bytes
                  ((__DataStorage *)(param_2 & 0x3fffffffffffffff),p_Var4);
        if (p_Var4 == (__DataStorage *)0x0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x100262268);
          (*pcVar2)();
        }
        p_Var3 = (__DataStorage *)
                 Foundation::__DataStorage::get__offset
                           ((__DataStorage *)(param_2 & 0x3fffffffffffffff),p_Var4);
        if (SBORROW8(uVar8,(long)p_Var3)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x100262258);
          (*pcVar2)();
        }
        goto LAB_10026210c;
      }
      if ((long)uVar7 <= (long)uVar8) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100262248);
        (*pcVar2)();
      }
      local_76[0] = SUB81(param_1,0);
      local_76[1] = (__DataStorage)(char)((ulong)param_1 >> 8);
      local_76[2] = (__DataStorage)(char)((ulong)param_1 >> 0x10);
      local_76[3] = (__DataStorage)(char)((ulong)param_1 >> 0x18);
      local_72 = (char)((ulong)param_1 >> 0x20);
      local_71 = (char)((ulong)param_1 >> 0x28);
      local_70 = (char)((ulong)param_1 >> 0x30);
      local_6f = (char)((ulong)param_1 >> 0x38);
      local_6e = (char)param_2;
      local_6d = (char)(param_2 >> 8);
      local_6c = (char)(param_2 >> 0x10);
      local_6b = (char)(param_2 >> 0x18);
      local_6a = (char)(param_2 >> 0x20);
      local_69 = (char)(param_2 >> 0x28);
      _Var1 = local_76[uVar8];
    }
    if (_Var1 != (__DataStorage)0x0) goto LAB_100262194;
    uVar8 = uVar8 + 1;
    if (uVar10 < 2) goto LAB_100262068;
LAB_100262078:
    if (uVar10 != 2) {
      if (uVar5 != 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100262264);
        (*pcVar2)();
      }
      uVar7 = 0;
      uVar8 = 0;
      goto LAB_1002621b0;
    }
    uVar6 = *(ulong *)(param_1 + 0x18);
  } while( true );
}

