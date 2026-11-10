// rea decompile_all
// name: FUN_100242b44
// address: 0x100242b44
// body: available
// range: 0x100242b44-0x100242eb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100242eb0 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


code * FUN_100242b44(code *param_1,undefined8 param_2)

{
  char cVar1;
  uint uVar2;
  uint7 uVar3;
  code *pcVar4;
  LargeSlice LVar5;
  __int64 _Var6;
  __DataStorage *p_Var7;
  uint uVar8;
  long *unaff_x20;
  __DataStorage *p_Var9;
  ulong uVar10;
  long unaff_x21;
  code *pcVar11;
  long lVar12;
  __DataStorage *this;
  code *local_98;
  ulong uStack_90;
  char local_78 [16];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  pcVar4 = (code *)*unaff_x20;
  uVar10 = unaff_x20[1];
  uVar2 = (uint)(uVar10 >> 0x20);
  uVar8 = uVar2 >> 0x1e;
  if (uVar2 >> 0x1e < 2) {
    cVar1 = (char)((ulong)pcVar4 >> 0x20);
    if (uVar8 == 0) {
      local_78[1] = (char)((ulong)pcVar4 >> 8);
      local_78[2] = (char)((ulong)pcVar4 >> 0x10);
      local_78[3] = (char)((ulong)pcVar4 >> 0x18);
      local_78[5] = (char)((ulong)pcVar4 >> 0x28);
      local_78[6] = (char)((ulong)pcVar4 >> 0x30);
      local_78[7] = (char)((ulong)pcVar4 >> 0x38);
      local_78[8] = (char)uVar10;
      local_78[9] = (char)(uVar10 >> 8);
      local_78[10] = (char)(uVar10 >> 0x10);
      local_78[0xb] = (char)(uVar10 >> 0x18);
      local_78[0xc] = (char)(uVar10 >> 0x20);
      local_78[0xd] = (char)(uVar10 >> 0x28);
      local_78[0xe] = (char)(uVar10 >> 0x30);
      local_78[0] = (char)pcVar4;
      local_78[4] = cVar1;
      (*param_1)(&local_98,local_78,local_78 + (byte)local_78[0xe]);
      pcVar11 = local_98;
      if (unaff_x21 == 0) {
        lVar12 = CONCAT17(local_78[7],
                          CONCAT16(local_78[6],
                                   CONCAT15(local_78[5],
                                            CONCAT14(local_78[4],
                                                     CONCAT13(local_78[3],
                                                              CONCAT12(local_78[2],
                                                                       CONCAT11(local_78[1],
                                                                                local_78[0])))))));
        uVar3 = CONCAT16(local_78[0xe],
                         CONCAT15(local_78[0xd],
                                  CONCAT14(local_78[0xc],
                                           CONCAT13(local_78[0xb],
                                                    CONCAT12(local_78[10],
                                                             CONCAT11(local_78[9],local_78[8]))))));
        FUN_1000863a4(*unaff_x20,unaff_x20[1]);
        *unaff_x20 = lVar12;
        unaff_x20[1] = (ulong)uVar3;
        goto LAB_100242e58;
      }
      lVar12 = CONCAT17(local_78[7],
                        CONCAT16(local_78[6],
                                 CONCAT15(local_78[5],
                                          CONCAT14(local_78[4],
                                                   CONCAT13(local_78[3],
                                                            CONCAT12(local_78[2],
                                                                     CONCAT11(local_78[1],
                                                                              local_78[0])))))));
      param_1 = (code *)(ulong)CONCAT16(local_78[0xe],
                                        CONCAT15(local_78[0xd],
                                                 CONCAT14(local_78[0xc],
                                                          CONCAT13(local_78[0xb],
                                                                   CONCAT12(local_78[10],
                                                                            CONCAT11(local_78[9],
                                                                                     local_78[8]))))
                                                ));
      FUN_1000863a4(*unaff_x20,unaff_x20[1]);
      *unaff_x20 = lVar12;
      unaff_x20[1] = (long)param_1;
    }
    else {
      this = (__DataStorage *)(uVar10 & 0x3fffffffffffffff);
      _swift_retain(this);
      FUN_1000863a4(pcVar4,uVar10);
      unaff_x20[1] = -0x4000000000000000;
      *unaff_x20 = 0;
      p_Var9 = this;
      _swift_isUniquelyReferenced_nonNull_native();
      pcVar11 = (code *)(long)(int)pcVar4;
      lVar12 = (long)pcVar4 >> 0x20;
      p_Var7 = this;
      if (((ulong)p_Var9 & 1) == 0) {
        if (lVar12 < (long)pcVar11) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x100242eac);
          (*pcVar4)();
        }
        Foundation::__DataStorage::_get__bytes(this,p_Var9);
        if (p_Var9 == (__DataStorage *)0x0) {
          p_Var9 = (__DataStorage *)0x0;
        }
        else {
          _Var6 = Foundation::__DataStorage::get__offset(this,p_Var9);
          if (SBORROW8((long)pcVar11,_Var6)) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x100242eb0);
            (*pcVar4)();
          }
          p_Var9 = p_Var9 + ((long)pcVar11 - _Var6);
        }
        p_Var7 = Foundation::__DataStorage::typeMetadataAccessor();
        _swift_allocObject(p_Var7,*(undefined4 *)(p_Var7 + 0x30),*(undefined2 *)(p_Var7 + 0x34));
        p_Var7 = Foundation::__DataStorage::_init
                           (p_Var7,(__int64)p_Var9,(bool)(cVar1 - (char)pcVar4),1);
        _swift_release(this);
      }
      if (lVar12 < (long)pcVar11) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x100242ea8);
        (*pcVar4)();
      }
      _swift_retain(p_Var7);
      FUN_100242fa0(pcVar11,lVar12,param_1,param_2);
      _swift_release(p_Var7);
      uVar10 = (ulong)p_Var7 | 0x4000000000000000;
      param_1 = pcVar11;
      if (unaff_x21 == 0) {
LAB_100242e4c:
        FUN_1000863a4(*unaff_x20,unaff_x20[1]);
        *unaff_x20 = (long)pcVar4;
        unaff_x20[1] = uVar10;
        goto LAB_100242e58;
      }
LAB_100242e3c:
      FUN_1000863a4(*unaff_x20,unaff_x20[1]);
      *unaff_x20 = (long)pcVar4;
      unaff_x20[1] = uVar10;
    }
  }
  else {
    if (uVar8 == 2) {
      _swift_retain(pcVar4);
      _swift_retain(uVar10 & 0x3fffffffffffffff);
      LVar5.unknown = pcVar4;
      FUN_1000863a4(pcVar4,uVar10);
      unaff_x20[1] = -0x4000000000000000;
      *unaff_x20 = 0;
      local_98 = pcVar4;
      uStack_90 = uVar10 & 0x3fffffffffffffff;
      Foundation::Data::LargeSlice::ensureUniqueReference(LVar5);
      uVar10 = uStack_90;
      pcVar4 = local_98;
      pcVar11 = *(code **)(local_98 + 0x10);
      FUN_100242fa0(pcVar11,*(undefined8 *)(local_98 + 0x18),param_1,param_2);
      if (unaff_x21 == 0) {
        uVar10 = uVar10 | 0x8000000000000000;
        goto LAB_100242e4c;
      }
      uVar10 = uVar10 | 0x8000000000000000;
      goto LAB_100242e3c;
    }
    local_78[8] = 0;
    local_78[9] = 0;
    local_78[10] = 0;
    local_78[0xb] = 0;
    local_78[0xc] = 0;
    local_78[0xd] = 0;
    local_78[0xe] = 0;
    local_78[0] = '\0';
    local_78[1] = 0;
    local_78[2] = 0;
    local_78[3] = 0;
    local_78[4] = '\0';
    local_78[5] = 0;
    local_78[6] = 0;
    local_78[7] = 0;
    (*param_1)(&local_98,local_78,local_78);
    pcVar11 = local_98;
    if (unaff_x21 == 0) goto LAB_100242e58;
  }
  pcVar11 = param_1;
LAB_100242e58:
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return pcVar11;
}

