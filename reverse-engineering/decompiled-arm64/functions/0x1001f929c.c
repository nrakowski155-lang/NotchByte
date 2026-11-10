// rea decompile_all
// name: FUN_1001f929c
// address: 0x1001f929c
// body: available
// range: 0x1001f929c-0x1001f96ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1001f929c(code *param_1,undefined8 param_2,long param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined *puVar1;
  Optional OVar2;
  long lVar3;
  undefined7 extraout_var;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 unaff_x20;
  long lVar9;
  code *pcVar10;
  long unaff_x21;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  code *pcVar15;
  code *pcVar16;
  tuple2_conflict3 tVar17;
  long local_e0;
  long local_d8;
  long lStack_d0;
  long local_c8;
  long local_c0;
  long local_b8;
  undefined8 local_b0;
  code *local_a8;
  code *local_a0;
  undefined8 local_98;
  code *local_90;
  undefined8 uStack_88;
  long local_80;
  long local_78;
  undefined8 local_70;
  long local_58;
  
  puVar1 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  lVar3 = 0xff;
  local_90 = param_1;
  uStack_88 = param_2;
  local_70 = param_5;
  _swift_getAssociatedTypeWitness
            (0xff,param_4,param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  OVar2 = Swift::Optional::typeMetadataAccessor();
  lStack_d0 = CONCAT71(extraout_var,OVar2.value);
  local_d8 = *(long *)(lStack_d0 + -8);
  uVar8 = *(long *)(local_d8 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_e0 = (long)&local_e0 - uVar8;
  local_a8 = (code *)(local_e0 - uVar8);
  local_c8 = *(long *)(lVar3 + -8);
  uVar8 = *(long *)(local_c8 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar14 = (long)local_a8 - uVar8;
  lVar13 = lVar14 - uVar8;
  local_80 = lVar13 - uVar8;
  local_b8 = local_80 - uVar8;
  lVar12 = *(long *)(param_3 + -8);
  lVar9 = local_b8 - (*(long *)(lVar12 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_4,param_3,puVar1,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  local_c0 = *(long *)(lVar4 + -8);
  lVar11 = lVar9 - (*(long *)(local_c0 + 0x40) + 0xfU & 0xfffffffffffffff0);
  (**(code **)(lVar12 + 0x10))(lVar9,unaff_x20,param_3);
  Swift::Sequence::_makeIterator();
  lVar9 = local_c8;
  _swift_getAssociatedConformanceWitness
            (param_4,param_3,lVar4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_conformance_descriptor_for_Swift_Sequence_Swift_Sequence_Iterator__Swift_IteratorProtocol_100701540
            );
  pcVar10 = local_a8;
  Swift::IteratorProtocol::_next();
  pcVar15 = *(code **)(lVar9 + 0x30);
  pcVar16 = pcVar10;
  (*pcVar15)(pcVar10,1,lVar3);
  lVar12 = local_b8;
  if ((int)pcVar16 == 1) {
    (**(code **)(local_d8 + 8))(pcVar10,lStack_d0);
    uVar5 = 0;
    _swift_getAssociatedTypeWitness
              (0,local_70,lVar3,
               PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
               PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
    tVar17 = Swift::Array<undefined>::_allocateUninitialized(0,uVar5);
    (**(code **)(local_c0 + 8))(lVar11,lVar4);
    local_58 = tVar17._0_8_;
  }
  else {
    pcVar16 = *(code **)(lVar9 + 0x20);
    local_a0 = pcVar15;
    local_98 = param_4;
    local_78 = lVar11;
    (*pcVar16)(local_b8,pcVar10,lVar3);
    lVar7 = local_80;
    pcVar10 = *(code **)(lVar9 + 0x10);
    (*pcVar10)(local_80,lVar12,lVar3);
    uVar5 = local_70;
    uVar6 = 0;
    _swift_getAssociatedTypeWitness
              (0,local_70,lVar3,
               PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
               PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
    local_b0 = uVar6;
    Swift::Array<undefined>::_init(lVar7,uVar6,lVar3,uVar5);
    lVar11 = local_b8;
    local_a8 = pcVar10;
    local_58 = lVar7;
    (*pcVar10)(lVar13,local_b8,lVar3);
    lVar12 = local_e0;
    Swift::IteratorProtocol::_next();
    lVar7 = lVar12;
    (*local_a0)(lVar12,1,lVar3);
    if ((int)lVar7 == 1) {
      pcVar10 = *(code **)(lVar9 + 8);
    }
    else {
      do {
        (*pcVar16)(lVar14,lVar12,lVar3);
        (*local_90)(&local_58,lVar13,lVar14);
        lVar11 = local_80;
        if (unaff_x21 != 0) {
          pcVar10 = *(code **)(lVar9 + 8);
          (*pcVar10)(lVar14,lVar3);
          (*pcVar10)(lVar13,lVar3);
          _swift_bridgeObjectRelease(local_58);
          (*pcVar10)(local_b8,lVar3);
          (**(code **)(local_c0 + 8))(local_78,lVar4);
          return lVar3;
        }
        (*local_a8)(local_80,lVar14,lVar3);
        uVar5 = 0;
        Swift::Array<undefined>::typeMetadataAccessor();
        Swift::Array<undefined>::_append(lVar11,uVar5,lVar3,local_70);
        pcVar10 = *(code **)(lVar9 + 8);
        (*pcVar10)(lVar13,lVar3);
        (*pcVar16)(lVar13,lVar14,lVar3);
        Swift::IteratorProtocol::_next();
        lVar7 = lVar12;
        (*local_a0)(lVar12,1,lVar3);
        lVar11 = local_b8;
      } while ((int)lVar7 != 1);
    }
    (*pcVar10)(lVar13,lVar3);
    (*pcVar10)(lVar11,lVar3);
    (**(code **)(local_c0 + 8))(local_78,lVar4);
    (**(code **)(local_d8 + 8))(lVar12,lStack_d0);
  }
  return local_58;
}

