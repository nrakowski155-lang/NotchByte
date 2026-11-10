// rea decompile_all
// name: FUN_10027cab8
// address: 0x10027cab8
// body: available
// range: 0x10027cab8-0x10027ceff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_10027cab8(SymmetricKey param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             ulong param_5)

{
  uint uVar1;
  code *pcVar2;
  CryptoKitError CVar3;
  __int64 _Var4;
  long lVar5;
  undefined8 *puVar6;
  undefined7 extraout_var_00;
  undefined7 extraout_var_01;
  uint uVar8;
  int iVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  long local_80;
  ulong uStack_78;
  long local_70;
  undefined8 uStack_68;
  long lVar7;
  undefined7 extraout_var;
  
  _Var4 = CryptoKit::SymmetricKey::get_bitCount(param_1);
  if (_Var4 == 0x100) {
    uVar11 = 4;
  }
  else {
    if (_Var4 != 0x80) {
      CVar3 = CryptoKit::CryptoKitError::typeMetadataAccessor();
      lVar5 = CONCAT71(extraout_var,CVar3.value);
      puVar6 = &DAT_1007714e8;
      FUN_100002a04(&DAT_1007714e8,PTR_typeMetadataAccessor_1006feb28,
                    PTR_CryptoKit__CryptoKit__CryptoKitError_>Swift__Error_1006feb30);
      _swift_allocError(lVar5,puVar6,0,0);
      (**(code **)(*(long *)(lVar5 + -8) + 0x68))
                (puVar6,*(undefined4 *)
                         PTR___enum_case_for_CryptoKit_CryptoKitError_incorrectKeySize_CryptoKit_CryptoKitError_Type___>_CryptoKit_CryptoKitError_1006feb10
                 ,lVar5);
      _swift_willThrow();
      goto LAB_10027cdc4;
    }
    uVar11 = 3;
  }
  if (param_5 >> 0x3c < 0xf) {
    FUN_10023db48(param_4,param_5);
    FUN_10008645c(param_2,param_3);
    FUN_10027c0c8(&local_70,0xc,param_2,param_3);
    FUN_10008645c(param_2,param_3);
    FUN_10027bf84(&local_80,0xc,param_2,param_3);
    uVar1 = (uint)(uStack_78 >> 0x20);
    uVar8 = uVar1 >> 0x1e;
    if (uVar1 >> 0x1e < 2) {
      if (uVar8 == 0) {
        uVar10 = uStack_78 >> 0x30 & 0xff;
      }
      else {
        iVar9 = (int)((ulong)local_80 >> 0x20);
        if (SBORROW4(iVar9,(int)local_80)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10027cdf8);
          (*pcVar2)();
        }
        uVar10 = (ulong)(iVar9 - (int)local_80);
      }
LAB_10027cd30:
      if (uVar10 == 0xc) {
        lVar7 = local_80;
        uVar10 = uStack_78;
        FUN_10027e974(local_80,uStack_78);
        FUN_1000863a4(local_80,uStack_78);
        lVar5 = local_70;
        param_3 = uStack_68;
        FUN_10027dbf8(local_70,uStack_68,param_1.unknown,lVar7,uVar10,param_4,param_5,uVar11);
        FUN_1000863a4(local_70,uStack_68);
        FUN_1000863a4(lVar7,uVar10);
        FUN_1000b5038(param_4,param_5);
        goto LAB_10027cdc4;
      }
    }
    else if (uVar8 == 2) {
      uVar10 = *(long *)(local_80 + 0x18) - *(long *)(local_80 + 0x10);
      if (SBORROW8(*(long *)(local_80 + 0x18),*(long *)(local_80 + 0x10))) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10027cc8c);
        (*pcVar2)();
      }
      goto LAB_10027cd30;
    }
    CVar3 = CryptoKit::CryptoKitError::typeMetadataAccessor();
    lVar7 = CONCAT71(extraout_var_01,CVar3.value);
    puVar6 = &DAT_1007714e8;
    FUN_100002a04(&DAT_1007714e8,PTR_typeMetadataAccessor_1006feb28,
                  PTR_CryptoKit__CryptoKit__CryptoKitError_>Swift__Error_1006feb30);
    lVar5 = lVar7;
    _swift_allocError(lVar7,puVar6,0,0);
    (**(code **)(*(long *)(lVar7 + -8) + 0x68))
              (puVar6,*(undefined4 *)
                       PTR___enum_case_for_CryptoKit_CryptoKitError_incorrectParameterSize_CryptoKit_CryptoKitError_Type___>_CryptoKit_CryptoKitError_1006feb20
               ,lVar7);
    _swift_willThrow();
    goto LAB_10027cedc;
  }
  FUN_10008645c(param_2,param_3);
  FUN_10027c0c8(&local_70,0xc,param_2,param_3);
  FUN_10008645c(param_2,param_3);
  FUN_10027bf84(&local_80,0xc,param_2,param_3);
  uVar1 = (uint)(uStack_78 >> 0x20);
  uVar8 = uVar1 >> 0x1e;
  if (uVar1 >> 0x1e < 2) {
    if (uVar8 == 0) {
      uVar10 = uStack_78 >> 0x30 & 0xff;
    }
    else {
      iVar9 = (int)((ulong)local_80 >> 0x20);
      if (SBORROW4(iVar9,(int)local_80)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10027cdf4);
        (*pcVar2)();
      }
      uVar10 = (ulong)(iVar9 - (int)local_80);
    }
LAB_10027cc9c:
    if (uVar10 == 0xc) {
      lVar7 = local_80;
      uVar10 = uStack_78;
      FUN_10027e974(local_80,uStack_78);
      FUN_1000863a4(local_80,uStack_78);
      lVar5 = local_70;
      param_3 = uStack_68;
      FUN_10027d9f0(local_70,uStack_68,param_1.unknown,lVar7,uVar10,
                    PTR___swiftEmptyArrayStorage_1007028e8,uVar11);
      FUN_1000863a4(local_70,uStack_68);
      FUN_1000863a4(lVar7,uVar10);
LAB_10027cdc4:
      auVar12._8_8_ = param_3;
      auVar12._0_8_ = lVar5;
      return auVar12;
    }
  }
  else if (uVar8 == 2) {
    uVar10 = *(long *)(local_80 + 0x18) - *(long *)(local_80 + 0x10);
    if (SBORROW8(*(long *)(local_80 + 0x18),*(long *)(local_80 + 0x10))) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10027cc74);
      (*pcVar2)();
    }
    goto LAB_10027cc9c;
  }
  CVar3 = CryptoKit::CryptoKitError::typeMetadataAccessor();
  lVar7 = CONCAT71(extraout_var_00,CVar3.value);
  puVar6 = &DAT_1007714e8;
  FUN_100002a04(&DAT_1007714e8,PTR_typeMetadataAccessor_1006feb28,
                PTR_CryptoKit__CryptoKit__CryptoKitError_>Swift__Error_1006feb30);
  lVar5 = lVar7;
  _swift_allocError(lVar7,puVar6,0,0);
  (**(code **)(*(long *)(lVar7 + -8) + 0x68))
            (puVar6,*(undefined4 *)
                     PTR___enum_case_for_CryptoKit_CryptoKitError_incorrectParameterSize_CryptoKit_CryptoKitError_Type___>_CryptoKit_CryptoKitError_1006feb20
             ,lVar7);
  _swift_willThrow();
LAB_10027cedc:
  FUN_1000863a4(local_80,uStack_78);
  _swift_unexpectedError(lVar5,"_CryptoExtras/AES_GCM_SIV.swift",0x1f,1,0x87);
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x10027cf00);
  (*pcVar2)();
}

