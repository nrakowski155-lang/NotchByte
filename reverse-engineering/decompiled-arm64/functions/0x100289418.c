// rea decompile_all
// name: FUN_100289418
// address: 0x100289418
// body: available
// range: 0x100289418-0x100289a1b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100289a18 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100289880) */
/* WARNING: Removing unreachable block (ram,0x0001002896e4) */

undefined1  [16]
FUN_100289418(ulong param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4,ulong param_5,
             undefined8 param_6,uint param_7,undefined8 param_8,undefined8 param_9)

{
  uint uVar1;
  code *pcVar2;
  CryptoKitError CVar3;
  undefined4 uVar4;
  ulong uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined7 extraout_var_00;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined7 extraout_var_02;
  undefined7 extraout_var_03;
  long lVar14;
  uint uVar15;
  int iVar16;
  ulong uVar17;
  long unaff_x20;
  long unaff_x21;
  ulong uVar18;
  undefined1 auVar19 [16];
  undefined1 auStack_d8 [40];
  undefined1 auStack_b0 [40];
  undefined1 auStack_88 [24];
  long local_70;
  long lVar11;
  undefined7 extraout_var;
  undefined7 extraout_var_01;
  
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar5 = *(ulong *)(unaff_x20 + 0x10);
  FUN_1002bb9a4();
  uVar17 = uVar5;
  FUN_1002edd94();
  uVar18 = uVar5;
  FUN_1002edb38();
  if (uVar18 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x100289a18);
    (*pcVar2)();
  }
  puVar6 = (undefined4 *)0x0;
  FUN_100294888();
  puVar7 = puVar6;
  _swift_allocObject();
  *(undefined8 *)(puVar7 + 6) = 0;
  *(undefined8 *)(puVar7 + 8) = 0;
  puVar8 = (undefined8 *)(puVar7 + 4);
  *puVar8 = 0;
  _swift_beginAccess(puVar8,auStack_88,0x21,0);
  FUN_1002c7e50(puVar8,uVar18);
  _swift_endAccess(auStack_88);
  if (puVar8 == (undefined8 *)0x0) {
    _swift_release(puVar7);
    CVar3 = CryptoKit::CryptoKitError::typeMetadataAccessor();
    puVar9 = (undefined4 *)CONCAT71(extraout_var,CVar3.value);
    puVar7 = puVar9;
    FUN_10027ba1c();
    puVar6 = puVar9;
    _swift_allocError(puVar9,puVar7,0,0);
    uVar4 = SUB84(puVar6,0);
    FUN_1002ba554();
    *puVar7 = uVar4;
    (**(code **)(*(long *)(puVar9 + -2) + 0x68))
              (puVar7,*(undefined4 *)
                       PTR___enum_case_for_CryptoKit_CryptoKitError_underlyingCoreCryptoError_CryptoKit_CryptoKitError_Type___>__Swift_Int32___>_CryptoKit_CryptoKitError_1006feb08
               ,puVar9);
    _swift_willThrow();
    goto LAB_1002898ac;
  }
  FUN_10029610c(0);
  _swift_allocObject();
  puVar9 = puVar7;
  _swift_retain();
  FUN_1002957d4();
  if (unaff_x21 == 0) {
    uVar18 = uVar17 & 0xffffffff;
    uVar1 = (uint)((ulong)param_2 >> 0x20);
    uVar15 = uVar1 >> 0x1e;
    if (uVar1 >> 0x1e < 2) {
      if (uVar15 == 0) {
        uVar17 = (ulong)param_2 >> 0x30 & 0xff;
      }
      else {
        iVar16 = (int)(param_1 >> 0x20);
        if (SBORROW4(iVar16,(int)param_1)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x100289a14);
          (*pcVar2)();
        }
        uVar17 = (ulong)(iVar16 - (int)param_1);
      }
joined_r0x0001002895c0:
      if (uVar17 == uVar18) goto LAB_1002895c4;
LAB_100289718:
      CVar3 = CryptoKit::CryptoKitError::typeMetadataAccessor();
      lVar11 = CONCAT71(extraout_var_00,CVar3.value);
      lVar14 = lVar11;
      FUN_10027ba1c();
      _swift_allocError(lVar11,lVar14,0,0);
      (**(code **)(*(long *)(lVar11 + -8) + 0x68))
                (lVar14,*(undefined4 *)
                         PTR___enum_case_for_CryptoKit_CryptoKitError_incorrectParameterSize_CryptoKit_CryptoKitError_Type___>_CryptoKit_CryptoKitError_1006feb20
                 ,lVar11);
      _swift_willThrow();
LAB_10028976c:
      _swift_release(puVar7);
      puVar7 = puVar9;
    }
    else {
      if (uVar15 == 2) {
        uVar17 = *(long *)(param_1 + 0x18) - *(long *)(param_1 + 0x10);
        if (SBORROW8(*(long *)(param_1 + 0x18),*(long *)(param_1 + 0x10))) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x100289a10);
          (*pcVar2)();
        }
        goto joined_r0x0001002895c0;
      }
      if ((int)uVar17 != 0) goto LAB_100289718;
LAB_1002895c4:
      puVar10 = puVar6;
      _swift_initStackObject(puVar6,auStack_b0);
      *(undefined8 *)(puVar10 + 6) = 0;
      *(undefined8 *)(puVar10 + 8) = 0;
      puVar8 = (undefined8 *)(puVar10 + 4);
      *puVar8 = 0;
      _swift_beginAccess(puVar8,auStack_88,0x21,0);
      FUN_10008645c(param_1,param_2);
      FUN_1002c7da8(puVar8);
      _swift_endAccess(auStack_88);
      _swift_retain(puVar10);
      uVar17 = param_1;
      FUN_10028b9a8(param_1,param_2,puVar10);
      if (uVar17 == 0) {
        CVar3 = CryptoKit::CryptoKitError::typeMetadataAccessor();
        puVar12 = (undefined4 *)CONCAT71(extraout_var_01,CVar3.value);
        puVar6 = puVar12;
        FUN_10027ba1c();
        puVar13 = puVar12;
        _swift_allocError(puVar12,puVar6,0,0);
        uVar4 = SUB84(puVar13,0);
        FUN_1002ba554();
        *puVar6 = uVar4;
        (**(code **)(*(long *)(puVar12 + -2) + 0x68))
                  (puVar6,*(undefined4 *)
                           PTR___enum_case_for_CryptoKit_CryptoKitError_underlyingCoreCryptoError_CryptoKit_CryptoKitError_Type___>__Swift_Int32___>_CryptoKit_CryptoKitError_1006feb08
                   ,puVar12);
        _swift_willThrow();
        _swift_release(puVar10);
        FUN_1000863a4(param_1,param_2);
      }
      else {
        FUN_1000863a4(param_1,param_2);
        _swift_initStackObject(puVar6,auStack_d8);
        *(undefined8 *)(puVar6 + 6) = 0;
        *(undefined8 *)(puVar6 + 8) = 0;
        puVar8 = (undefined8 *)(puVar6 + 4);
        *puVar8 = 0;
        _swift_beginAccess(puVar8,auStack_88,0x21,0);
        FUN_10008645c(param_5,param_6);
        FUN_1002c7da8(puVar8);
        _swift_endAccess(auStack_88);
        _swift_retain(puVar6);
        uVar17 = param_5;
        FUN_10028b9a8(param_5,param_6,puVar6);
        if (uVar17 != 0) {
          FUN_1000863a4(param_5,param_6);
          puVar13 = puVar10;
          FUN_10029579c(puVar10,puVar6);
          puVar12 = puVar13;
          _swift_retain();
          uVar17 = uVar18;
          FUN_100294d58();
          _swift_release(puVar13);
          param_2 = puVar12;
          param_1 = uVar17;
          FUN_10027e974(puVar12,uVar17);
          FUN_1000863a4(puVar12,uVar17);
          FUN_10028a064(uVar5,uVar18,param_3,param_4,param_2,param_1,param_7 & 0x101,param_8,param_9
                       );
          if ((uVar5 & 1) != 0) {
            _swift_release(puVar6);
            _swift_release(puVar13);
            _swift_release(puVar10);
            _swift_release(puVar7);
            _swift_release(puVar9);
            goto LAB_1002898ac;
          }
          CVar3 = CryptoKit::CryptoKitError::typeMetadataAccessor();
          lVar11 = CONCAT71(extraout_var_03,CVar3.value);
          lVar14 = lVar11;
          FUN_10027ba1c();
          _swift_allocError(lVar11,lVar14,0,0);
          (**(code **)(*(long *)(lVar11 + -8) + 0x68))
                    (lVar14,*(undefined4 *)
                             PTR___enum_case_for_CryptoKit_CryptoKitError_authenticationFailure_CryptoKit_CryptoKitError_Type___>_CryptoKit_CryptoKitError_1006feb18
                     ,lVar11);
          _swift_willThrow();
          FUN_1000863a4(param_2,param_1);
          _swift_release(puVar6);
          _swift_release(puVar13);
          _swift_release(puVar10);
          goto LAB_10028976c;
        }
        CVar3 = CryptoKit::CryptoKitError::typeMetadataAccessor();
        puVar12 = (undefined4 *)CONCAT71(extraout_var_02,CVar3.value);
        param_2 = puVar12;
        FUN_10027ba1c();
        puVar13 = puVar12;
        _swift_allocError(puVar12,param_2,0,0);
        uVar4 = SUB84(puVar13,0);
        FUN_1002ba554();
        *param_2 = uVar4;
        (**(code **)(*(long *)(puVar12 + -2) + 0x68))
                  (param_2,*(undefined4 *)
                            PTR___enum_case_for_CryptoKit_CryptoKitError_underlyingCoreCryptoError_CryptoKit_CryptoKitError_Type___>__Swift_Int32___>_CryptoKit_CryptoKitError_1006feb08
                   ,puVar12);
        _swift_willThrow();
        _swift_release(puVar6);
        FUN_1000863a4(param_5,param_6);
        _swift_release(puVar10);
        param_1 = param_5;
      }
      _swift_release(puVar7);
      puVar7 = puVar9;
    }
  }
  _swift_release(puVar7);
LAB_1002898ac:
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  auVar19._8_8_ = param_1;
  auVar19._0_8_ = param_2;
  return auVar19;
}

