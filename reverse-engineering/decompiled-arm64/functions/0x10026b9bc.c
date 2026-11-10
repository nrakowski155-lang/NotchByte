// rea decompile_all
// name: FUN_10026b9bc
// address: 0x10026b9bc
// body: available
// range: 0x10026b9bc-0x10026bf07 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10026bef8 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


__DataStorage *
FUN_10026b9bc(__DataStorage *param_1,ulong param_2,code *param_3,undefined8 param_4,long param_5,
             ulong param_6)

{
  ulong uVar1;
  code *pcVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  __DataStorage *p_Var6;
  __DataStorage *p_Var7;
  __DataStorage *p_Var8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long unaff_x21;
  int iVar12;
  uint uVar13;
  uint uVar14;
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
  if ((long)param_1 < 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10026be74);
    (*pcVar2)();
  }
  uVar14 = (uint)(param_6 >> 0x20);
  uVar13 = uVar14 >> 0x1e;
  iVar12 = (int)param_5;
  if (uVar14 >> 0x1e < 2) {
    uVar3 = 0;
    if (uVar13 != 0) {
      uVar3 = (long)iVar12;
    }
  }
  else {
    uVar3 = 0;
    if (uVar13 == 2) {
      uVar3 = *(ulong *)(param_5 + 0x10);
    }
  }
  uVar14 = uVar14 >> 0x1e;
  uVar11 = param_5 >> 0x20;
  if (param_1 == (__DataStorage *)0x0) {
LAB_10026ba84:
    if (uVar13 < 2) {
      uVar9 = param_6 >> 0x30 & 0xff;
      if (uVar14 != 0) {
        uVar9 = uVar11;
      }
    }
    else {
      if (uVar14 != 2) goto LAB_10026bac0;
      uVar9 = *(ulong *)(param_5 + 0x18);
    }
    if (uVar3 == uVar9) {
LAB_10026bacc:
      if ((param_2 & 1) != 0) {
        FUN_1000863a4(param_5,param_6);
        p_Var8 = (__DataStorage *)PTR___swiftEmptyArrayStorage_1007028e8;
        goto LAB_10026bb78;
      }
    }
LAB_10026bae8:
    if ((long)uVar9 < (long)uVar3) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10026be94);
      (*pcVar2)();
    }
    __Foundation_Data__Representation_subscript_getter____Swift_Range<Swift_Int>___>_Foundation_Data
              (uVar3,uVar9,param_5,param_6);
    p_Var6 = (__DataStorage *)0x0;
    FUN_100251c54(0,1,1,PTR___swiftEmptyArrayStorage_1007028e8);
    uVar11 = *(ulong *)(p_Var6 + 0x10);
    p_Var8 = p_Var6;
    if (*(ulong *)(p_Var6 + 0x18) >> 1 <= uVar11) {
      p_Var8 = (__DataStorage *)(ulong)(1 < *(ulong *)(p_Var6 + 0x18));
      FUN_100251c54(p_Var8,uVar11 + 1,1,p_Var6);
    }
    *(ulong *)(p_Var8 + 0x10) = uVar11 + 1;
    *(ulong *)(p_Var8 + uVar11 * 0x10 + 0x20) = uVar3;
    *(ulong *)(p_Var8 + uVar11 * 0x10 + 0x28) = uVar9;
  }
  else {
    if (1 < uVar14) {
      if (uVar13 == 2) {
        if (*(long *)(param_5 + 0x10) != *(long *)(param_5 + 0x18)) goto LAB_10026ba64;
        goto LAB_10026ba84;
      }
LAB_10026bac0:
      uVar9 = 0;
      if (uVar3 == 0) goto LAB_10026bacc;
      goto LAB_10026bae8;
    }
    if (uVar13 == 0) {
      if ((param_6 & 0xff000000000000) == 0) goto LAB_10026bac0;
      uVar9 = param_6 >> 0x30 & 0xff;
    }
    else {
      if ((long)iVar12 == uVar11) goto LAB_10026ba84;
LAB_10026ba64:
      uVar9 = uVar11;
      if (param_6 >> 0x3e == 2) {
        uVar9 = *(ulong *)(param_5 + 0x18);
      }
    }
    p_Var8 = (__DataStorage *)PTR___swiftEmptyArrayStorage_1007028e8;
    uVar5 = uVar3;
    if (uVar3 != uVar9) {
      if (param_6 >> 0x3e == 3) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10026bf08);
        (*pcVar2)();
      }
      p_Var6 = param_1;
      do {
        if (uVar14 == 1) {
          if (((long)uVar3 < (long)iVar12) || ((long)uVar11 <= (long)uVar3)) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x10026be80);
            (*pcVar2)();
          }
          Foundation::__DataStorage::_get__bytes
                    ((__DataStorage *)(param_6 & 0x3fffffffffffffff),p_Var6);
          if (p_Var6 == (__DataStorage *)0x0) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x10026bf00);
            (*pcVar2)();
          }
          lVar4 = Foundation::__DataStorage::get__offset
                            ((__DataStorage *)(param_6 & 0x3fffffffffffffff),p_Var6);
          if (SBORROW8(uVar3,lVar4)) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x10026be88);
            (*pcVar2)();
          }
LAB_10026bd00:
          local_76[0] = p_Var6[uVar3 - lVar4];
        }
        else {
          if (uVar14 != 0) {
            if ((long)uVar3 < *(long *)(param_5 + 0x10)) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1,0x10026be78);
              (*pcVar2)();
            }
            if (*(long *)(param_5 + 0x18) <= (long)uVar3) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1,0x10026be84);
              (*pcVar2)();
            }
            Foundation::__DataStorage::_get__bytes
                      ((__DataStorage *)(param_6 & 0x3fffffffffffffff),p_Var6);
            if (p_Var6 == (__DataStorage *)0x0) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1,0x10026bf04);
              (*pcVar2)();
            }
            lVar4 = Foundation::__DataStorage::get__offset
                              ((__DataStorage *)(param_6 & 0x3fffffffffffffff),p_Var6);
            if (SBORROW8(uVar3,lVar4)) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1,0x10026be8c);
              (*pcVar2)();
            }
            goto LAB_10026bd00;
          }
          if ((long)(param_6 >> 0x30 & 0xff) <= (long)uVar3) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x10026be7c);
            (*pcVar2)();
          }
          local_76[0] = SUB81(param_5,0);
          local_76[1] = (__DataStorage)(char)((ulong)param_5 >> 8);
          local_76[2] = (__DataStorage)(char)((ulong)param_5 >> 0x10);
          local_76[3] = (__DataStorage)(char)((ulong)param_5 >> 0x18);
          local_72 = (char)((ulong)param_5 >> 0x20);
          local_71 = (char)((ulong)param_5 >> 0x28);
          local_70 = (char)((ulong)param_5 >> 0x30);
          local_6f = (char)((ulong)param_5 >> 0x38);
          local_6e = (char)param_6;
          local_6d = (char)(param_6 >> 8);
          local_6c = (char)(param_6 >> 0x10);
          local_6b = (char)(param_6 >> 0x18);
          local_6a = (char)(param_6 >> 0x20);
          local_69 = (char)(param_6 >> 0x28);
          local_76[0] = local_76[uVar3];
        }
        p_Var6 = local_76;
        (*param_3)();
        if (unaff_x21 != 0) {
          FUN_1000863a4(param_5,param_6);
          _swift_bridgeObjectRelease(p_Var8);
          goto LAB_10026bb78;
        }
        if (((ulong)p_Var6 & 1) == 0) {
          uVar3 = uVar3 + 1;
        }
        else if ((uVar5 == uVar3) && ((param_2 & 1) != 0)) {
          uVar3 = uVar5 + 1;
          uVar5 = uVar3;
        }
        else {
          if ((long)uVar3 < (long)uVar5) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x10026be90);
            (*pcVar2)();
          }
          uVar10 = uVar3;
          __Foundation_Data__Representation_subscript_getter____Swift_Range<Swift_Int>___>_Foundation_Data
                    (uVar5,uVar3,param_5,param_6);
          p_Var6 = p_Var8;
          _swift_isUniquelyReferenced_nonNull_native();
          if (((ulong)p_Var6 & 1) == 0) {
            p_Var6 = (__DataStorage *)0x0;
            FUN_100251c54(0,*(long *)(p_Var8 + 0x10) + 1,1,p_Var8);
            p_Var8 = p_Var6;
          }
          uVar1 = *(ulong *)(p_Var8 + 0x10);
          p_Var7 = (__DataStorage *)(uVar1 + 1);
          if (*(ulong *)(p_Var8 + 0x18) >> 1 <= uVar1) {
            p_Var6 = (__DataStorage *)(ulong)(1 < *(ulong *)(p_Var8 + 0x18));
            FUN_100251c54(p_Var6,p_Var7,1,p_Var8);
            p_Var8 = p_Var6;
          }
          *(__DataStorage **)(p_Var8 + 0x10) = p_Var7;
          *(ulong *)(p_Var8 + uVar1 * 0x10 + 0x20) = uVar5;
          *(ulong *)(p_Var8 + uVar1 * 0x10 + 0x28) = uVar10;
          uVar3 = uVar3 + 1;
          uVar5 = uVar3;
          if (p_Var7 == param_1) break;
        }
      } while (uVar3 != uVar9);
    }
    if ((uVar5 != uVar9) || ((param_2 & 1) == 0)) {
      if ((long)uVar9 < (long)uVar5) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10026beb8);
        (*pcVar2)();
      }
      __Foundation_Data__Representation_subscript_getter____Swift_Range<Swift_Int>___>_Foundation_Data
                (uVar5,uVar9,param_5,param_6);
      FUN_1000863a4(param_5,param_6);
      p_Var6 = p_Var8;
      _swift_isUniquelyReferenced_nonNull_native();
      p_Var7 = p_Var8;
      if (((ulong)p_Var6 & 1) == 0) {
        p_Var7 = (__DataStorage *)0x0;
        FUN_100251c54(0,*(long *)(p_Var8 + 0x10) + 1,1,p_Var8);
      }
      uVar3 = *(ulong *)(p_Var7 + 0x10);
      p_Var8 = p_Var7;
      if (*(ulong *)(p_Var7 + 0x18) >> 1 <= uVar3) {
        p_Var8 = (__DataStorage *)(ulong)(1 < *(ulong *)(p_Var7 + 0x18));
        FUN_100251c54(p_Var8,uVar3 + 1,1,p_Var7);
      }
      *(ulong *)(p_Var8 + 0x10) = uVar3 + 1;
      *(ulong *)(p_Var8 + uVar3 * 0x10 + 0x20) = uVar5;
      *(ulong *)(p_Var8 + uVar3 * 0x10 + 0x28) = uVar9;
      goto LAB_10026bb78;
    }
  }
  FUN_1000863a4(param_5,param_6);
LAB_10026bb78:
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return p_Var8;
}

