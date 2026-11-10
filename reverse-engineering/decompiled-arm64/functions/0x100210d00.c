// rea decompile_all
// name: FUN_100210d00
// address: 0x100210d00
// body: available
// range: 0x100210d00-0x1002113db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100210d00(long param_1,long param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  Optional OVar5;
  long lVar6;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  code *pcVar11;
  long unaff_x20;
  code *pcVar12;
  long lVar13;
  code *pcVar14;
  long lVar15;
  code *pcVar16;
  undefined8 uVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  code *pcVar22;
  undefined1 auStack_150 [8];
  code *local_148;
  long local_140;
  long local_138;
  long local_130;
  long local_128;
  undefined1 *local_120;
  long local_118;
  long local_110;
  long local_108;
  code *local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  code *local_e0;
  long local_d8;
  code *local_d0;
  code *local_c8;
  long local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  long local_a8;
  undefined8 local_a0;
  long local_98;
  long local_90;
  long local_88;
  long local_80;
  long local_78;
  
  puVar3 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  lVar15 = *(long *)(param_2 + 0x18);
  local_128 = *(long *)(lVar15 + -8);
  lVar8 = *(long *)(local_128 + 0x40);
  uVar17 = *(undefined8 *)(*(long *)(param_2 + 0x28) + 8);
  lVar6 = 0;
  local_120 = auStack_150 + -(lVar8 + 0xfU & 0xfffffffffffffff0);
  local_88 = param_1;
  _swift_getAssociatedTypeWitness
            (0,uVar17,lVar15,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  puVar2 = PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008;
  local_130 = *(long *)(lVar6 + -8);
  lVar9 = (long)(auStack_150 + -(lVar8 + 0xfU & 0xfffffffffffffff0)) -
          (*(long *)(local_130 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_b8 = *(undefined8 *)(param_2 + 0x20);
  uStack_b0 = *(undefined8 *)(param_2 + 0x10);
  lVar8 = 0;
  local_138 = lVar9;
  local_98 = lVar6;
  _swift_getAssociatedTypeWitness();
  lVar19 = *(long *)(lVar8 + -8);
  lVar9 = lVar9 - (*(long *)(lVar19 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar6 = 0xff;
  local_118 = lVar9;
  local_a0 = uVar17;
  local_90 = lVar15;
  _swift_getAssociatedTypeWitness(0xff,uVar17,lVar15,puVar3,puVar2);
  OVar5 = Swift::Optional::typeMetadataAccessor();
  local_f0 = CONCAT71(extraout_var,OVar5.value);
  local_108 = *(long *)(local_f0 + -8);
  uVar10 = *(long *)(local_108 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_140 = lVar9 - uVar10;
  local_c8 = (code *)(local_140 - uVar10);
  local_c0 = *(long *)(lVar6 + -8);
  uVar10 = *(long *)(local_c0 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_148 = local_c8 + -uVar10;
  pcVar11 = local_148 + -uVar10;
  local_100 = pcVar11;
  local_80 = lVar6;
  OVar5 = Swift::Optional::typeMetadataAccessor();
  lVar9 = CONCAT71(extraout_var_00,OVar5.value);
  lVar20 = *(long *)(lVar9 + -8);
  uVar10 = *(long *)(lVar20 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_f8 = (long)pcVar11 - uVar10;
  local_110 = local_f8 - uVar10;
  lVar18 = local_110 - uVar10;
  lVar13 = lVar18 - uVar10;
  lVar21 = lVar13 - uVar10;
  lVar15 = (long)*(int *)(param_2 + 0x38);
  pcVar16 = *(code **)(lVar20 + 0x10);
  local_a8 = param_2;
  (*pcVar16)(lVar21,unaff_x20 + lVar15,lVar9);
  pcVar22 = *(code **)(lVar19 + 0x30);
  lVar6 = lVar21;
  local_d8 = lVar19;
  (*pcVar22)(lVar21,1,lVar8);
  pcVar11 = *(code **)(lVar20 + 8);
  (*pcVar11)(lVar21,lVar9);
  uVar4 = uStack_b0;
  uVar17 = local_b8;
  local_d0 = pcVar11;
  local_78 = lVar8;
  if ((int)lVar6 == 1) {
    uVar7 = 0;
    _swift_getAssociatedTypeWitness
              (0,local_b8,uStack_b0,
               PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
               PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
    pcVar11 = local_d0;
    _swift_getAssociatedConformanceWitness
              (uVar17,uVar4,uVar7,
               PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
               PTR___associated_conformance_descriptor_for_Swift_Sequence_Swift_Sequence_Iterator__Swift_IteratorProtocol_100701540
              );
    Swift::IteratorProtocol::_next();
    (**(code **)(lVar20 + 0x28))(unaff_x20 + lVar15,lVar13,lVar9);
    (*pcVar16)(lVar18,unaff_x20 + lVar15,lVar9);
    lVar19 = lVar18;
    (*pcVar22)(lVar18,1,local_78);
    (*pcVar11)(lVar18,lVar9);
    lVar8 = local_78;
    lVar6 = local_80;
    if ((int)lVar19 != 1) goto LAB_10021102c;
  }
  else {
LAB_10021102c:
    iVar1 = *(int *)(local_a8 + 0x34);
    local_e8 = lVar9;
    local_e0 = pcVar22;
    _swift_getAssociatedConformanceWitness
              (local_a0,local_90,local_98,
               PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
               PTR___associated_conformance_descriptor_for_Swift_Sequence_Swift_Sequence_Iterator__Swift_IteratorProtocol_100701540
              );
    pcVar22 = local_c8;
    Swift::IteratorProtocol::_next();
    lVar6 = local_80;
    lVar8 = local_c0;
    pcVar14 = *(code **)(local_c0 + 0x30);
    pcVar12 = pcVar22;
    (*pcVar14)(pcVar22,1,local_80);
    pcVar11 = local_100;
    if ((int)pcVar12 != 1) {
      pcVar12 = *(code **)(lVar8 + 0x20);
      (*pcVar12)(local_100,pcVar22,lVar6);
      lVar8 = local_110;
      (*pcVar16)(local_110,unaff_x20 + lVar15,local_e8);
      lVar9 = local_78;
      lVar15 = lVar8;
      (*local_e0)(lVar8,1,local_78);
      if ((int)lVar15 == 1) {
                    /* WARNING: Does not return */
        pcVar11 = (code *)SoftwareBreakpoint(1,0x1002113dc);
        (*pcVar11)();
      }
      lVar13 = 0;
      _swift_getTupleTypeMetadata2(0,lVar9,lVar6,0,0);
      lVar15 = local_88;
      iVar1 = *(int *)(lVar13 + 0x30);
      (**(code **)(local_d8 + 0x20))(local_88,lVar8,lVar9);
      lVar8 = lVar15 + iVar1;
LAB_100211398:
      (*pcVar12)(lVar8,pcVar11,lVar6);
      pcVar11 = *(code **)(*(long *)(lVar13 + -8) + 0x38);
      uVar17 = 0;
      goto LAB_1002113b4;
    }
    local_c8 = *(code **)(local_108 + 8);
    local_100 = pcVar14;
    (*local_c8)(pcVar22,local_f0);
    uVar4 = uStack_b0;
    uVar17 = local_b8;
    puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
    uVar7 = 0;
    _swift_getAssociatedTypeWitness
              (0,local_b8,uStack_b0,
               PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
               PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
    _swift_getAssociatedConformanceWitness
              (uVar17,uVar4,uVar7,puVar2,
               PTR___associated_conformance_descriptor_for_Swift_Sequence_Swift_Sequence_Iterator__Swift_IteratorProtocol_100701540
              );
    Swift::IteratorProtocol::_next();
    lVar18 = local_e8;
    (**(code **)(lVar20 + 0x28))(unaff_x20 + lVar15,lVar13,local_e8);
    lVar6 = local_f8;
    (*pcVar16)(local_f8,unaff_x20 + lVar15,lVar18);
    lVar8 = local_78;
    lVar13 = lVar6;
    (*local_e0)(lVar6,1,local_78);
    lVar15 = local_d8;
    lVar9 = local_118;
    if ((int)lVar13 == 1) {
      (*local_d0)(lVar6,lVar18);
      lVar6 = local_80;
    }
    else {
      pcVar16 = *(code **)(local_d8 + 0x20);
      (*pcVar16)(local_118,lVar6,lVar8);
      (**(code **)(local_128 + 0x10))(local_120,unaff_x20 + *(int *)(local_a8 + 0x3c),local_90);
      lVar6 = local_138;
      Swift::Sequence::_makeIterator();
      (**(code **)(local_130 + 0x28))(unaff_x20 + iVar1,lVar6,local_98);
      lVar13 = local_140;
      Swift::IteratorProtocol::_next();
      lVar6 = local_80;
      lVar18 = lVar13;
      (*local_100)(lVar13,1,local_80);
      pcVar11 = local_148;
      if ((int)lVar18 != 1) {
        pcVar12 = *(code **)(local_c0 + 0x20);
        (*pcVar12)(local_148,lVar13,lVar6);
        lVar13 = 0;
        _swift_getTupleTypeMetadata2(0,lVar8,lVar6,0,0);
        lVar15 = local_88;
        iVar1 = *(int *)(lVar13 + 0x30);
        (*pcVar16)(local_88,lVar9,lVar8);
        lVar8 = lVar15 + iVar1;
        goto LAB_100211398;
      }
      (**(code **)(lVar15 + 8))(lVar9,lVar8);
      (*local_c8)(lVar13,local_f0);
    }
  }
  lVar13 = 0;
  _swift_getTupleTypeMetadata2(0,lVar8,lVar6,0,0);
  pcVar11 = *(code **)(*(long *)(lVar13 + -8) + 0x38);
  uVar17 = 1;
  lVar15 = local_88;
LAB_1002113b4:
  (*pcVar11)(lVar15,uVar17,1,lVar13);
  return;
}

