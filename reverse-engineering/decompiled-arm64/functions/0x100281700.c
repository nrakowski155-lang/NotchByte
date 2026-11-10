// rea decompile_all
// name: FUN_100281700
// address: 0x100281700
// body: available
// range: 0x100281700-0x100281a7f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100281a7c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100281700(undefined8 param_1,undefined8 param_2,SymmetricKey param_3,ulong param_4,
                  undefined8 param_5,undefined8 param_6,long param_7,undefined8 param_8,
                  undefined *param_9)

{
  undefined6 uVar1;
  undefined6 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined1 auVar5 [6];
  undefined1 auVar6 [6];
  undefined1 uVar7;
  undefined1 uVar8;
  Optional OVar9;
  CryptoKitError CVar10;
  undefined7 extraout_var;
  __int64 _Var12;
  long lVar13;
  undefined *puVar14;
  undefined *puVar15;
  undefined *puVar16;
  undefined **ppuVar17;
  undefined8 uVar18;
  undefined7 extraout_var_00;
  undefined8 *puVar19;
  undefined6 *puVar20;
  long extraout_x8;
  long extraout_x8_00;
  long unaff_x21;
  long lVar21;
  long lVar22;
  long lVar23;
  undefined **ppuVar24;
  undefined *apuStack_e0 [4];
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  ulong local_90;
  undefined *puStack_88;
  undefined *local_80;
  undefined6 uStack_78;
  undefined2 local_72;
  undefined1 auStack_70 [6];
  undefined1 local_6a;
  undefined1 uStack_69;
  long local_68;
  long lVar11;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  local_b8 = param_5;
  local_b0 = param_8;
  local_a8 = param_2;
  local_a0 = param_6;
  OVar9 = Swift::Optional::typeMetadataAccessor();
  lVar11 = CONCAT71(extraout_var,OVar9.value);
  lVar23 = *(long *)(lVar11 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar23 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar22 = (long)&uStack_c0 - extraout_x8;
  lVar21 = *(long *)(param_7 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar21 + 0x40));
  ppuVar24 = (undefined **)(lVar22 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  local_90 = param_4;
  puStack_88 = param_3.unknown;
  if (0xe < param_4 >> 0x3c) {
    auStack_70 = (undefined1  [6])0x0;
    uStack_78 = 0;
    local_72 = 0;
    local_6a = 0xc;
    FUN_100291da0(0xc,&uStack_78,auStack_70 + 4);
    puStack_88 = (undefined *)CONCAT26(local_72,uStack_78);
    local_90 = (ulong)CONCAT16(local_6a,auStack_70);
  }
  FUN_10023db48(param_3.unknown,param_4);
  _Var12 = CryptoKit::SymmetricKey::get_bitCount(param_3);
  if (_Var12 == 0x100) {
    uStack_c0._4_4_ = 4;
LAB_10028182c:
    (**(code **)(lVar23 + 0x10))(lVar22,local_b8,lVar11);
    lVar13 = lVar22;
    (**(code **)(lVar21 + 0x30))(lVar22,1,param_7);
    uVar7 = local_6a;
    auVar5 = auStack_70;
    uVar3 = local_72;
    uVar1 = uStack_78;
    local_72 = (undefined2)((ulong)puStack_88 >> 0x30);
    uVar4 = local_72;
    uStack_78 = SUB86(puStack_88,0);
    uVar2 = uStack_78;
    local_6a = (undefined1)(local_90 >> 0x30);
    uVar8 = local_6a;
    uStack_69 = (undefined1)(local_90 >> 0x38);
    auStack_70 = SUB86(local_90,0);
    auVar6 = auStack_70;
    uStack_78 = uVar1;
    local_72 = uVar3;
    auStack_70 = auVar5;
    local_6a = uVar7;
    if ((int)lVar13 == 1) {
      (**(code **)(lVar23 + 8))(lVar22,lVar11);
      local_80 = PTR___swiftEmptyArrayStorage_1007028e8;
      puVar14 = &DAT_1007714f8;
      uStack_78 = uVar2;
      local_72 = uVar4;
      auStack_70 = auVar6;
      local_6a = uVar8;
      FUN_1001be828();
      puVar15 = puVar14;
      FUN_10027f130();
      puVar16 = puVar15;
      FUN_10028297c();
      ppuVar24[-3] = puVar15;
      ppuVar24[-2] = puVar16;
      ppuVar24[-4] = (undefined *)local_b0;
      puVar20 = &uStack_78;
      ppuVar17 = &local_80;
      uVar18 = local_a8;
      FUN_100282540(local_a8,param_1,puVar20,ppuVar17,uStack_c0._4_4_,local_a0,&DAT_10071fde0,
                    puVar14);
    }
    else {
      ppuVar17 = ppuVar24;
      (**(code **)(lVar21 + 0x20))(ppuVar24,lVar22,param_7);
      uStack_78 = uVar2;
      local_72 = uVar4;
      auStack_70 = auVar6;
      local_6a = uVar8;
      FUN_10027f130();
      ppuVar24[-3] = (undefined *)ppuVar17;
      ppuVar24[-2] = param_9;
      ppuVar24[-4] = (undefined *)local_b0;
      puVar20 = &uStack_78;
      uVar18 = local_a8;
      ppuVar17 = ppuVar24;
      FUN_100282540(local_a8,param_1,puVar20,ppuVar24,uStack_c0._4_4_,local_a0,&DAT_10071fde0,
                    param_7);
      (**(code **)(lVar21 + 8))(ppuVar24,param_7);
    }
    if (unaff_x21 == 0) {
      FUN_100281f6c(puStack_88,local_90,uVar18,param_1,puVar20,ppuVar17);
      goto LAB_1002819f4;
    }
  }
  else {
    if (_Var12 == 0x80) {
      uStack_c0._4_4_ = 3;
      goto LAB_10028182c;
    }
    CVar10 = CryptoKit::CryptoKitError::typeMetadataAccessor();
    lVar11 = CONCAT71(extraout_var_00,CVar10.value);
    puVar19 = &DAT_1007714e8;
    FUN_100002a04(&DAT_1007714e8,PTR_typeMetadataAccessor_1006feb28,
                  PTR_CryptoKit__CryptoKit__CryptoKitError_>Swift__Error_1006feb30);
    _swift_allocError(lVar11,puVar19,0,0);
    (**(code **)(*(long *)(lVar11 + -8) + 0x68))
              (puVar19,*(undefined4 *)
                        PTR___enum_case_for_CryptoKit_CryptoKitError_incorrectKeySize_CryptoKit_CryptoKitError_Type___>_CryptoKit_CryptoKitError_1006feb10
               ,lVar11);
    _swift_willThrow();
  }
  FUN_1000863a4(puStack_88,local_90);
LAB_1002819f4:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

