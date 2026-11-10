// rea decompile_all
// name: FUN_10032ffc0
// address: 0x10032ffc0
// body: available
// range: 0x10032ffc0-0x10033094b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_10032ffc0(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
                    undefined8 param_5,long param_6,long param_7,undefined8 param_8,long param_9)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  Optional OVar4;
  undefined8 uVar5;
  long lVar6;
  undefined7 extraout_var;
  undefined8 uVar7;
  long lVar8;
  undefined7 extraout_var_00;
  long lVar9;
  long lVar10;
  __int64 _Var11;
  __int64 _Var12;
  long *plVar13;
  undefined *puVar14;
  undefined *puVar15;
  long extraout_x8;
  long extraout_x8_00;
  long lVar16;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long *plVar17;
  long lVar18;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long extraout_x12_04;
  long *unaff_x20;
  long unaff_x21;
  long lVar19;
  code *pcVar20;
  long alStack_170 [2];
  long alStack_160 [4];
  long local_140;
  long local_138;
  long *local_130;
  long *local_128;
  long local_120;
  long local_118;
  code *local_110;
  long local_108;
  long local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  long local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  long local_70 [2];
  long local_58;
  
  local_100 = *(long *)(param_4 + -8);
  lVar8 = param_6;
  local_d8 = param_2;
  local_d0 = param_5;
  local_c8 = param_8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_100 + 0x40));
  lVar16 = (long)alStack_160 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_f0 = *(long *)(lVar8 + -8);
  local_f8 = lVar16;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_f0 + 0x40));
  puVar1 = PTR___associated_type_descriptor_for_Foundation_DataProtocol_Regions_1006fdca0;
  puVar15 = PTR___protocol_requirements_base_descriptor_for_Foundation_DataProtocol_1006fd3a0;
  lVar16 = lVar16 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  uVar5 = 0xff;
  local_e8 = lVar16;
  _swift_getAssociatedTypeWitness
            (0xff,param_9,lVar8,
             PTR___protocol_requirements_base_descriptor_for_Foundation_DataProtocol_1006fd3a0,
             PTR___associated_type_descriptor_for_Foundation_DataProtocol_Regions_1006fdca0);
  puVar14 = 
  PTR___associated_conformance_descriptor_for_Foundation_DataProtocol_Foundation_DataProtocol_Regions__Swift_BidirectionalCollection_1006fd388
  ;
  lVar8 = param_9;
  _swift_getAssociatedConformanceWitness
            (param_9,param_6,uVar5,puVar15,
             PTR___associated_conformance_descriptor_for_Foundation_DataProtocol_Foundation_DataProtocol_Regions__Swift_BidirectionalCollection_1006fd388
            );
  puVar3 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  puVar2 = PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008;
  lVar6 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(*(long *)(lVar8 + 8) + 8),uVar5,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  local_118 = lVar6;
  OVar4 = Swift::Optional::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(undefined8 *)(*(long *)(CONCAT71(extraout_var,OVar4.value) + -8) + 0x40));
  lVar16 = lVar16 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_120 = lVar16;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar16 = lVar16 - extraout_x12;
  uVar7 = 0xff;
  alStack_160[2] = lVar16;
  _swift_getAssociatedTypeWitness(0xff,param_7,param_4,puVar15,puVar1);
  lVar8 = param_7;
  _swift_getAssociatedConformanceWitness(param_7,param_4,uVar7,puVar15,puVar14);
  lVar19 = *(long *)(lVar8 + 8);
  lVar8 = 0xff;
  _swift_getAssociatedTypeWitness(0xff,*(undefined8 *)(lVar19 + 8),uVar7,puVar3,puVar2);
  local_e0 = lVar8;
  OVar4 = Swift::Optional::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(undefined8 *)(*(long *)(CONCAT71(extraout_var_00,OVar4.value) + -8) + 0x40));
  plVar17 = (long *)(lVar16 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0));
  local_130 = plVar17;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  plVar17 = (long *)((long)plVar17 - extraout_x12_00);
  lVar9 = 0;
  local_128 = plVar17;
  _swift_checkMetadataState(0,uVar5);
  lVar8 = *(long *)(lVar9 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  lVar6 = (long)plVar17 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  local_138 = lVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar6 = lVar6 - extraout_x12_01;
  alStack_160[1] = lVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar6 = lVar6 - extraout_x12_02;
  lVar10 = 0;
  _swift_checkMetadataState(0,uVar7);
  lVar16 = *(long *)(lVar10 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
  lVar18 = lVar6 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  local_140 = lVar18;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar18 = lVar18 - extraout_x12_03;
  alStack_160[3] = lVar18;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar18 = lVar18 - extraout_x12_04;
  Foundation::DataProtocol::_get_regions();
  local_108 = lVar19;
  _Var11 = Swift::Collection::get_count();
  local_110 = *(code **)(lVar16 + 8);
  (*local_110)(lVar18,lVar10);
  Foundation::DataProtocol::_get_regions();
  _Var12 = Swift::Collection::get_count();
  pcVar20 = *(code **)(lVar8 + 8);
  (*pcVar20)(lVar6,lVar9);
  lVar16 = local_e8;
  lVar6 = local_f8;
  lVar8 = alStack_160[3];
  if (_Var11 != 1) {
    (**(code **)(local_100 + 0x10))(local_f8,param_1,param_4);
    Swift::Array<undefined>::_init
              (lVar6,PTR___type_metadata_for_Swift_UInt8_1007026c8,param_4,
               *(undefined8 *)(*(long *)(*(long *)(*(long *)(param_7 + 8) + 8) + 8) + 8));
    lVar16 = local_e8;
    lVar8 = local_138;
    local_58 = lVar6;
    if (_Var12 != 1) {
      (**(code **)(local_f0 + 0x10))(local_e8,param_3,param_6);
      Swift::Array<undefined>::_init
                (lVar16,PTR___type_metadata_for_Swift_UInt8_1007026c8,param_6,
                 *(undefined8 *)(*(long *)(*(long *)(*(long *)(param_9 + 8) + 8) + 8) + 8));
      puVar14 = &DAT_100772b08;
      local_70[0] = lVar16;
      FUN_1001be828();
      puVar15 = puVar14;
      FUN_100331ab4();
      *(undefined **)(lVar18 + -0x10) = puVar15;
      plVar17 = &local_58;
      FUN_10033094c(plVar17,local_d8,local_70,puVar14,local_d0,puVar14,puVar15,local_c8);
      _swift_bridgeObjectRelease(lVar6);
      _swift_bridgeObjectRelease(lVar16);
      return plVar17;
    }
    Foundation::DataProtocol::_get_regions();
    lVar16 = local_120;
    (extension_Swift)::Swift::Collection::_get_first();
    (*pcVar20)(lVar8,lVar9);
    lVar8 = local_118;
    lVar10 = *(long *)(local_118 + -8);
    lVar9 = lVar16;
    (**(code **)(lVar10 + 0x30))(lVar16,1,local_118);
    if ((int)lVar9 != 1) {
      puVar14 = &DAT_100772b08;
      FUN_1001be828(&DAT_100772b08);
      puVar15 = puVar14;
      FUN_100331ab4();
      _swift_getAssociatedConformanceWitness
                (param_9,param_6,lVar8,
                 PTR___protocol_requirements_base_descriptor_for_Foundation_DataProtocol_1006fd3a0,
                 PTR___associated_conformance_descriptor_for_Foundation_DataProtocol_Foundation_DataProtocol_Regions_Swift_Sequence_Element__Foundation_ContiguousBytes_1006fd380
                );
      *(long *)(lVar18 + -0x10) = param_9;
      plVar17 = &local_58;
      FUN_10033094c(plVar17,local_d8,lVar16,puVar14,local_d0,lVar8,puVar15,local_c8);
      if (unaff_x21 != 0) {
        (**(code **)(lVar10 + 8))(lVar16,lVar8);
        _swift_bridgeObjectRelease(lVar6);
        return unaff_x20;
      }
      (**(code **)(lVar10 + 8))(lVar16,lVar8);
      _swift_bridgeObjectRelease(lVar6);
      return plVar17;
    }
                    /* WARNING: Does not return */
    pcVar20 = (code *)SoftwareBreakpoint(1,0x100330944);
    (*pcVar20)();
  }
  if (_Var12 == 1) {
    Foundation::DataProtocol::_get_regions();
    plVar17 = local_128;
    (extension_Swift)::Swift::Collection::_get_first();
    (*local_110)(lVar8,lVar10);
    lVar6 = *(long *)(local_e0 + -8);
    plVar13 = plVar17;
    (**(code **)(lVar6 + 0x30))(plVar17,1);
    lVar8 = alStack_160[1];
    if ((int)plVar13 == 1) {
                    /* WARNING: Does not return */
      pcVar20 = (code *)SoftwareBreakpoint(1,0x100330940);
      (*pcVar20)();
    }
    Foundation::DataProtocol::_get_regions();
    lVar16 = alStack_160[2];
    (extension_Swift)::Swift::Collection::_get_first();
    (*pcVar20)(lVar8,lVar9);
    lVar9 = local_118;
    lVar19 = *(long *)(local_118 + -8);
    lVar10 = lVar16;
    (**(code **)(lVar19 + 0x30))(lVar16,1,local_118);
    lVar8 = local_e0;
    puVar15 = PTR___protocol_requirements_base_descriptor_for_Foundation_DataProtocol_1006fd3a0;
    puVar14 = 
    PTR___associated_conformance_descriptor_for_Foundation_DataProtocol_Foundation_DataProtocol_Regions_Swift_Sequence_Element__Foundation_ContiguousBytes_1006fd380
    ;
    if ((int)lVar10 == 1) {
                    /* WARNING: Does not return */
      pcVar20 = (code *)SoftwareBreakpoint(1,0x10033094c);
      (*pcVar20)();
    }
    _swift_getAssociatedConformanceWitness
              (param_7,param_4,local_e0,
               PTR___protocol_requirements_base_descriptor_for_Foundation_DataProtocol_1006fd3a0,
               PTR___associated_conformance_descriptor_for_Foundation_DataProtocol_Foundation_DataProtocol_Regions_Swift_Sequence_Element__Foundation_ContiguousBytes_1006fd380
              );
    _swift_getAssociatedConformanceWitness(param_9,param_6,lVar9,puVar15,puVar14);
    *(long *)(lVar18 + -0x10) = param_9;
    plVar13 = plVar17;
    FUN_10033094c(plVar17,local_d8,lVar16,lVar8,local_d0,lVar9,param_7,local_c8);
    if (unaff_x21 == 0) {
      (**(code **)(lVar19 + 8))(lVar16,lVar9);
      pcVar20 = *(code **)(lVar6 + 8);
LAB_100330900:
      (*pcVar20)(plVar17,lVar8);
      return plVar13;
    }
    (**(code **)(lVar19 + 8))(lVar16,lVar9);
    pcVar20 = *(code **)(lVar6 + 8);
  }
  else {
    (**(code **)(local_f0 + 0x10))(local_e8,param_3,param_6);
    Swift::Array<undefined>::_init
              (lVar16,PTR___type_metadata_for_Swift_UInt8_1007026c8,param_6,
               *(undefined8 *)(*(long *)(*(long *)(*(long *)(param_9 + 8) + 8) + 8) + 8));
    lVar8 = local_140;
    Foundation::DataProtocol::_get_regions();
    plVar17 = local_130;
    (extension_Swift)::Swift::Collection::_get_first();
    (*local_110)(lVar8,lVar10);
    lVar8 = local_e0;
    lVar6 = *(long *)(local_e0 + -8);
    plVar13 = plVar17;
    (**(code **)(lVar6 + 0x30))(plVar17,1,local_e0);
    if ((int)plVar13 == 1) {
                    /* WARNING: Does not return */
      pcVar20 = (code *)SoftwareBreakpoint(1,0x100330948);
      (*pcVar20)();
    }
    puVar14 = &DAT_100772b08;
    local_58 = lVar16;
    FUN_1001be828(&DAT_100772b08);
    _swift_getAssociatedConformanceWitness
              (param_7,param_4,lVar8,
               PTR___protocol_requirements_base_descriptor_for_Foundation_DataProtocol_1006fd3a0,
               PTR___associated_conformance_descriptor_for_Foundation_DataProtocol_Foundation_DataProtocol_Regions_Swift_Sequence_Element__Foundation_ContiguousBytes_1006fd380
              );
    lVar9 = param_7;
    FUN_100331ab4();
    *(long *)(lVar18 + -0x10) = lVar9;
    plVar13 = plVar17;
    FUN_10033094c(plVar17,local_d8,&local_58,lVar8,local_d0,puVar14,param_7,local_c8);
    if (unaff_x21 == 0) {
      _swift_bridgeObjectRelease(lVar16);
      pcVar20 = *(code **)(lVar6 + 8);
      goto LAB_100330900;
    }
    _swift_bridgeObjectRelease(lVar16);
    pcVar20 = *(code **)(lVar6 + 8);
  }
  (*pcVar20)(plVar17,lVar8);
  return unaff_x20;
}

