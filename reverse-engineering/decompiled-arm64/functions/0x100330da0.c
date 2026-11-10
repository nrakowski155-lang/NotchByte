// rea decompile_all
// name: FUN_100330da0
// address: 0x100330da0
// body: available
// range: 0x100330da0-0x100331107 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_100330da0(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7,long param_8,
             undefined8 param_9,long param_10)

{
  Optional OVar1;
  undefined8 uVar2;
  long lVar3;
  undefined7 extraout_var;
  long lVar4;
  __int64 _Var5;
  undefined1 *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x12;
  undefined8 unaff_x20;
  long unaff_x21;
  long lVar9;
  long lVar10;
  code *pcVar11;
  long lVar12;
  undefined1 auVar13 [16];
  long alStack_e0 [2];
  undefined1 auStack_d0 [8];
  long local_c8;
  undefined1 *local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined1 *local_58;
  
  local_c8 = *(long *)(param_8 + -8);
  lVar4 = param_8;
  local_a8 = param_1;
  uStack_a0 = param_2;
  local_98 = param_3;
  uStack_90 = param_4;
  local_88 = param_5;
  uStack_80 = param_7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_c8 + 0x40));
  puVar7 = PTR___protocol_requirements_base_descriptor_for_Foundation_DataProtocol_1006fd3a0;
  uVar2 = 0xff;
  local_c0 = auStack_d0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  _swift_getAssociatedTypeWitness
            (0xff,param_10,lVar4,
             PTR___protocol_requirements_base_descriptor_for_Foundation_DataProtocol_1006fd3a0,
             PTR___associated_type_descriptor_for_Foundation_DataProtocol_Regions_1006fdca0);
  lVar4 = param_10;
  _swift_getAssociatedConformanceWitness
            (param_10,param_8,uVar2,puVar7,
             PTR___associated_conformance_descriptor_for_Foundation_DataProtocol_Foundation_DataProtocol_Regions__Swift_BidirectionalCollection_1006fd388
            );
  lVar3 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(*(long *)(lVar4 + 8) + 8),uVar2,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  local_b0 = lVar3;
  OVar1 = Swift::Optional::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(long *)(*(long *)(CONCAT71(extraout_var,OVar1.value) + -8) + 0x40) + 0xfU &
             0xfffffffffffffff0);
  lVar3 = (long)(auStack_d0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) - extraout_x8_00;
  lVar4 = 0;
  local_b8 = lVar3;
  _swift_checkMetadataState(0,uVar2);
  lVar10 = *(long *)(lVar4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  lVar3 = lVar3 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar12 = lVar3 - extraout_x12;
  Foundation::DataProtocol::_get_regions();
  _Var5 = Swift::Collection::get_count();
  pcVar11 = *(code **)(lVar10 + 8);
  (*pcVar11)(lVar12,lVar4);
  puVar6 = local_c0;
  if (_Var5 == 1) {
    Foundation::DataProtocol::_get_regions();
    lVar10 = local_b8;
    (extension_Swift)::Swift::Collection::_get_first();
    (*pcVar11)(lVar3,lVar4);
    lVar4 = local_b0;
    lVar9 = *(long *)(local_b0 + -8);
    lVar3 = lVar10;
    (**(code **)(lVar9 + 0x30))(lVar10,1,local_b0);
    if ((int)lVar3 == 1) {
                    /* WARNING: Does not return */
      pcVar11 = (code *)SoftwareBreakpoint(1,0x100331108);
      (*pcVar11)();
    }
    _swift_getAssociatedConformanceWitness
              (param_10,param_8,lVar4,
               PTR___protocol_requirements_base_descriptor_for_Foundation_DataProtocol_1006fd3a0,
               PTR___associated_conformance_descriptor_for_Foundation_DataProtocol_Foundation_DataProtocol_Regions_Swift_Sequence_Element__Foundation_ContiguousBytes_1006fd380
              );
    *(undefined8 *)(lVar12 + -0x10) = param_9;
    *(long *)(lVar12 + -8) = param_10;
    lVar3 = local_a8;
    uVar2 = uStack_a0;
    FUN_100331108(local_a8,uStack_a0,local_98,uStack_90,local_88,lVar10,uStack_80,lVar4);
    if (unaff_x21 == 0) {
      (**(code **)(lVar9 + 8))(lVar10,lVar4);
      param_8 = lVar3;
      unaff_x20 = uVar2;
    }
    else {
      (**(code **)(lVar9 + 8))(lVar10,lVar4);
    }
  }
  else {
    (**(code **)(local_c8 + 0x10))(local_c0,param_6,param_8);
    Swift::Array<undefined>::_init
              (puVar6,PTR___type_metadata_for_Swift_UInt8_1007026c8,param_8,
               *(undefined8 *)(*(long *)(*(long *)(*(long *)(param_10 + 8) + 8) + 8) + 8));
    puVar7 = &DAT_100772b08;
    local_58 = puVar6;
    FUN_1001be828();
    puVar8 = puVar7;
    FUN_100331ab4();
    *(undefined **)(lVar12 + -8) = puVar8;
    *(undefined8 *)(lVar12 + -0x10) = param_9;
    param_8 = local_a8;
    unaff_x20 = uStack_a0;
    FUN_100331108(local_a8,uStack_a0,local_98,uStack_90,local_88,&local_58,uStack_80,puVar7);
    _swift_bridgeObjectRelease(puVar6);
  }
  auVar13._8_8_ = unaff_x20;
  auVar13._0_8_ = param_8;
  return auVar13;
}

