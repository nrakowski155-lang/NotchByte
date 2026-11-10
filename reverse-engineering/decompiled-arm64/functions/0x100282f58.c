// rea decompile_all
// name: FUN_100282f58
// address: 0x100282f58
// body: available
// range: 0x100282f58-0x10028329b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100283290 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100282f58(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  ulong uVar1;
  char cVar2;
  uint uVar9;
  undefined1 uVar10;
  uint7 uVar11;
  code *pcVar12;
  LargeSlice LVar13;
  __int64 _Var14;
  __DataStorage *p_Var15;
  uint uVar16;
  ulong uVar17;
  __DataStorage *p_Var18;
  long lVar19;
  __DataStorage *p_Var20;
  long lVar21;
  char local_78;
  undefined1 uStack_77;
  undefined1 uStack_76;
  undefined1 uStack_75;
  char cStack_74;
  undefined1 uStack_73;
  undefined1 uStack_72;
  undefined1 uStack_71;
  undefined1 local_70;
  undefined1 uStack_6f;
  undefined1 uStack_6e;
  undefined1 uStack_6d;
  undefined1 local_6c;
  undefined1 uStack_6b;
  undefined1 local_6a;
  undefined1 uStack_69;
  long local_68;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  char cVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  LVar13.unknown = (undefined *)*param_1;
  uVar1 = param_1[1];
  uVar9 = (uint)(uVar1 >> 0x20);
  uVar16 = uVar9 >> 0x1e;
  cVar2 = (char)LVar13.unknown;
  uVar3 = (undefined1)((ulong)LVar13.unknown >> 8);
  uVar4 = (undefined1)((ulong)LVar13.unknown >> 0x10);
  uVar5 = (undefined1)((ulong)LVar13.unknown >> 0x18);
  cVar6 = (char)((ulong)LVar13.unknown >> 0x20);
  uVar7 = (undefined1)((ulong)LVar13.unknown >> 0x28);
  uVar8 = (undefined1)((ulong)LVar13.unknown >> 0x30);
  uVar10 = (undefined1)((ulong)LVar13.unknown >> 0x38);
  if (uVar9 >> 0x1e < 2) {
    if (uVar16 == 0) {
      local_70 = (undefined1)uVar1;
      uStack_6f = (undefined1)(uVar1 >> 8);
      uStack_6e = (undefined1)(uVar1 >> 0x10);
      uStack_6d = (undefined1)(uVar1 >> 0x18);
      local_6c = (undefined1)(uVar1 >> 0x20);
      uStack_6b = (undefined1)(uVar1 >> 0x28);
      local_6a = (undefined1)(uVar1 >> 0x30);
      local_78 = cVar2;
      uStack_77 = uVar3;
      uStack_76 = uVar4;
      uStack_75 = uVar5;
      cStack_74 = cVar6;
      uStack_73 = uVar7;
      uStack_72 = uVar8;
      uStack_71 = uVar10;
      FUN_1002a6e0c(&local_78);
      lVar21 = CONCAT17(uStack_71,
                        CONCAT16(uStack_72,
                                 CONCAT15(uStack_73,
                                          CONCAT14(cStack_74,
                                                   CONCAT13(uStack_75,
                                                            CONCAT12(uStack_76,
                                                                     CONCAT11(uStack_77,local_78))))
                                         )));
      uVar11 = CONCAT16(local_6a,CONCAT15(uStack_6b,
                                          CONCAT14(local_6c,CONCAT13(uStack_6d,
                                                                     CONCAT12(uStack_6e,
                                                                              CONCAT11(uStack_6f,
                                                                                       local_70)))))
                       );
      FUN_1000863a4(*param_1,param_1[1]);
      *param_1 = lVar21;
      param_1[1] = (ulong)uVar11;
    }
    else {
      p_Var20 = (__DataStorage *)(uVar1 & 0x3fffffffffffffff);
      _swift_retain(p_Var20);
      FUN_1000863a4(LVar13.unknown,uVar1);
      param_1[1] = -0x4000000000000000;
      *param_1 = 0;
      p_Var18 = p_Var20;
      _swift_isUniquelyReferenced_nonNull_native();
      lVar21 = (long)(int)LVar13.unknown;
      p_Var15 = p_Var20;
      if (((ulong)p_Var18 & 1) == 0) {
        if ((long)LVar13.unknown >> 0x20 < lVar21) {
                    /* WARNING: Does not return */
          pcVar12 = (code *)SoftwareBreakpoint(1,0x10028328c);
          (*pcVar12)();
        }
        Foundation::__DataStorage::_get__bytes(p_Var20,p_Var18);
        if (p_Var18 == (__DataStorage *)0x0) {
          p_Var18 = (__DataStorage *)0x0;
        }
        else {
          _Var14 = Foundation::__DataStorage::get__offset(p_Var20,p_Var18);
          if (SBORROW8(lVar21,_Var14)) {
                    /* WARNING: Does not return */
            pcVar12 = (code *)SoftwareBreakpoint(1,0x100283290);
            (*pcVar12)();
          }
          p_Var18 = p_Var18 + (lVar21 - _Var14);
        }
        p_Var15 = Foundation::__DataStorage::typeMetadataAccessor();
        _swift_allocObject(p_Var15,*(undefined4 *)(p_Var15 + 0x30),*(undefined2 *)(p_Var15 + 0x34));
        p_Var15 = Foundation::__DataStorage::_init(p_Var15,(__int64)p_Var18,(bool)(cVar6 - cVar2),1)
        ;
        _swift_release(p_Var20);
      }
      if ((long)LVar13.unknown >> 0x20 < lVar21) {
                    /* WARNING: Does not return */
        pcVar12 = (code *)SoftwareBreakpoint(1,0x100283284);
        (*pcVar12)();
      }
      p_Var18 = p_Var15;
      _swift_retain();
      Foundation::__DataStorage::_get__bytes(p_Var15,p_Var18);
      if (p_Var18 == (__DataStorage *)0x0) {
                    /* WARNING: Does not return */
        pcVar12 = (code *)SoftwareBreakpoint(1,0x10028329c);
        (*pcVar12)();
      }
      p_Var20 = (__DataStorage *)Foundation::__DataStorage::get__offset(p_Var15,p_Var18);
      if (SBORROW8(lVar21,(long)p_Var20)) {
                    /* WARNING: Does not return */
        pcVar12 = (code *)SoftwareBreakpoint(1,0x100283288);
        (*pcVar12)();
      }
      Foundation::__DataStorage::get__length(p_Var15,p_Var20);
      FUN_1002a6e0c(p_Var18 + (lVar21 - (long)p_Var20),param_2,param_3,param_4,param_6,param_8);
      _swift_release(p_Var15);
      FUN_1000863a4(*param_1,param_1[1]);
      *param_1 = (long)LVar13.unknown;
      param_1[1] = (ulong)p_Var15 | 0x4000000000000000;
    }
  }
  else if (uVar16 == 2) {
    uVar17 = uVar1 & 0x3fffffffffffffff;
    _swift_retain(LVar13.unknown);
    _swift_retain(uVar17);
    FUN_1000863a4(LVar13.unknown,uVar1);
    local_70 = (undefined1)uVar17;
    uStack_6f = (undefined1)(uVar17 >> 8);
    uStack_6e = (undefined1)(uVar17 >> 0x10);
    uStack_6d = (undefined1)(uVar17 >> 0x18);
    local_6c = (undefined1)(uVar17 >> 0x20);
    uStack_6b = (undefined1)(uVar17 >> 0x28);
    local_6a = (undefined1)(uVar17 >> 0x30);
    uStack_69 = (undefined1)(uVar17 >> 0x38);
    param_1[1] = -0x4000000000000000;
    *param_1 = 0;
    local_78 = cVar2;
    uStack_77 = uVar3;
    uStack_76 = uVar4;
    uStack_75 = uVar5;
    cStack_74 = cVar6;
    uStack_73 = uVar7;
    uStack_72 = uVar8;
    uStack_71 = uVar10;
    Foundation::Data::LargeSlice::ensureUniqueReference(LVar13);
    lVar21 = CONCAT17(uStack_71,
                      CONCAT16(uStack_72,
                               CONCAT15(uStack_73,
                                        CONCAT14(cStack_74,
                                                 CONCAT13(uStack_75,
                                                          CONCAT12(uStack_76,
                                                                   CONCAT11(uStack_77,local_78))))))
                     );
    p_Var18 = (__DataStorage *)
              CONCAT17(uStack_69,
                       CONCAT16(local_6a,CONCAT15(uStack_6b,
                                                  CONCAT14(local_6c,CONCAT13(uStack_6d,
                                                                             CONCAT12(uStack_6e,
                                                                                      CONCAT11(
                                                  uStack_6f,local_70)))))));
    lVar19 = *(long *)(lVar21 + 0x10);
    Foundation::__DataStorage::_get__bytes(p_Var18,(__DataStorage *)LVar13.unknown);
    if ((__DataStorage *)LVar13.unknown == (__DataStorage *)0x0) {
                    /* WARNING: Does not return */
      pcVar12 = (code *)SoftwareBreakpoint(1,0x100283298);
      (*pcVar12)();
    }
    p_Var15 = (__DataStorage *)
              Foundation::__DataStorage::get__offset(p_Var18,(__DataStorage *)LVar13.unknown);
    if (SBORROW8(lVar19,(long)p_Var15)) {
                    /* WARNING: Does not return */
      pcVar12 = (code *)SoftwareBreakpoint(1,0x100283280);
      (*pcVar12)();
    }
    Foundation::__DataStorage::get__length(p_Var18,p_Var15);
    FUN_1002a6e0c((__DataStorage *)(LVar13.unknown + (lVar19 - (long)p_Var15)),param_2,param_3,
                  param_4,param_6,param_8);
    FUN_1000863a4(*param_1,param_1[1]);
    *param_1 = lVar21;
    param_1[1] = (ulong)p_Var18 | 0x8000000000000000;
  }
  else {
    local_70 = 0;
    uStack_6f = 0;
    uStack_6e = 0;
    uStack_6d = 0;
    local_6c = 0;
    uStack_6b = 0;
    local_6a = 0;
    local_78 = '\0';
    uStack_77 = 0;
    uStack_76 = 0;
    uStack_75 = 0;
    cStack_74 = '\0';
    uStack_73 = 0;
    uStack_72 = 0;
    uStack_71 = 0;
    FUN_1002a6e0c(&local_78);
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

