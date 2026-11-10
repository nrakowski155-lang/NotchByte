// rea decompile_all
// name: FUN_100462740
// address: 0x100462740
// body: available
// range: 0x100462740-0x100462a53 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100462a44 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100462740(undefined8 param_1,long *param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,ulong param_6,undefined8 param_7)

{
  undefined1 uVar1;
  long lVar7;
  uint uVar8;
  undefined1 uVar9;
  long lVar10;
  code *pcVar11;
  LargeSlice LVar12;
  __DataStorage *p_Var13;
  long lVar14;
  uint uVar15;
  __DataStorage *this;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  byte local_78 [16];
  long local_68;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  LVar12.unknown = (undefined *)*param_2;
  uVar17 = param_2[1];
  uVar8 = (uint)(uVar17 >> 0x20);
  uVar15 = uVar8 >> 0x1e;
  local_78[0] = (byte)LVar12.unknown;
  uVar1 = (undefined1)((ulong)LVar12.unknown >> 8);
  uVar2 = (undefined1)((ulong)LVar12.unknown >> 0x10);
  uVar3 = (undefined1)((ulong)LVar12.unknown >> 0x18);
  uVar4 = (undefined1)((ulong)LVar12.unknown >> 0x20);
  uVar5 = (undefined1)((ulong)LVar12.unknown >> 0x28);
  uVar6 = (undefined1)((ulong)LVar12.unknown >> 0x30);
  uVar9 = (undefined1)((ulong)LVar12.unknown >> 0x38);
  local_78[1] = uVar1;
  local_78[2] = uVar2;
  local_78[3] = uVar3;
  local_78[4] = uVar4;
  local_78[5] = uVar5;
  local_78[6] = uVar6;
  local_78[7] = uVar9;
  if (uVar8 >> 0x1e < 2) {
    if (uVar15 == 0) {
      local_78[8] = (byte)uVar17;
      local_78[9] = (byte)(uVar17 >> 8);
      local_78[10] = (byte)(uVar17 >> 0x10);
      local_78[0xb] = (byte)(uVar17 >> 0x18);
      local_78[0xc] = (byte)(uVar17 >> 0x20);
      local_78[0xd] = (byte)(uVar17 >> 0x28);
      local_78[0xe] = (byte)(uVar17 >> 0x30);
      FUN_100461db8(local_78,local_78 + local_78[0xe],param_3,param_4,param_5,param_6,param_7);
      lVar16 = CONCAT17(local_78[7],
                        CONCAT16(local_78[6],
                                 CONCAT15(local_78[5],
                                          CONCAT14(local_78[4],
                                                   CONCAT13(local_78[3],
                                                            CONCAT12(local_78[2],
                                                                     CONCAT11(local_78[1],
                                                                              local_78[0])))))));
      uVar17 = (ulong)CONCAT16(local_78[0xe],
                               CONCAT15(local_78[0xd],
                                        CONCAT14(local_78[0xc],
                                                 CONCAT13(local_78[0xb],
                                                          CONCAT12(local_78[10],
                                                                   CONCAT11(local_78[9],local_78[8])
                                                                  )))));
      FUN_1000863a4(*param_2,param_2[1]);
      _swift_bridgeObjectRelease(param_7);
    }
    else {
      uVar18 = uVar17 & 0x3fffffffffffffff;
      _swift_bridgeObjectRetain(param_7);
      FUN_10008645c(LVar12.unknown,uVar17);
      FUN_1000863a4(LVar12.unknown,uVar17);
      local_78[8] = (byte)uVar18;
      local_78[9] = (byte)(uVar18 >> 8);
      local_78[10] = (byte)(uVar18 >> 0x10);
      local_78[0xb] = (byte)(uVar18 >> 0x18);
      local_78[0xc] = (byte)(uVar18 >> 0x20);
      local_78[0xd] = (byte)(uVar18 >> 0x28);
      local_78[0xe] = (byte)(uVar18 >> 0x30);
      local_78[0xf] = (byte)(uVar18 >> 0x38);
      param_2[1] = -0x4000000000000000;
      *param_2 = 0;
      _swift_bridgeObjectRetain(param_7);
      FUN_100462a54(param_1,local_78,param_3,param_4,param_5,param_6 & 0xffffffff,param_7);
      lVar16 = CONCAT17(local_78[7],
                        CONCAT16(local_78[6],
                                 CONCAT15(local_78[5],
                                          CONCAT14(local_78[4],
                                                   CONCAT13(local_78[3],
                                                            CONCAT12(local_78[2],
                                                                     CONCAT11(local_78[1],
                                                                              local_78[0])))))));
      uVar17 = CONCAT17(local_78[0xf],
                        CONCAT16(local_78[0xe],
                                 CONCAT15(local_78[0xd],
                                          CONCAT14(local_78[0xc],
                                                   CONCAT13(local_78[0xb],
                                                            CONCAT12(local_78[10],
                                                                     CONCAT11(local_78[9],
                                                                              local_78[8]))))))) |
               0x4000000000000000;
      FUN_1000863a4(*param_2,param_2[1]);
      _swift_bridgeObjectRelease_n(param_7,2);
    }
    *param_2 = lVar16;
    param_2[1] = uVar17;
  }
  else if (uVar15 == 2) {
    uVar18 = uVar17 & 0x3fffffffffffffff;
    _swift_bridgeObjectRetain(param_7);
    _swift_retain(LVar12.unknown);
    _swift_retain(uVar18);
    FUN_1000863a4(LVar12.unknown,uVar17);
    local_78[8] = (byte)uVar18;
    local_78[9] = (byte)(uVar18 >> 8);
    local_78[10] = (byte)(uVar18 >> 0x10);
    local_78[0xb] = (byte)(uVar18 >> 0x18);
    local_78[0xc] = (byte)(uVar18 >> 0x20);
    local_78[0xd] = (byte)(uVar18 >> 0x28);
    local_78[0xe] = (byte)(uVar18 >> 0x30);
    local_78[0xf] = (byte)(uVar18 >> 0x38);
    param_2[1] = -0x4000000000000000;
    *param_2 = 0;
    Foundation::Data::LargeSlice::ensureUniqueReference(LVar12);
    lVar10 = CONCAT17(local_78[7],
                      CONCAT16(local_78[6],
                               CONCAT15(local_78[5],
                                        CONCAT14(local_78[4],
                                                 CONCAT13(local_78[3],
                                                          CONCAT12(local_78[2],
                                                                   CONCAT11(local_78[1],local_78[0])
                                                                  ))))));
    this = (__DataStorage *)
           CONCAT17(local_78[0xf],
                    CONCAT16(local_78[0xe],
                             CONCAT15(local_78[0xd],
                                      CONCAT14(local_78[0xc],
                                               CONCAT13(local_78[0xb],
                                                        CONCAT12(local_78[10],
                                                                 CONCAT11(local_78[9],local_78[8])))
                                              ))));
    lVar16 = *(long *)(lVar10 + 0x10);
    lVar14 = *(long *)(lVar10 + 0x18);
    Foundation::__DataStorage::_get__bytes(this,(__DataStorage *)LVar12.unknown);
    if ((__DataStorage *)LVar12.unknown == (__DataStorage *)0x0) {
      _swift_bridgeObjectRelease(param_7);
                    /* WARNING: Does not return */
      pcVar11 = (code *)SoftwareBreakpoint(1,0x100462a54);
      (*pcVar11)();
    }
    p_Var13 = (__DataStorage *)
              Foundation::__DataStorage::get__offset(this,(__DataStorage *)LVar12.unknown);
    if (SBORROW8(lVar16,(long)p_Var13)) {
                    /* WARNING: Does not return */
      pcVar11 = (code *)SoftwareBreakpoint(1,0x100462a40);
      (*pcVar11)();
    }
    lVar7 = lVar14 - lVar16;
    if (SBORROW8(lVar14,lVar16)) {
                    /* WARNING: Does not return */
      pcVar11 = (code *)SoftwareBreakpoint(1,0x100462a44);
      (*pcVar11)();
    }
    lVar14 = Foundation::__DataStorage::get__length(this,p_Var13);
    if (lVar7 <= lVar14) {
      lVar14 = lVar7;
    }
    FUN_100461db8(param_1,(__DataStorage *)(LVar12.unknown + (lVar16 - (long)p_Var13)),
                  (__DataStorage *)(LVar12.unknown + (lVar16 - (long)p_Var13)) + lVar14,param_3,
                  param_4,param_5,param_6 & 0xffffffff,param_7);
    FUN_1000863a4(*param_2,param_2[1]);
    _swift_bridgeObjectRelease_n(param_7,2);
    *param_2 = lVar10;
    param_2[1] = (ulong)this | 0x8000000000000000;
  }
  else {
    local_78[8] = 0;
    local_78[9] = 0;
    local_78[10] = 0;
    local_78[0xb] = 0;
    local_78[0xc] = 0;
    local_78[0xd] = 0;
    local_78[0xe] = 0;
    local_78[0] = 0;
    local_78[1] = 0;
    local_78[2] = 0;
    local_78[3] = 0;
    local_78[4] = 0;
    local_78[5] = 0;
    local_78[6] = 0;
    local_78[7] = 0;
    FUN_100461db8(local_78,local_78,param_3,param_4,param_5,param_6,param_7);
    _swift_bridgeObjectRelease(param_7);
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

