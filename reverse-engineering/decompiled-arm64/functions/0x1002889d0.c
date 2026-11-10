// rea decompile_all
// name: FUN_1002889d0
// address: 0x1002889d0
// body: available
// range: 0x1002889d0-0x100289417 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100289308 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001002891dc) */
/* WARNING: Removing unreachable block (ram,0x000100289178) */
/* WARNING: Removing unreachable block (ram,0x000100289254) */
/* WARNING: Removing unreachable block (ram,0x000100288c5c) */
/* WARNING: Removing unreachable block (ram,0x00010028910c) */

undefined4 *
FUN_1002889d0(undefined8 param_1,undefined8 param_2,uint param_3,undefined8 param_4,
             undefined8 param_5)

{
  bool bVar1;
  code *pcVar2;
  CryptoKitError CVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined7 extraout_var_00;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined8 *puVar15;
  undefined4 *puVar16;
  long lVar17;
  undefined7 extraout_var_02;
  undefined7 extraout_var_03;
  undefined7 extraout_var_04;
  long lVar18;
  long unaff_x20;
  long unaff_x21;
  undefined8 uVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  undefined1 auStack_108 [24];
  undefined1 auStack_f0 [40];
  undefined1 auStack_c8 [24];
  undefined1 auStack_b0 [64];
  long local_70;
  undefined7 extraout_var;
  undefined7 extraout_var_01;
  
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  puVar5 = *(undefined4 **)(unaff_x20 + 0x10);
  FUN_1002bb9a4();
  puVar6 = puVar5;
  FUN_1002edd94();
  puVar7 = puVar5;
  FUN_1002edb40();
  if (puVar7 == (undefined4 *)0x0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x100289308);
    (*pcVar2)();
  }
  puVar8 = (undefined4 *)0x0;
  FUN_100294888();
  puVar12 = puVar8;
  _swift_initStackObject();
  puVar20 = (undefined8 *)(puVar12 + 4);
  *puVar20 = 0;
  *(undefined8 *)(puVar12 + 6) = 0;
  *(undefined8 *)(puVar12 + 8) = 0;
  _swift_beginAccess(puVar20,auStack_b0,0x21,0);
  puVar9 = puVar20;
  FUN_1002c7e50(puVar20,puVar7);
  _swift_endAccess(auStack_b0);
  if (puVar9 == (undefined8 *)0x0) {
    _swift_setDeallocating(puVar12);
    _swift_beginAccess(puVar20,auStack_b0,0x21,0);
    thunk_FUN_1002c7db4(puVar20);
    _swift_endAccess(auStack_b0);
    CVar3 = CryptoKit::CryptoKitError::typeMetadataAccessor();
    puVar12 = (undefined4 *)CONCAT71(extraout_var,CVar3.value);
    puVar6 = puVar12;
    FUN_10027ba1c();
    puVar7 = puVar12;
    _swift_allocError(puVar12,puVar6,0,0);
    uVar4 = SUB84(puVar7,0);
    FUN_1002ba554();
    *puVar6 = uVar4;
    (**(code **)(*(long *)(puVar12 + -2) + 0x68))
              (puVar6,*(undefined4 *)
                       PTR___enum_case_for_CryptoKit_CryptoKitError_underlyingCoreCryptoError_CryptoKit_CryptoKitError_Type___>__Swift_Int32___>_CryptoKit_CryptoKitError_1006feb08
               ,puVar12);
    _swift_willThrow();
    puVar7 = puVar5;
  }
  else {
    puVar7 = puVar5;
    FUN_1002edb38();
    if (puVar7 == (undefined4 *)0x0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100289310);
      (*pcVar2)();
    }
    puVar10 = puVar8;
    _swift_allocObject(puVar8,0x28,7);
    puVar21 = (undefined8 *)(puVar10 + 4);
    *puVar21 = 0;
    *(undefined8 *)(puVar10 + 6) = 0;
    *(undefined8 *)(puVar10 + 8) = 0;
    _swift_beginAccess(puVar21,auStack_b0,0x21,0);
    puVar9 = puVar21;
    FUN_1002c7e50(puVar21,puVar7);
    _swift_endAccess(auStack_b0);
    if (puVar9 == (undefined8 *)0x0) {
      _swift_release(puVar10);
      CVar3 = CryptoKit::CryptoKitError::typeMetadataAccessor();
      puVar8 = (undefined4 *)CONCAT71(extraout_var_00,CVar3.value);
      puVar6 = puVar8;
      FUN_10027ba1c();
      puVar7 = puVar8;
      _swift_allocError(puVar8,puVar6,0,0);
      uVar4 = SUB84(puVar7,0);
      FUN_1002ba554();
      *puVar6 = uVar4;
      (**(code **)(*(long *)(puVar8 + -2) + 0x68))
                (puVar6,*(undefined4 *)
                         PTR___enum_case_for_CryptoKit_CryptoKitError_underlyingCoreCryptoError_CryptoKit_CryptoKitError_Type___>__Swift_Int32___>_CryptoKit_CryptoKitError_1006feb08
                 ,puVar8);
      _swift_willThrow();
    }
    else {
      FUN_10029610c(0);
      _swift_allocObject();
      puVar11 = puVar10;
      _swift_retain();
      FUN_1002957d4();
      puVar7 = puVar5;
      if (unaff_x21 == 0) {
        FUN_100289ea8(puVar5,(ulong)puVar6 & 0xffffffff,param_1,param_2,param_3 & 0x101,param_4,
                      param_5);
        puVar7 = puVar10;
        FUN_10029234c(puVar10,puVar5);
        if (((ulong)puVar7 & 1) != 0) {
          bVar1 = false;
          puVar16 = (undefined4 *)0x0;
          do {
            puVar7 = puVar8;
            _swift_allocObject(puVar8,0x28,7);
            puVar9 = (undefined8 *)(puVar7 + 4);
            *puVar9 = 0;
            *(undefined8 *)(puVar7 + 6) = 0;
            *(undefined8 *)(puVar7 + 8) = 0;
            _swift_beginAccess(puVar9,auStack_b0,0x21,0);
            FUN_1002c7da8(puVar9);
            _swift_endAccess(auStack_b0);
            puVar13 = puVar7;
            _swift_isUniquelyReferenced_nonNull_native();
            puVar14 = puVar7;
            if (((ulong)puVar13 & 1) == 0) {
              puVar14 = puVar8;
              _swift_allocObject(puVar8,0x28,7);
              *(undefined8 *)(puVar14 + 6) = 0;
              *(undefined8 *)(puVar14 + 8) = 0;
              puVar15 = (undefined8 *)(puVar14 + 4);
              *puVar15 = 0;
              _swift_beginAccess(puVar9,auStack_b0,0x21,0);
              _swift_beginAccess(puVar15,auStack_c8,0x21,0);
              _swift_retain(puVar7);
              FUN_1002c7e50(puVar15,puVar9);
              _swift_endAccess(auStack_c8);
              if (puVar15 == (undefined8 *)0x0) {
                CVar3 = CryptoKit::CryptoKitError::typeMetadataAccessor();
                puVar12 = (undefined4 *)CONCAT71(extraout_var_04,CVar3.value);
                puVar6 = puVar12;
                FUN_10027ba1c();
                puVar5 = puVar12;
                _swift_allocError(puVar12,puVar6,0,0);
                uVar4 = SUB84(puVar5,0);
                FUN_1002ba554();
                *puVar6 = uVar4;
                (**(code **)(*(long *)(puVar12 + -2) + 0x68))
                          (puVar6,*(undefined4 *)
                                   PTR___enum_case_for_CryptoKit_CryptoKitError_underlyingCoreCryptoError_CryptoKit_CryptoKitError_Type___>__Swift_Int32___>_CryptoKit_CryptoKitError_1006feb08
                           ,puVar12);
                _swift_willThrow();
                _swift_endAccess(auStack_b0);
                _swift_release(puVar14);
                goto LAB_1002893f4;
              }
              _swift_endAccess(auStack_b0);
              _swift_release_n(puVar7,2);
            }
            _swift_beginAccess(puVar14 + 4,auStack_b0,0x21,0);
            _swift_beginAccess(puVar21,auStack_c8,0x20,0);
            puVar7 = puVar14 + 4;
            FUN_1002d1bd8(puVar7,1,puVar21);
            _swift_endAccess(auStack_c8);
            _swift_endAccess(auStack_b0);
            if ((int)puVar7 != 1) {
              CVar3 = CryptoKit::CryptoKitError::typeMetadataAccessor();
              puVar8 = (undefined4 *)CONCAT71(extraout_var_02,CVar3.value);
              puVar7 = puVar8;
              FUN_10027ba1c();
              puVar6 = puVar8;
              _swift_allocError(puVar8,puVar7,0,0);
              uVar4 = SUB84(puVar6,0);
              FUN_1002ba554();
              *puVar7 = uVar4;
              (**(code **)(*(long *)(puVar8 + -2) + 0x68))
                        (puVar7,*(undefined4 *)
                                 PTR___enum_case_for_CryptoKit_CryptoKitError_underlyingCoreCryptoError_CryptoKit_CryptoKitError_Type___>__Swift_Int32___>_CryptoKit_CryptoKitError_1006feb08
                         ,puVar8);
              _swift_willThrow();
              _swift_release(puVar11);
              _swift_release(puVar5);
              _swift_release(puVar10);
              _swift_release(puVar14);
              _swift_setDeallocating(puVar12);
              _swift_beginAccess(puVar20,auStack_b0,0x21,0);
              thunk_FUN_1002c7db4(puVar20);
              _swift_endAccess(auStack_b0);
              if (bVar1) {
                _swift_release(puVar16);
              }
              goto LAB_100288c98;
            }
            if (bVar1) {
              _swift_release(puVar16);
            }
            puVar16 = puVar8;
            _swift_initStackObject(puVar8,auStack_f0);
            puVar9 = (undefined8 *)(puVar16 + 4);
            *puVar9 = 0;
            *(undefined8 *)(puVar16 + 6) = 0;
            *(undefined8 *)(puVar16 + 8) = 0;
            _swift_beginAccess(puVar9,auStack_b0,0x21,0);
            _swift_retain(puVar14);
            FUN_1002c7da8(puVar9);
            _swift_endAccess(auStack_b0);
            puVar7 = puVar16;
            _swift_isUniquelyReferenced_nonNull_native();
            if (((ulong)puVar7 & 1) == 0) {
              puVar7 = puVar8;
              _swift_allocObject(puVar8,0x28,7);
              *(undefined8 *)(puVar7 + 6) = 0;
              *(undefined8 *)(puVar7 + 8) = 0;
              puVar15 = (undefined8 *)(puVar7 + 4);
              *puVar15 = 0;
              _swift_beginAccess(puVar9,auStack_b0,0x21,0);
              _swift_beginAccess(puVar15,auStack_c8,0x21,0);
              _swift_retain(puVar16);
              FUN_1002c7e50(puVar15,puVar9);
              _swift_endAccess(auStack_c8);
              if (puVar15 == (undefined8 *)0x0) {
                CVar3 = CryptoKit::CryptoKitError::typeMetadataAccessor();
                puVar12 = (undefined4 *)CONCAT71(extraout_var_03,CVar3.value);
                puVar6 = puVar12;
                FUN_10027ba1c();
                puVar5 = puVar12;
                _swift_allocError(puVar12,puVar6,0,0);
                uVar4 = SUB84(puVar5,0);
                FUN_1002ba554();
                *puVar6 = uVar4;
                (**(code **)(*(long *)(puVar12 + -2) + 0x68))
                          (puVar6,*(undefined4 *)
                                   PTR___enum_case_for_CryptoKit_CryptoKitError_underlyingCoreCryptoError_CryptoKit_CryptoKitError_Type___>__Swift_Int32___>_CryptoKit_CryptoKitError_1006feb08
                           ,puVar12);
                _swift_willThrow();
                _swift_endAccess(auStack_b0);
                _swift_release(puVar16);
LAB_1002893f4:
                _swift_release(puVar7);
                _swift_unexpectedError
                          (puVar5,"_CryptoExtras/ArbitraryPrecisionInteger_boring.swift",0x34,1,0x97
                          );
                    /* WARNING: Does not return */
                pcVar2 = (code *)SoftwareBreakpoint(1,0x100289418);
                (*pcVar2)();
              }
              _swift_endAccess(auStack_b0);
              _swift_release_n(puVar16,2);
              puVar16 = puVar7;
            }
            _swift_beginAccess(puVar16 + 4,auStack_b0,0x21,0);
            _swift_beginAccess(puVar14 + 4,auStack_108,0,0);
            lVar18 = *(long *)(puVar11 + 4);
            _swift_beginAccess(lVar18 + 0x10,auStack_c8,0x20,0);
            uVar19 = *(undefined8 *)(puVar11 + 6);
            _swift_retain(lVar18);
            puVar7 = puVar16 + 4;
            FUN_1002cc2d0(puVar7,puVar14 + 4,lVar18 + 0x10,uVar19);
            _swift_endAccess(auStack_c8);
            _swift_endAccess(auStack_b0);
            _swift_release(lVar18);
            if (puVar7 != (undefined4 *)0x0) goto LAB_1002890e8;
            _swift_release(puVar14);
            _swift_release(puVar16);
            bVar1 = true;
            puVar16 = puVar14;
          } while( true );
        }
        CVar3 = CryptoKit::CryptoKitError::typeMetadataAccessor();
        lVar17 = CONCAT71(extraout_var_01,CVar3.value);
        lVar18 = lVar17;
        FUN_10027ba1c();
        _swift_allocError(lVar17,lVar18,0,0);
        (**(code **)(*(long *)(lVar17 + -8) + 0x68))
                  (lVar18,*(undefined4 *)
                           PTR___enum_case_for_CryptoKit_CryptoKitError_incorrectParameterSize_CryptoKit_CryptoKitError_Type___>_CryptoKit_CryptoKitError_1006feb20
                   ,lVar17);
        _swift_willThrow();
        _swift_release(puVar10);
        _swift_release(puVar11);
        puVar7 = puVar10;
        puVar10 = puVar5;
      }
      _swift_release(puVar10);
      puVar5 = puVar7;
    }
    _swift_setDeallocating(puVar12);
    _swift_beginAccess(puVar20,auStack_b0,0x21,0);
    thunk_FUN_1002c7db4(puVar20);
    _swift_endAccess(auStack_b0);
    puVar7 = puVar5;
  }
LAB_100288c98:
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return puVar7;
LAB_1002890e8:
  _swift_retain(puVar16);
  puVar8 = puVar14;
  FUN_100295780(puVar14,puVar12);
  _swift_release(puVar14);
  puVar13 = puVar5;
  FUN_10029579c(puVar5,puVar8);
  puVar7 = puVar13;
  _swift_retain();
  FUN_100294d58();
  _swift_release(puVar13);
  FUN_100294d58(puVar16,(ulong)puVar6 & 0xffffffff);
  _swift_release(puVar10);
  _swift_release(puVar13);
  _swift_release(puVar8);
  _swift_release(puVar12);
  _swift_release(puVar11);
  _swift_release(puVar5);
  _swift_release_n(puVar16,2);
  _swift_release(puVar14);
  goto LAB_100288c98;
}

