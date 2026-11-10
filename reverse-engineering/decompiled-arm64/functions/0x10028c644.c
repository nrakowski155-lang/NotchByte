// rea decompile_all
// name: FUN_10028c644
// address: 0x10028c644
// body: available
// range: 0x10028c644-0x10028cddb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10028cdd4 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010028ca9c) */
/* WARNING: Removing unreachable block (ram,0x00010028c9dc) */
/* WARNING: Removing unreachable block (ram,0x00010028c89c) */
/* WARNING: Removing unreachable block (ram,0x00010028c74c) */
/* WARNING: Removing unreachable block (ram,0x00010028c718) */
/* WARNING: Removing unreachable block (ram,0x00010028c770) */
/* WARNING: Removing unreachable block (ram,0x00010028c778) */
/* WARNING: Removing unreachable block (ram,0x00010028c8e4) */
/* WARNING: Removing unreachable block (ram,0x00010028ca2c) */
/* WARNING: Removing unreachable block (ram,0x00010028c910) */
/* WARNING: Removing unreachable block (ram,0x00010028cafc) */
/* WARNING: Removing unreachable block (ram,0x00010028c6ec) */

void FUN_10028c644(long param_1,long param_2,long param_3,long param_4,long param_5,
                  undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9,
                  undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
                  undefined8 param_14,undefined8 param_15)

{
  code *pcVar1;
  CryptoKitError CVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined7 extraout_var_00;
  long unaff_x20;
  undefined8 *puVar13;
  long unaff_x21;
  undefined1 auStack_180 [24];
  undefined1 auStack_168 [24];
  undefined1 auStack_150 [24];
  undefined1 auStack_138 [24];
  undefined1 auStack_120 [24];
  undefined1 auStack_108 [24];
  undefined1 auStack_f0 [24];
  undefined1 auStack_d8 [40];
  undefined1 auStack_b0 [64];
  long local_70;
  undefined4 *puVar12;
  undefined7 extraout_var;
  
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  lVar4 = param_1;
  FUN_1002bb450();
  if (lVar4 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10028cdd4);
    (*pcVar1)();
  }
  *(long *)(unaff_x20 + 0x10) = lVar4;
  FUN_100294654(param_1,param_6,param_11);
  if (unaff_x21 == 0) {
    FUN_100294654(param_2,param_7,param_12);
    FUN_100294654(param_3,param_8,param_13);
    FUN_100294654(param_4,param_9,param_14);
    FUN_100294654(param_5,param_10,param_15);
    lVar5 = 0;
    FUN_100294888();
    lVar4 = lVar5;
    _swift_initStackObject();
    puVar13 = (undefined8 *)(lVar4 + 0x10);
    *puVar13 = 0;
    *(undefined8 *)(lVar4 + 0x18) = 0;
    *(undefined8 *)(lVar4 + 0x20) = 0;
    _swift_beginAccess(puVar13,auStack_b0,0x21,0);
    puVar6 = puVar13;
    FUN_1002c81e4(puVar13,1);
    _swift_endAccess(auStack_b0);
    if ((int)puVar6 != 1) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10028cdd0);
      (*pcVar1)();
    }
    lVar7 = param_4;
    FUN_1002946a4(param_4,lVar4);
    _swift_setDeallocating(lVar4);
    _swift_beginAccess(puVar13,auStack_b0,0x21,0);
    thunk_FUN_1002c7db4(puVar13);
    _swift_endAccess(auStack_b0);
    uVar8 = 0;
    FUN_10029610c(0);
    _swift_allocObject();
    FUN_1002957d4(lVar7);
    lVar4 = param_3;
    FUN_1002957b8();
    _swift_release(lVar7);
    _swift_initStackObject(lVar5,auStack_d8);
    puVar13 = (undefined8 *)(lVar5 + 0x10);
    *puVar13 = 0;
    *(undefined8 *)(lVar5 + 0x18) = 0;
    *(undefined8 *)(lVar5 + 0x20) = 0;
    _swift_beginAccess(puVar13,auStack_b0,0x21,0);
    puVar6 = puVar13;
    FUN_1002c81e4(puVar13,1);
    _swift_endAccess(auStack_b0);
    if ((int)puVar6 != 1) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10028cddc);
      (*pcVar1)();
    }
    lVar7 = param_5;
    FUN_1002946a4(param_5,lVar5);
    _swift_setDeallocating(lVar5);
    _swift_beginAccess(puVar13,auStack_b0,0x21,0);
    thunk_FUN_1002c7db4(puVar13);
    _swift_endAccess(auStack_b0);
    _swift_allocObject(uVar8,0x20,7);
    FUN_1002957d4(lVar7);
    lVar5 = param_3;
    FUN_1002957b8();
    _swift_release(lVar7);
    _swift_allocObject(uVar8,0x20,7);
    lVar7 = param_4;
    _swift_retain(param_4);
    FUN_1002957d4();
    lVar9 = param_5;
    FUN_1002955fc();
    _swift_release(lVar7);
    if (lVar9 == 0) {
      _swift_release();
      CVar2 = CryptoKit::CryptoKitError::typeMetadataAccessor();
      puVar10 = (undefined4 *)CONCAT71(extraout_var,CVar2.value);
      puVar11 = puVar10;
      FUN_10027ba1c();
      puVar12 = puVar10;
      _swift_allocError(puVar10,puVar11,0,0);
      uVar3 = SUB84(puVar12,0);
      FUN_1002ba554();
      *puVar11 = uVar3;
      (**(code **)(*(long *)(puVar10 + -2) + 0x68))
                (puVar11,*(undefined4 *)
                          PTR___enum_case_for_CryptoKit_CryptoKitError_underlyingCoreCryptoError_CryptoKit_CryptoKitError_Type___>__Swift_Int32___>_CryptoKit_CryptoKitError_1006feb08
                 ,puVar10);
      _swift_willThrow();
      _swift_release(param_4);
      _swift_release(param_1);
      _swift_release(param_2);
      _swift_release(param_3);
      _swift_release(param_5);
      _swift_release(lVar4);
      _swift_release(lVar5);
    }
    else {
      _swift_beginAccess(param_1 + 0x10,auStack_b0,0,0);
      _swift_beginAccess(param_2 + 0x10,auStack_f0,0,0);
      _swift_beginAccess(param_3 + 0x10,auStack_108,0,0);
      _swift_beginAccess(param_4 + 0x10,auStack_120,0,0);
      _swift_beginAccess(param_5 + 0x10,auStack_138,0,0);
      _swift_beginAccess(lVar4 + 0x10,auStack_150,0,0);
      _swift_beginAccess(lVar5 + 0x10,auStack_168,0,0);
      _swift_beginAccess(lVar9 + 0x10,auStack_180,0x20,0);
      lVar7 = param_1 + 0x10;
      FUN_1002ed65c(lVar7,param_2 + 0x10,param_3 + 0x10,param_4 + 0x10,param_5 + 0x10,lVar4 + 0x10,
                    lVar5 + 0x10,lVar9 + 0x10);
      _swift_endAccess(auStack_180);
      if (lVar7 == 0) {
        _swift_release();
        CVar2 = CryptoKit::CryptoKitError::typeMetadataAccessor();
        puVar10 = (undefined4 *)CONCAT71(extraout_var_00,CVar2.value);
        puVar11 = puVar10;
        FUN_10027ba1c();
        puVar12 = puVar10;
        _swift_allocError(puVar10,puVar11,0,0);
        uVar3 = SUB84(puVar12,0);
        FUN_1002ba554();
        *puVar11 = uVar3;
        (**(code **)(*(long *)(puVar10 + -2) + 0x68))
                  (puVar11,*(undefined4 *)
                            PTR___enum_case_for_CryptoKit_CryptoKitError_underlyingCoreCryptoError_CryptoKit_CryptoKitError_Type___>__Swift_Int32___>_CryptoKit_CryptoKitError_1006feb08
                   ,puVar10);
        _swift_willThrow();
        _swift_release(param_4);
        _swift_release(lVar9);
        _swift_release(param_1);
        _swift_release(param_2);
        _swift_release(param_3);
        _swift_release(param_5);
        _swift_release(lVar4);
        _swift_release(lVar5);
      }
      else {
        FUN_1002bb950(*(undefined8 *)(unaff_x20 + 0x10),lVar7);
        _swift_release(param_4);
        _swift_release();
        _swift_release(param_1);
        _swift_release(param_2);
        _swift_release(param_3);
        _swift_release(param_5);
        _swift_release(lVar4);
        _swift_release(lVar5);
      }
    }
  }
  else {
    _swift_release();
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

