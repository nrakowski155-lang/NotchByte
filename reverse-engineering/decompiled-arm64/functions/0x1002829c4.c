// rea decompile_all
// name: FUN_1002829c4
// address: 0x1002829c4
// body: available
// range: 0x1002829c4-0x100282da7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_1002829c4(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
             long param_5,undefined8 param_6,long param_7,undefined8 param_8)

{
  Optional OVar1;
  CryptoKitError CVar2;
  undefined8 uVar3;
  long lVar4;
  undefined7 extraout_var;
  undefined *puVar5;
  SymmetricKey SVar6;
  __int64 _Var7;
  long lVar8;
  undefined7 extraout_var_00;
  undefined1 *puVar9;
  undefined *puVar10;
  long extraout_x8;
  long extraout_x8_00;
  long lVar11;
  long extraout_x8_01;
  long extraout_x12;
  long lVar12;
  code *pcVar13;
  undefined1 auVar14 [16];
  undefined1 auStack_130 [8];
  long local_128;
  undefined1 *local_120;
  long local_118;
  long local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined4 local_ec;
  undefined8 local_e8;
  undefined1 *local_d0 [4];
  undefined *local_b0;
  undefined8 uStack_a8;
  undefined *local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined1 **ppuStack_88;
  undefined4 local_80;
  long local_78;
  undefined8 uStack_70;
  
  local_128 = *(long *)(param_5 + -8);
  lVar11 = param_7;
  local_108 = param_6;
  uStack_100 = param_8;
  local_f8 = param_4;
  local_ec = param_3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_128 + 0x40));
  puVar5 = PTR___protocol_requirements_base_descriptor_for_Foundation_DataProtocol_1006fd3a0;
  uVar3 = 0xff;
  local_120 = auStack_130 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  _swift_getAssociatedTypeWitness
            (0xff,lVar11,param_5,
             PTR___protocol_requirements_base_descriptor_for_Foundation_DataProtocol_1006fd3a0,
             PTR___associated_type_descriptor_for_Foundation_DataProtocol_Regions_1006fdca0);
  lVar11 = param_7;
  _swift_getAssociatedConformanceWitness
            (param_7,param_5,uVar3,puVar5,
             PTR___associated_conformance_descriptor_for_Foundation_DataProtocol_Foundation_DataProtocol_Regions__Swift_BidirectionalCollection_1006fd388
            );
  lVar4 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(*(long *)(lVar11 + 8) + 8),uVar3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  local_110 = lVar4;
  OVar1 = Swift::Optional::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(long *)(*(long *)(CONCAT71(extraout_var,OVar1.value) + -8) + 0x40) + 0xfU &
             0xfffffffffffffff0);
  lVar11 = (long)(auStack_130 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) - extraout_x8_00;
  puVar5 = (undefined *)0x0;
  local_118 = lVar11;
  _swift_checkMetadataState(0,uVar3);
  lVar4 = *(long *)(puVar5 + -8);
  SVar6.unknown = puVar5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar4 + 0x40));
  lVar11 = lVar11 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_e8 = param_1;
  _Var7 = CryptoKit::SymmetricKey::get_bitCount(SVar6);
  if (_Var7 == 0x100) {
    Foundation::DataProtocol::_get_regions();
    _Var7 = Swift::Collection::get_count();
    pcVar13 = *(code **)(lVar4 + 8);
    (*pcVar13)(lVar11 - extraout_x12,puVar5);
    puVar9 = local_120;
    if (_Var7 == 1) {
      Foundation::DataProtocol::_get_regions();
      lVar4 = local_118;
      (extension_Swift)::Swift::Collection::_get_first();
      (*pcVar13)(lVar11,puVar5);
      lVar11 = local_110;
      lVar12 = *(long *)(local_110 + -8);
      lVar8 = lVar4;
      (**(code **)(lVar12 + 0x30))(lVar4,1,local_110);
      if ((int)lVar8 == 1) {
                    /* WARNING: Does not return */
        pcVar13 = (code *)SoftwareBreakpoint(1,0x100282da8);
        (*pcVar13)();
      }
      _swift_getAssociatedConformanceWitness
                (param_7,param_5,lVar11,
                 PTR___protocol_requirements_base_descriptor_for_Foundation_DataProtocol_1006fd3a0,
                 PTR___associated_conformance_descriptor_for_Foundation_DataProtocol_Foundation_DataProtocol_Regions_Swift_Sequence_Element__Foundation_ContiguousBytes_1006fd380
                );
      local_b0 = (undefined *)lVar11;
      uStack_a8 = local_108;
      uStack_98 = uStack_100;
      local_90 = local_f8;
      ppuStack_88 = (undefined1 **)lVar4;
      local_80 = local_ec;
      local_a0 = (undefined *)param_7;
      CryptoKit::SymmetricKey::_withUnsafeBytes((SymmetricKey)0x100282da8);
      (**(code **)(lVar12 + 8))(lVar4,lVar11);
      param_1 = uStack_70;
    }
    else {
      (**(code **)(local_128 + 0x10))(local_120,param_2,param_5);
      Swift::Array<undefined>::_init
                (puVar9,PTR___type_metadata_for_Swift_UInt8_1007026c8,param_5,
                 *(undefined8 *)(*(long *)(*(long *)(*(long *)(param_7 + 8) + 8) + 8) + 8));
      puVar5 = &DAT_1007714f8;
      local_d0[0] = puVar9;
      FUN_1001be828();
      puVar10 = puVar5;
      FUN_10027b568();
      uStack_a8 = local_108;
      uStack_98 = uStack_100;
      ppuStack_88 = local_d0;
      local_90 = local_f8;
      local_80 = local_ec;
      local_b0 = puVar5;
      local_a0 = puVar10;
      CryptoKit::SymmetricKey::_withUnsafeBytes((SymmetricKey)0x100282da8);
      _swift_bridgeObjectRelease(puVar9);
      param_1 = uStack_70;
    }
  }
  else {
    CVar2 = CryptoKit::CryptoKitError::typeMetadataAccessor();
    lVar4 = CONCAT71(extraout_var_00,CVar2.value);
    lVar11 = lVar4;
    FUN_10027ba1c();
    _swift_allocError(lVar4,lVar11,0,0);
    (**(code **)(*(long *)(lVar4 + -8) + 0x68))
              (lVar11,*(undefined4 *)
                       PTR___enum_case_for_CryptoKit_CryptoKitError_incorrectKeySize_CryptoKit_CryptoKitError_Type___>_CryptoKit_CryptoKitError_1006feb10
               ,lVar4);
    _swift_willThrow();
    local_78 = lVar4;
  }
  auVar14._8_8_ = param_1;
  auVar14._0_8_ = local_78;
  return auVar14;
}

