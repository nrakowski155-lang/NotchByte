// rea decompile_all
// name: FUN_10028b31c
// address: 0x10028b31c
// body: available
// range: 0x10028b31c-0x10028b65b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10028b31c(long *param_1,long param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined4 param_7,undefined8 param_8,
                  undefined8 param_9)

{
  undefined8 uVar1;
  undefined *puVar2;
  CryptoKitError CVar3;
  uint uVar4;
  undefined4 uVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined7 extraout_var_00;
  long lVar14;
  long extraout_x8;
  long unaff_x21;
  undefined8 *puVar15;
  long alStack_100 [6];
  undefined4 auStack_d0 [2];
  undefined8 uStack_c8;
  byte abStack_c0 [16];
  long *local_b0;
  undefined8 local_a8;
  undefined4 local_9c;
  undefined8 local_98;
  undefined4 local_8c;
  long local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  long lVar9;
  undefined4 *puVar13;
  undefined7 extraout_var;
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_CryptoKit_HashFunction_1006febb0;
  lVar6 = 0;
  local_98 = param_6;
  local_8c = param_7;
  local_80 = param_3;
  _swift_getAssociatedTypeWitness
            (0,param_9,param_8,
             PTR___protocol_requirements_base_descriptor_for_CryptoKit_HashFunction_1006febb0,
             PTR___associated_type_descriptor_for_CryptoKit_HashFunction_Digest_1006feb00);
  local_88 = *(long *)(lVar6 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_88 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar10 = -extraout_x8;
  lVar9 = (long)&local_b0 + lVar10;
  uVar7 = param_9;
  _swift_getAssociatedConformanceWitness
            (param_9,param_8,lVar6,puVar2,
             PTR___associated_conformance_descriptor_for_CryptoKit_HashFunction_CryptoKit_HashFunction_Digest__CryptoKit_Digest_1006feb88
            );
  lVar8 = lVar6;
  lVar14 = lVar6;
  FUN_1002903d4();
  if (unaff_x21 == 0) {
    local_9c = (undefined4)lVar14;
    local_b0 = param_1;
    local_a8 = uVar7;
    local_78 = param_4;
    uStack_70 = param_5;
    FUN_10008645c(param_4,param_5);
    FUN_10027c96c();
    (extension_CryptoKit)::CryptoKit::HashFunction::_hash
              (lVar9,&local_78,param_8,PTR___type_metadata_for_Foundation_Data_1006fd778,param_9,
               param_4);
    FUN_1000863a4(local_78,uStack_70);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    *(undefined8 *)((long)alStack_100 + lVar10) = param_8;
    *(undefined8 *)((long)alStack_100 + lVar10 + 8) = param_9;
    *(undefined8 *)((long)alStack_100 + lVar10 + 0x10) = local_98;
    *(long *)((long)alStack_100 + lVar10 + 0x18) = param_2;
    uVar7 = local_80;
    *(undefined8 *)((long)alStack_100 + lVar10 + 0x20) = local_80;
    *(long *)((long)alStack_100 + lVar10 + 0x28) = lVar8;
    *(undefined4 *)((long)auStack_d0 + lVar10) = local_9c;
    *(undefined8 *)((long)&uStack_c8 + lVar10) = local_a8;
    uVar5 = local_8c;
    abStack_c0[lVar10] = (byte)local_8c & 1;
    abStack_c0[lVar10 + 1] = (byte)((uint)uVar5 >> 8) & 1;
    Foundation::ContiguousBytes::_withUnsafeBytes();
    (**(code **)(local_88 + 8))(lVar9,lVar6);
    uVar4 = (uint)lVar9;
    if ((int)local_78 == 1) {
      lVar10 = 0;
      FUN_100294888();
      _swift_allocObject();
      *(undefined8 *)(lVar10 + 0x18) = 0;
      *(undefined8 *)(lVar10 + 0x20) = 0;
      puVar15 = (undefined8 *)(lVar10 + 0x10);
      *puVar15 = 0;
      _swift_beginAccess(puVar15,&local_78,0x21,0);
      FUN_1002c7da8(puVar15);
      uVar1 = 0;
      if (param_2 != 0) {
        uVar1 = uVar7;
      }
      thunk_FUN_1002c861c(param_2,uVar1,puVar15);
      _swift_endAccess(&local_78);
      if (param_2 == 0) {
        CVar3 = CryptoKit::CryptoKitError::typeMetadataAccessor();
        puVar11 = (undefined4 *)CONCAT71(extraout_var_00,CVar3.value);
        puVar12 = puVar11;
        FUN_10027ba1c();
        puVar13 = puVar11;
        _swift_allocError(puVar11,puVar12,0,0);
        uVar5 = SUB84(puVar13,0);
        FUN_1002ba554();
        *puVar12 = uVar5;
        (**(code **)(*(long *)(puVar11 + -2) + 0x68))
                  (puVar12,*(undefined4 *)
                            PTR___enum_case_for_CryptoKit_CryptoKitError_underlyingCoreCryptoError_CryptoKit_CryptoKitError_Type___>__Swift_Int32___>_CryptoKit_CryptoKitError_1006feb08
                   ,puVar11);
        _swift_willThrow();
        _swift_release(lVar10);
      }
      else {
        *local_b0 = lVar10;
      }
    }
    else {
      FUN_1002ba75c();
      CVar3 = CryptoKit::CryptoKitError::typeMetadataAccessor();
      puVar11 = (undefined4 *)CONCAT71(extraout_var,CVar3.value);
      puVar12 = puVar11;
      FUN_10027ba1c();
      puVar13 = puVar11;
      _swift_allocError(puVar11,puVar12,0,0);
      uVar5 = SUB84(puVar13,0);
      puVar13 = (undefined4 *)
                PTR___enum_case_for_CryptoKit_CryptoKitError_incorrectParameterSize_CryptoKit_CryptoKitError_Type___>_CryptoKit_CryptoKitError_1006feb20
      ;
      if ((uVar4 & 0xfff) != 0x72) {
        FUN_1002ba554();
        *puVar12 = uVar5;
        puVar13 = (undefined4 *)
                  PTR___enum_case_for_CryptoKit_CryptoKitError_underlyingCoreCryptoError_CryptoKit_CryptoKitError_Type___>__Swift_Int32___>_CryptoKit_CryptoKitError_1006feb08
        ;
      }
      (**(code **)(*(long *)(puVar11 + -2) + 0x68))(puVar12,*puVar13,puVar11);
      _swift_willThrow();
    }
  }
  return;
}

