// rea decompile_all
// name: FUN_100294988
// address: 0x100294988
// body: available
// range: 0x100294988-0x100294d57 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100294d4c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100294988(long *param_1,long param_2,long param_3)

{
  undefined8 uVar1;
  char cVar2;
  uint uVar3;
  uint7 uVar4;
  code *pcVar5;
  LargeSlice LVar6;
  __int64 _Var7;
  __DataStorage *p_Var8;
  char *pcVar9;
  uint uVar10;
  __DataStorage *p_Var11;
  ulong uVar12;
  undefined *puVar13;
  __DataStorage *this;
  long lVar14;
  long lVar15;
  char local_90 [16];
  undefined *local_80;
  ulong uStack_78;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  puVar13 = (undefined *)*param_1;
  uVar12 = param_1[1];
  uVar3 = (uint)(uVar12 >> 0x20);
  uVar10 = uVar3 >> 0x1e;
  if (uVar3 >> 0x1e < 2) {
    cVar2 = (char)((ulong)puVar13 >> 0x20);
    if (uVar10 == 0) {
      local_90[1] = (char)((ulong)puVar13 >> 8);
      local_90[2] = (char)((ulong)puVar13 >> 0x10);
      local_90[3] = (char)((ulong)puVar13 >> 0x18);
      local_90[5] = (char)((ulong)puVar13 >> 0x28);
      local_90[6] = (char)((ulong)puVar13 >> 0x30);
      local_90[7] = (char)((ulong)puVar13 >> 0x38);
      local_90[8] = (char)uVar12;
      local_90[9] = (char)(uVar12 >> 8);
      local_90[10] = (char)(uVar12 >> 0x10);
      local_90[0xb] = (char)(uVar12 >> 0x18);
      local_90[0xc] = (char)(uVar12 >> 0x20);
      local_90[0xd] = (char)(uVar12 >> 0x28);
      local_90[0xe] = (char)(uVar12 >> 0x30);
      pcVar9 = local_90 + (byte)local_90[0xe];
      local_90[0] = (char)puVar13;
      local_90[4] = cVar2;
      FUN_10027c4f8(param_2,local_90);
      _swift_beginAccess(param_3 + 0x10,&local_80,0x20,0);
      if ((pcVar9 == (char *)0x0) || (pcVar9 + param_2 == (char *)0x0)) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x100294d54);
        (*pcVar5)();
      }
      _swift_retain_n(param_3,2);
      lVar14 = param_3 + 0x10;
      thunk_FUN_1002c8840(lVar14,pcVar9 + param_2);
      _swift_endAccess(&local_80);
      lVar15 = CONCAT17(local_90[7],
                        CONCAT16(local_90[6],
                                 CONCAT15(local_90[5],
                                          CONCAT14(local_90[4],
                                                   CONCAT13(local_90[3],
                                                            CONCAT12(local_90[2],
                                                                     CONCAT11(local_90[1],
                                                                              local_90[0])))))));
      uVar4 = CONCAT16(local_90[0xe],
                       CONCAT15(local_90[0xd],
                                CONCAT14(local_90[0xc],
                                         CONCAT13(local_90[0xb],
                                                  CONCAT12(local_90[10],
                                                           CONCAT11(local_90[9],local_90[8]))))));
      FUN_1000863a4(*param_1,param_1[1]);
      _swift_release_n(param_3,2);
      *param_1 = lVar15;
      param_1[1] = (ulong)uVar4;
      goto LAB_100294d00;
    }
    this = (__DataStorage *)(uVar12 & 0x3fffffffffffffff);
    _swift_retain_n(param_3,2);
    FUN_10008645c(puVar13,uVar12);
    FUN_1000863a4(puVar13,uVar12);
    param_1[1] = -0x4000000000000000;
    *param_1 = 0;
    p_Var11 = this;
    _swift_isUniquelyReferenced_nonNull_native();
    lVar14 = (long)(int)puVar13;
    lVar15 = (long)puVar13 >> 0x20;
    p_Var8 = this;
    if (((ulong)p_Var11 & 1) == 0) {
      if (lVar15 < lVar14) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x100294d48);
        (*pcVar5)();
      }
      Foundation::__DataStorage::_get__bytes(this,p_Var11);
      if (p_Var11 == (__DataStorage *)0x0) {
        p_Var11 = (__DataStorage *)0x0;
      }
      else {
        _Var7 = Foundation::__DataStorage::get__offset(this,p_Var11);
        if (SBORROW8(lVar14,_Var7)) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x100294d4c);
          (*pcVar5)();
        }
        p_Var11 = p_Var11 + (lVar14 - _Var7);
      }
      p_Var8 = Foundation::__DataStorage::typeMetadataAccessor();
      _swift_allocObject(p_Var8,*(undefined4 *)(p_Var8 + 0x30),*(undefined2 *)(p_Var8 + 0x34));
      p_Var8 = Foundation::__DataStorage::_init
                         (p_Var8,(__int64)p_Var11,(bool)(cVar2 - (char)puVar13),1);
      _swift_release(this);
    }
    if (lVar15 < lVar14) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1,0x100294d44);
      (*pcVar5)();
    }
    _swift_retain(param_3);
    _swift_retain(p_Var8);
    FUN_1002948a8(lVar14,lVar15,p_Var8,param_2,param_3);
    _swift_release(p_Var8);
    _swift_release(param_3);
    uVar12 = (ulong)p_Var8 | 0x4000000000000000;
  }
  else {
    if (uVar10 != 2) {
      local_90[8] = 0;
      local_90[9] = 0;
      local_90[10] = 0;
      local_90[0xb] = 0;
      local_90[0xc] = 0;
      local_90[0xd] = 0;
      local_90[0xe] = 0;
      local_90[0] = '\0';
      local_90[1] = 0;
      local_90[2] = 0;
      local_90[3] = 0;
      local_90[4] = '\0';
      local_90[5] = 0;
      local_90[6] = 0;
      local_90[7] = 0;
      pcVar9 = local_90;
      FUN_10027c4f8(param_2,local_90);
      _swift_beginAccess(param_3 + 0x10,&local_80,0x20,0);
      if ((pcVar9 == (char *)0x0) || (pcVar9 + param_2 == (char *)0x0)) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x100294d58);
        (*pcVar5)();
      }
      lVar14 = param_3 + 0x10;
      thunk_FUN_1002c8840(lVar14);
      _swift_endAccess(&local_80);
      goto LAB_100294d00;
    }
    _swift_retain_n(param_3,2);
    _swift_retain(puVar13);
    _swift_retain(uVar12 & 0x3fffffffffffffff);
    LVar6.unknown = puVar13;
    FUN_1000863a4(puVar13,uVar12);
    param_1[1] = -0x4000000000000000;
    *param_1 = 0;
    local_80 = puVar13;
    uStack_78 = uVar12 & 0x3fffffffffffffff;
    Foundation::Data::LargeSlice::ensureUniqueReference(LVar6);
    uVar12 = uStack_78;
    puVar13 = local_80;
    lVar14 = *(long *)(local_80 + 0x10);
    uVar1 = *(undefined8 *)(local_80 + 0x18);
    _swift_retain(param_3);
    FUN_1002948a8(lVar14,uVar1,uVar12,param_2,param_3);
    _swift_release(param_3);
    uVar12 = uVar12 | 0x8000000000000000;
  }
  FUN_1000863a4(*param_1,param_1[1]);
  _swift_release_n(param_3,2);
  *param_1 = (long)puVar13;
  param_1[1] = uVar12;
LAB_100294d00:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
    return lVar14;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

