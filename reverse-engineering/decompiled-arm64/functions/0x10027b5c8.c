// rea decompile_all
// name: FUN_10027b5c8
// address: 0x10027b5c8
// body: available
// range: 0x10027b5c8-0x10027b8ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_10027b5c8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             long param_5,undefined *param_6,uint param_7)

{
  Optional OVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined7 extraout_var;
  long lVar5;
  __int64 _Var6;
  undefined1 *puVar7;
  undefined1 **ppuVar8;
  ulong uVar9;
  long extraout_x8;
  long extraout_x8_00;
  long lVar10;
  long extraout_x8_01;
  long extraout_x12;
  long lVar11;
  long lVar12;
  code *pcVar13;
  undefined1 auVar14 [16];
  undefined1 auStack_e0 [8];
  long local_d8;
  long local_d0;
  long local_c8;
  undefined1 *local_c0;
  undefined *local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  uint local_9c;
  undefined8 local_98;
  undefined1 *local_88 [3];
  undefined *local_70;
  undefined *local_68;
  
  local_c8 = *(long *)(param_5 + -8);
  puVar3 = param_6;
  local_b0 = param_2;
  uStack_a8 = param_3;
  local_9c = param_7;
  local_98 = param_4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_c8 + 0x40));
  puVar4 = PTR___protocol_requirements_base_descriptor_for_Foundation_DataProtocol_1006fd3a0;
  uVar2 = 0xff;
  local_c0 = auStack_e0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  _swift_getAssociatedTypeWitness
            (0xff,puVar3,param_5,
             PTR___protocol_requirements_base_descriptor_for_Foundation_DataProtocol_1006fd3a0,
             PTR___associated_type_descriptor_for_Foundation_DataProtocol_Regions_1006fdca0);
  puVar3 = param_6;
  _swift_getAssociatedConformanceWitness
            (param_6,param_5,uVar2,puVar4,
             PTR___associated_conformance_descriptor_for_Foundation_DataProtocol_Foundation_DataProtocol_Regions__Swift_BidirectionalCollection_1006fd388
            );
  lVar11 = *(long *)(puVar3 + 8);
  puVar4 = (undefined *)0xff;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(lVar11 + 8),uVar2,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  local_b8 = puVar4;
  OVar1 = Swift::Optional::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(long *)(*(long *)(CONCAT71(extraout_var,OVar1.value) + -8) + 0x40) + 0xfU &
             0xfffffffffffffff0);
  lVar10 = (long)(auStack_e0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) - extraout_x8_00;
  lVar5 = 0;
  local_d0 = lVar10;
  _swift_checkMetadataState(0,uVar2);
  lVar12 = *(long *)(lVar5 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  lVar10 = lVar10 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  Foundation::DataProtocol::_get_regions();
  local_d8 = lVar11;
  _Var6 = Swift::Collection::get_count();
  pcVar13 = *(code **)(lVar12 + 8);
  (*pcVar13)(lVar10 - extraout_x12,lVar5);
  puVar7 = local_c0;
  if (_Var6 == 1) {
    Foundation::DataProtocol::_get_regions();
    lVar11 = local_d0;
    (extension_Swift)::Swift::Collection::_get_first();
    (*pcVar13)(lVar10,lVar5);
    puVar4 = local_b8;
    lVar5 = *(long *)(local_b8 + -8);
    (**(code **)(lVar5 + 0x30))(lVar11,1,local_b8);
    if ((int)lVar11 == 1) {
                    /* WARNING: Does not return */
      pcVar13 = (code *)SoftwareBreakpoint(1,0x10027b8f0);
      (*pcVar13)();
    }
    local_70 = puVar4;
    _swift_getAssociatedConformanceWitness
              (param_6,param_5,puVar4,
               PTR___protocol_requirements_base_descriptor_for_Foundation_DataProtocol_1006fd3a0,
               PTR___associated_conformance_descriptor_for_Foundation_DataProtocol_Foundation_DataProtocol_Regions_Swift_Sequence_Element__Foundation_ContiguousBytes_1006fd380
              );
    local_68 = param_6;
    FUN_10003c408(local_88);
    (**(code **)(lVar5 + 0x20))();
    puVar4 = local_70;
  }
  else {
    (**(code **)(local_c8 + 0x10))(local_c0,param_1,param_5);
    Swift::Array<undefined>::_init
              (puVar7,PTR___type_metadata_for_Swift_UInt8_1007026c8,param_5,
               *(undefined8 *)(*(long *)(*(long *)(*(long *)(param_6 + 8) + 8) + 8) + 8));
    puVar4 = &DAT_1007714f8;
    FUN_1001be828();
    puVar3 = puVar4;
    local_70 = puVar4;
    FUN_10027b568();
    local_88[0] = puVar7;
    local_68 = puVar3;
  }
  puVar3 = local_68;
  ppuVar8 = local_88;
  FUN_10003655c(ppuVar8,puVar4);
  uVar9 = (ulong)local_9c;
  FUN_100280dfc(uVar9,ppuVar8,local_b0,uStack_a8,local_98,puVar4,puVar3);
  FUN_100009f08(local_88);
  auVar14._8_8_ = ppuVar8;
  auVar14._0_8_ = uVar9;
  return auVar14;
}

