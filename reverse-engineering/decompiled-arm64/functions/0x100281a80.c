// rea decompile_all
// name: FUN_100281a80
// address: 0x100281a80
// body: available
// range: 0x100281a80-0x100281f6b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_100281a80(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             long param_5,undefined8 param_6)

{
  uint uVar1;
  undefined8 uVar2;
  code *pcVar3;
  Optional OVar4;
  CryptoKitError CVar5;
  undefined7 extraout_var;
  SymmetricKey SVar7;
  __int64 _Var8;
  undefined1 *puVar9;
  undefined7 extraout_var_00;
  undefined8 *puVar10;
  long lVar11;
  undefined7 extraout_var_01;
  undefined7 extraout_var_02;
  uint uVar12;
  int iVar13;
  long extraout_x8;
  long extraout_x8_00;
  long lVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  undefined1 *puVar18;
  undefined1 auVar19 [16];
  long alStack_b0 [2];
  undefined1 auStack_a0 [12];
  undefined4 local_94;
  undefined8 local_90;
  long local_80;
  ulong uStack_78;
  long local_70;
  undefined8 uStack_68;
  undefined *puVar6;
  
  local_90 = param_6;
  OVar4 = Swift::Optional::typeMetadataAccessor();
  puVar6 = (undefined *)CONCAT71(extraout_var,OVar4.value);
  lVar17 = *(long *)(puVar6 + -8);
  SVar7.unknown = puVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar17 + 0x40) + 0xfU & 0xfffffffffffffff0);
  puVar18 = auStack_a0 + -extraout_x8;
  lVar16 = *(long *)(param_5 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
  lVar14 = (long)puVar18 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  _Var8 = CryptoKit::SymmetricKey::get_bitCount(SVar7);
  if (_Var8 == 0x100) {
    local_94 = 4;
  }
  else {
    if (_Var8 != 0x80) {
      CVar5 = CryptoKit::CryptoKitError::typeMetadataAccessor();
      lVar17 = CONCAT71(extraout_var_00,CVar5.value);
      puVar10 = &DAT_1007714e8;
      FUN_100002a04(&DAT_1007714e8,PTR_typeMetadataAccessor_1006feb28,
                    PTR_CryptoKit__CryptoKit__CryptoKitError_>Swift__Error_1006feb30);
      _swift_allocError(lVar17,puVar10,0,0);
      (**(code **)(*(long *)(lVar17 + -8) + 0x68))
                (puVar10,*(undefined4 *)
                          PTR___enum_case_for_CryptoKit_CryptoKitError_incorrectKeySize_CryptoKit_CryptoKitError_Type___>_CryptoKit_CryptoKitError_1006feb10
                 ,lVar17);
      _swift_willThrow();
      goto LAB_100281e30;
    }
    local_94 = 3;
  }
  (**(code **)(lVar17 + 0x10))(puVar18,param_4,puVar6);
  puVar9 = puVar18;
  (**(code **)(lVar16 + 0x30))(puVar18,1,param_5);
  if ((int)puVar9 != 1) {
    (**(code **)(lVar16 + 0x20))(lVar14,puVar18,param_5);
    FUN_10008645c(param_2,param_3);
    FUN_10027c0c8(&local_70,0xc,param_2,param_3);
    FUN_10008645c(param_2,param_3);
    FUN_10027bf84(&local_80,0xc,param_2,param_3);
    uVar1 = (uint)(uStack_78 >> 0x20);
    uVar12 = uVar1 >> 0x1e;
    if (uVar1 >> 0x1e < 2) {
      if (uVar12 == 0) {
        uVar15 = uStack_78 >> 0x30 & 0xff;
      }
      else {
        iVar13 = (int)((ulong)local_80 >> 0x20);
        if (SBORROW4(iVar13,(int)local_80)) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x100281e64);
          (*pcVar3)();
        }
        uVar15 = (ulong)(iVar13 - (int)local_80);
      }
LAB_100281d90:
      if (uVar15 == 0xc) {
        lVar17 = local_80;
        uVar15 = uStack_78;
        FUN_10027e974();
        FUN_1000863a4(local_80,uStack_78);
        lVar11 = local_80;
        local_80 = lVar17;
        uStack_78 = uVar15;
        FUN_10027f130();
        uVar2 = local_90;
        *(long *)(lVar14 + -0x10) = lVar11;
        *(undefined8 *)(lVar14 + -8) = uVar2;
        lVar17 = local_70;
        param_3 = uStack_68;
        FUN_100282770(local_70,uStack_68,param_1,&local_80,lVar14,local_94,&DAT_10071fde0,param_5);
        FUN_1000863a4(local_70,uStack_68);
        FUN_1000863a4(local_80,uStack_78);
        (**(code **)(lVar16 + 8))(lVar14,param_5);
        goto LAB_100281e30;
      }
    }
    else if (uVar12 == 2) {
      uVar15 = *(long *)(local_80 + 0x18) - *(long *)(local_80 + 0x10);
      if (SBORROW8(*(long *)(local_80 + 0x18),*(long *)(local_80 + 0x10))) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x100281cf4);
        (*pcVar3)();
      }
      goto LAB_100281d90;
    }
    CVar5 = CryptoKit::CryptoKitError::typeMetadataAccessor();
    lVar16 = CONCAT71(extraout_var_02,CVar5.value);
    puVar10 = &DAT_1007714e8;
    FUN_100002a04(&DAT_1007714e8,PTR_typeMetadataAccessor_1006feb28,
                  PTR_CryptoKit__CryptoKit__CryptoKitError_>Swift__Error_1006feb30);
    lVar14 = lVar16;
    _swift_allocError(lVar16,puVar10,0,0);
    (**(code **)(*(long *)(lVar16 + -8) + 0x68))
              (puVar10,*(undefined4 *)
                        PTR___enum_case_for_CryptoKit_CryptoKitError_incorrectParameterSize_CryptoKit_CryptoKitError_Type___>_CryptoKit_CryptoKitError_1006feb20
               ,lVar16);
    _swift_willThrow();
    goto LAB_100281f48;
  }
  (**(code **)(lVar17 + 8))(puVar18,puVar6);
  FUN_10008645c(param_2,param_3);
  FUN_10027c0c8(&local_70,0xc,param_2,param_3);
  FUN_10008645c(param_2,param_3);
  FUN_10027bf84(&local_80,0xc,param_2,param_3);
  uVar1 = (uint)(uStack_78 >> 0x20);
  uVar12 = uVar1 >> 0x1e;
  if (uVar1 >> 0x1e < 2) {
    if (uVar12 == 0) {
      uVar15 = uStack_78 >> 0x30 & 0xff;
    }
    else {
      iVar13 = (int)((ulong)local_80 >> 0x20);
      if (SBORROW4(iVar13,(int)local_80)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x100281e60);
        (*pcVar3)();
      }
      uVar15 = (ulong)(iVar13 - (int)local_80);
    }
LAB_100281d04:
    if (uVar15 == 0xc) {
      lVar14 = local_80;
      uVar15 = uStack_78;
      FUN_10027e974(local_80,uStack_78);
      FUN_1000863a4(local_80,uStack_78);
      lVar17 = local_70;
      param_3 = uStack_68;
      FUN_10027d9f0(local_70,uStack_68,param_1,lVar14,uVar15,PTR___swiftEmptyArrayStorage_1007028e8,
                    local_94);
      FUN_1000863a4(local_70,uStack_68);
      FUN_1000863a4(lVar14,uVar15);
LAB_100281e30:
      auVar19._8_8_ = param_3;
      auVar19._0_8_ = lVar17;
      return auVar19;
    }
  }
  else if (uVar12 == 2) {
    uVar15 = *(long *)(local_80 + 0x18) - *(long *)(local_80 + 0x10);
    if (SBORROW8(*(long *)(local_80 + 0x18),*(long *)(local_80 + 0x10))) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x100281cdc);
      (*pcVar3)();
    }
    goto LAB_100281d04;
  }
  CVar5 = CryptoKit::CryptoKitError::typeMetadataAccessor();
  lVar16 = CONCAT71(extraout_var_01,CVar5.value);
  puVar10 = &DAT_1007714e8;
  FUN_100002a04(&DAT_1007714e8,PTR_typeMetadataAccessor_1006feb28,
                PTR_CryptoKit__CryptoKit__CryptoKitError_>Swift__Error_1006feb30);
  lVar14 = lVar16;
  _swift_allocError(lVar16,puVar10,0,0);
  (**(code **)(*(long *)(lVar16 + -8) + 0x68))
            (puVar10,*(undefined4 *)
                      PTR___enum_case_for_CryptoKit_CryptoKitError_incorrectParameterSize_CryptoKit_CryptoKitError_Type___>_CryptoKit_CryptoKitError_1006feb20
             ,lVar16);
  _swift_willThrow();
LAB_100281f48:
  FUN_1000863a4(local_80,uStack_78);
  _swift_unexpectedError(lVar14,"_CryptoExtras/AES_GCM_SIV.swift",0x1f,1,0x87);
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1,0x100281f6c);
  (*pcVar3)();
}

