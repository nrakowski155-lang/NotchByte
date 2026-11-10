// rea decompile_all
// name: FUN_10026b364
// address: 0x10026b364
// body: available
// range: 0x10026b364-0x10026b653 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10026b650 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10026b364(__DataStorage *param_1)

{
  uint uVar1;
  code *pcVar2;
  __DataStorage *p_Var3;
  long lVar4;
  __DataStorage _Var5;
  uint uVar6;
  long *unaff_x20;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  undefined1 auStack_90 [16];
  __DataStorage *local_80;
  __DataStorage local_6e [4];
  undefined1 local_6a;
  undefined1 local_69;
  undefined1 local_68;
  undefined1 local_67;
  undefined1 local_66;
  undefined1 local_65;
  undefined1 local_64;
  undefined1 local_63;
  undefined1 local_62;
  undefined1 local_61;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  lVar7 = *unaff_x20;
  uVar9 = unaff_x20[1];
  uVar1 = (uint)(uVar9 >> 0x20);
  uVar6 = uVar1 >> 0x1e;
  if (uVar1 >> 0x1e < 2) {
    if (uVar6 != 0) {
      uVar8 = (ulong)(int)lVar7;
      uVar11 = lVar7 >> 0x20;
      goto LAB_10026b3d0;
    }
    uVar8 = 0;
    uVar11 = uVar9 >> 0x30 & 0xff;
  }
  else {
    if (uVar6 != 2) goto LAB_10026b538;
    uVar8 = *(ulong *)(lVar7 + 0x10);
    uVar11 = *(ulong *)(lVar7 + 0x18);
LAB_10026b3d0:
    if ((long)uVar11 < (long)uVar8) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10026b644);
      (*pcVar2)();
    }
  }
  if (uVar8 != uVar11) {
    do {
      if ((long)uVar11 <= (long)uVar8) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10026b628);
        (*pcVar2)();
      }
      lVar7 = *unaff_x20;
      uVar9 = unaff_x20[1];
      uVar1 = (uint)(uVar9 >> 0x20);
      uVar6 = uVar1 >> 0x1e;
      if (uVar1 >> 0x1e < 2) {
        if (uVar6 != 0) {
          if (lVar7 >> 0x20 <= (long)uVar8 || (long)uVar8 < (long)(int)lVar7) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x10026b634);
            (*pcVar2)();
          }
          Foundation::__DataStorage::_get__bytes
                    ((__DataStorage *)(uVar9 & 0x3fffffffffffffff),param_1);
          if (param_1 == (__DataStorage *)0x0) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x10026b64c);
            (*pcVar2)();
          }
          p_Var3 = (__DataStorage *)
                   Foundation::__DataStorage::get__offset
                             ((__DataStorage *)(uVar9 & 0x3fffffffffffffff),param_1);
          if (SBORROW8(uVar8,(long)p_Var3)) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x10026b63c);
            (*pcVar2)();
          }
          goto LAB_10026b518;
        }
        if ((long)(uVar9 >> 0x30 & 0xff) <= (long)uVar8) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10026b630);
          (*pcVar2)();
        }
        local_6e[0] = SUB81(lVar7,0);
        local_6e[1] = (__DataStorage)(char)((ulong)lVar7 >> 8);
        local_6e[2] = (__DataStorage)(char)((ulong)lVar7 >> 0x10);
        local_6e[3] = (__DataStorage)(char)((ulong)lVar7 >> 0x18);
        local_6a = (char)((ulong)lVar7 >> 0x20);
        local_69 = (char)((ulong)lVar7 >> 0x28);
        local_68 = (char)((ulong)lVar7 >> 0x30);
        local_67 = (char)((ulong)lVar7 >> 0x38);
        local_66 = (char)uVar9;
        local_65 = (char)(uVar9 >> 8);
        local_64 = (char)(uVar9 >> 0x10);
        local_63 = (char)(uVar9 >> 0x18);
        local_62 = (char)(uVar9 >> 0x20);
        local_61 = (char)(uVar9 >> 0x28);
        _Var5 = local_6e[uVar8];
        p_Var3 = param_1;
        if (_Var5 != (__DataStorage)0x2b) goto LAB_10026b524;
LAB_10026b3e8:
        p_Var3 = (__DataStorage *)0x2d;
LAB_10026b3ec:
        __Foundation_Data__Representation_subscript_setter____Swift_Int___>_Swift_UInt8
                  (p_Var3,uVar8);
      }
      else {
        if (uVar6 != 2) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10026b648);
          (*pcVar2)();
        }
        if ((long)uVar8 < *(long *)(lVar7 + 0x10)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10026b62c);
          (*pcVar2)();
        }
        if (*(long *)(lVar7 + 0x18) <= (long)uVar8) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10026b638);
          (*pcVar2)();
        }
        Foundation::__DataStorage::_get__bytes
                  ((__DataStorage *)(uVar9 & 0x3fffffffffffffff),param_1);
        if (param_1 == (__DataStorage *)0x0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10026b650);
          (*pcVar2)();
        }
        p_Var3 = (__DataStorage *)
                 Foundation::__DataStorage::get__offset
                           ((__DataStorage *)(uVar9 & 0x3fffffffffffffff),param_1);
        if (SBORROW8(uVar8,(long)p_Var3)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10026b640);
          (*pcVar2)();
        }
LAB_10026b518:
        _Var5 = param_1[uVar8 - (long)p_Var3];
        if (_Var5 == (__DataStorage)0x2b) goto LAB_10026b3e8;
LAB_10026b524:
        if (_Var5 == (__DataStorage)0x2f) {
          p_Var3 = (__DataStorage *)0x5f;
          goto LAB_10026b3ec;
        }
      }
      uVar8 = uVar8 + 1;
      param_1 = p_Var3;
    } while (uVar11 != uVar8);
    lVar7 = *unaff_x20;
    uVar9 = unaff_x20[1];
  }
LAB_10026b538:
  local_6e[0] = (__DataStorage)0x3d;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_80 = local_6e;
  FUN_10008645c(lVar7,uVar9);
  FUN_10008645c(lVar7,uVar9);
  lVar4 = 0x7fffffffffffffff;
  FUN_10026b9bc(0x7fffffffffffffff,1,FUN_10025cca0,auStack_90,lVar7,uVar9);
  FUN_1000863a4(lVar7,uVar9);
  if (*(long *)(lVar4 + 0x10) == 0) {
    lVar7 = 0;
    lVar10 = -0x4000000000000000;
  }
  else {
    lVar7 = *(long *)(lVar4 + 0x20);
    lVar10 = *(long *)(lVar4 + 0x28);
    FUN_10008645c(lVar7,lVar10);
  }
  _swift_bridgeObjectRelease(lVar4);
  FUN_1000863a4(*unaff_x20,unaff_x20[1]);
  *unaff_x20 = lVar7;
  unaff_x20[1] = lVar10;
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

