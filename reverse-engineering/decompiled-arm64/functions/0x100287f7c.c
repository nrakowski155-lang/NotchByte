// rea decompile_all
// name: FUN_100287f7c
// address: 0x100287f7c
// body: available
// range: 0x100287f7c-0x1002882e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_100287f7c(undefined8 param_1,long param_2,long param_3,code *param_4,code *param_5)

{
  undefined *puVar1;
  Optional OVar2;
  undefined8 uVar3;
  long lVar4;
  undefined7 extraout_var;
  long lVar5;
  __int64 _Var6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  long lVar9;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x12;
  undefined1 *unaff_x20;
  long unaff_x21;
  long lVar10;
  code *pcVar11;
  undefined1 auStack_a0 [8];
  code *local_98;
  undefined1 *local_90;
  undefined1 *local_88;
  long local_80;
  code *local_78;
  
  lVar9 = *(long *)(param_2 + -8);
  lVar5 = param_3;
  local_98 = param_4;
  local_78 = param_5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  puVar1 = PTR___protocol_requirements_base_descriptor_for_Foundation_DataProtocol_1006fd3a0;
  puVar8 = auStack_a0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  uVar3 = 0xff;
  local_90 = puVar8;
  _swift_getAssociatedTypeWitness
            (0xff,lVar5,param_2,
             PTR___protocol_requirements_base_descriptor_for_Foundation_DataProtocol_1006fd3a0,
             PTR___associated_type_descriptor_for_Foundation_DataProtocol_Regions_1006fdca0);
  lVar5 = param_3;
  _swift_getAssociatedConformanceWitness
            (param_3,param_2,uVar3,puVar1,
             PTR___associated_conformance_descriptor_for_Foundation_DataProtocol_Foundation_DataProtocol_Regions__Swift_BidirectionalCollection_1006fd388
            );
  lVar4 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(*(long *)(lVar5 + 8) + 8),uVar3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  local_80 = lVar4;
  OVar2 = Swift::Optional::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(long *)(*(long *)(CONCAT71(extraout_var,OVar2.value) + -8) + 0x40) + 0xfU &
             0xfffffffffffffff0);
  lVar5 = 0;
  local_88 = puVar8 + -extraout_x8_00;
  _swift_checkMetadataState(0,uVar3);
  lVar10 = *(long *)(lVar5 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  lVar4 = (long)(puVar8 + -extraout_x8_00) - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  Foundation::DataProtocol::_get_regions();
  _Var6 = Swift::Collection::get_count();
  pcVar11 = *(code **)(lVar10 + 8);
  (*pcVar11)(lVar4 - extraout_x12,lVar5);
  puVar8 = local_90;
  if (_Var6 == 1) {
    local_78 = (code *)param_1;
    Foundation::DataProtocol::_get_regions();
    puVar8 = local_88;
    (extension_Swift)::Swift::Collection::_get_first();
    (*pcVar11)(lVar4,lVar5);
    lVar5 = local_80;
    lVar4 = *(long *)(local_80 + -8);
    puVar7 = puVar8;
    (**(code **)(lVar4 + 0x30))(puVar8,1,local_80);
    if ((int)puVar7 == 1) {
                    /* WARNING: Does not return */
      pcVar11 = (code *)SoftwareBreakpoint(1,0x1002882e8);
      (*pcVar11)();
    }
    _swift_getAssociatedConformanceWitness
              (param_3,param_2,lVar5,
               PTR___protocol_requirements_base_descriptor_for_Foundation_DataProtocol_1006fd3a0,
               PTR___associated_conformance_descriptor_for_Foundation_DataProtocol_Foundation_DataProtocol_Regions_Swift_Sequence_Element__Foundation_ContiguousBytes_1006fd380
              );
    _swift_allocObject(unaff_x20,0x18,7);
    puVar7 = puVar8;
    (*local_98)(puVar8,lVar5,param_3);
    if (unaff_x21 == 0) {
      (**(code **)(lVar4 + 8))(puVar8,lVar5);
      (**(code **)(lVar9 + 8))(local_78,param_2);
      unaff_x20 = puVar7;
    }
    else {
      (**(code **)(lVar4 + 8))(puVar8,lVar5);
      (**(code **)(lVar9 + 8))(local_78,param_2);
    }
  }
  else {
    (**(code **)(lVar9 + 0x10))(local_90,param_1,param_2);
    Swift::Array<undefined>::_init
              (puVar8,PTR___type_metadata_for_Swift_UInt8_1007026c8,param_2,
               *(undefined8 *)(*(long *)(*(long *)(*(long *)(param_3 + 8) + 8) + 8) + 8));
    _swift_allocObject(unaff_x20,0x18,7);
    unaff_x20 = puVar8;
    (*local_78)(puVar8);
    _swift_bridgeObjectRelease(puVar8);
    (**(code **)(lVar9 + 8))(param_1,param_2);
  }
  return unaff_x20;
}

