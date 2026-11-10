// rea decompile_all
// name: FUN_1001e262c
// address: 0x1001e262c
// body: available
// range: 0x1001e262c-0x1001e2c7b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001001e29b4 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1001e262c(undefined8 param_1,long param_2,long param_3,long param_4)

{
  long lVar1;
  undefined *puVar2;
  Optional OVar3;
  bool bVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined *puVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  code *pcVar16;
  undefined8 uVar17;
  code *pcVar18;
  long lVar19;
  undefined1 auStack_1a0 [16];
  long alStack_190 [4];
  code *local_170;
  code *local_168;
  long local_160;
  undefined8 local_158;
  long local_150;
  long local_148;
  code *local_140;
  long local_138;
  undefined *local_130;
  long local_128;
  long local_120;
  long local_118;
  long local_110;
  long local_108;
  long local_100;
  long lStack_f8;
  long local_f0;
  long local_e8;
  long local_e0;
  undefined8 local_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  undefined8 local_b8;
  long lStack_b0;
  long local_a8;
  long local_a0;
  undefined1 auStack_88 [40];
  
  lVar1 = *(long *)(param_4 + 0x18);
  lVar14 = *(long *)(param_4 + 0x20);
  uVar17 = *(undefined8 *)(param_4 + 0x10);
  uVar5 = 0xff;
  local_d8 = param_1;
  local_c0 = param_3;
  local_a0 = param_2;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(lVar1 + 8),uVar17,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  puVar10 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar2 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  lVar6 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,lVar14,uVar5,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  OVar3 = Swift::Optional::typeMetadataAccessor();
  lStack_f8 = CONCAT71((int7)((ulong)lVar6 >> 8),OVar3.value);
  local_100 = *(long *)(lStack_f8 + -8);
  uVar11 = *(long *)(local_100 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_e0 = (long)&local_170 - uVar11;
  lVar12 = local_e0 - uVar11;
  lVar7 = 0;
  local_108 = lVar12;
  _swift_getAssociatedTypeWitness
            (0,lVar1,uVar17,puVar10,
             PTR___associated_type_descriptor_for_Swift_Collection_SubSequence_100700fd8);
  local_120 = *(long *)(lVar7 + -8);
  lVar12 = lVar12 - (*(long *)(local_120 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar8 = 0xff;
  local_128 = lVar12;
  local_118 = lVar7;
  _swift_getAssociatedTypeWitness(0xff,lVar1,uVar17,puVar10,puVar2);
  lVar7 = lVar1;
  _swift_getAssociatedConformanceWitness
            (lVar1,uVar17,lVar8,puVar10,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  local_f0 = lVar7;
  local_130 = (undefined *)Swift::PartialRangeFrom::typeMetadataAccessor();
  local_138 = *(long *)(local_130 + -8);
  local_e8 = lVar12 - (*(long *)(local_138 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_a8 = *(long *)(lVar8 + -8);
  uVar11 = *(long *)(local_a8 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_140 = (code *)(local_e8 - uVar11);
  local_d0 = (long)local_140 - uVar11;
  local_110 = local_d0 - uVar11;
  lVar15 = *(long *)(lVar6 + -8);
  lVar13 = local_110 - (*(long *)(lVar15 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar9 = 0;
  local_c8 = lVar8;
  _swift_checkMetadataState(0,uVar5);
  lVar7 = *(long *)(lVar9 + -8);
  lVar19 = lVar13 - (*(long *)(lVar7 + 0x40) + 0xfU & 0xfffffffffffffff0);
  pcVar16 = (code *)auStack_88;
  local_b8 = uVar17;
  lStack_b0 = lVar1;
  __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
            (pcVar16,local_a0,uVar17,lVar1);
  pcVar18 = *(code **)(lVar7 + 0x10);
  (*pcVar18)(lVar19);
  (*pcVar16)(auStack_88,0);
  Swift::Collection::_get_endIndex();
  pcVar16 = *(code **)(lVar7 + 8);
  local_148 = lVar19;
  (*pcVar16)(lVar19,lVar9);
  lVar7 = local_c0;
  lVar12 = lVar14;
  local_150 = lVar9;
  _swift_getAssociatedConformanceWitness
            (lVar14,lVar9,lVar6,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  bVar4 = Swift::Equatable::___infix(lVar7,lVar13,lVar6,*(undefined8 *)(lVar12 + 8));
  (**(code **)(lVar15 + 8))(lVar13,lVar6);
  lVar8 = lStack_b0;
  uVar5 = local_b8;
  lVar1 = local_d0;
  if (bVar4) {
    local_168 = pcVar16;
    local_c0 = lVar15;
    Swift::Collection::_index();
    lVar9 = local_c8;
    lVar7 = local_f0;
    uVar17 = *(undefined8 *)(local_f0 + 8);
    bVar4 = Swift::Equatable::___infix(lVar1,lVar1,local_c8,uVar17);
    lVar13 = local_a8;
    if (!bVar4) {
                    /* WARNING: Does not return */
      pcVar16 = (code *)SoftwareBreakpoint(1,0x1001e2c7c);
      (*pcVar16)();
    }
    local_170 = pcVar18;
    local_158 = uVar17;
    local_a0 = lVar6;
    (**(code **)(local_a8 + 0x10))(local_140,lVar1,lVar9);
    lVar6 = local_e8;
    Swift::PartialRangeFrom::init(local_e8,lVar12,lVar9,lVar7);
    local_140 = *(code **)(lVar13 + 8);
    (*local_140)(lVar1,lVar9);
    puVar2 = local_130;
    puVar10 = PTR_Swift__Swift__PartialRangeFrom<undefined>_>Swift__RangeExpression_100702120;
    _swift_getWitnessTable
              (PTR_Swift__Swift__PartialRangeFrom<undefined>_>Swift__RangeExpression_100702120,
               local_130);
    lVar7 = local_128;
    ___extension_in_Swift__Swift_Collection_subscript_getter___<A_where_A1:_Swift_RangeExpression,A_Index____A1_Bound>_A1___>_A_SubSequence
              (local_128,lVar6,uVar5,puVar2,lVar8,puVar10);
    local_160 = lVar19;
    *(undefined8 *)(lVar19 + -0x20) = uVar5;
    *(long *)(lVar19 + -0x18) = lVar8;
    *(long *)(lVar19 + -0x10) = lVar14;
    lVar12 = local_118;
    lVar13 = lVar8;
    _swift_getAssociatedConformanceWitness
              (lVar8,uVar5,local_118,
               PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
               PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_SubSequence__Swift_Collection_100701970
              );
    lVar6 = local_110;
    local_f0 = lVar14;
    FUN_100227dd4(local_110,FUN_1001e6a04,lVar19 + -0x30,lVar12,lVar13);
    (**(code **)(local_120 + 8))(lVar7,lVar12);
    (**(code **)(local_138 + 8))(local_e8,puVar2);
    Swift::Collection::_get_endIndex();
    bVar4 = Swift::Equatable::___infix(lVar6,lVar1,lVar9,local_158);
    (*local_140)(lVar1,lVar9);
    lVar14 = local_f0;
    lVar7 = local_108;
    if (!bVar4) {
      pcVar16 = (code *)auStack_88;
      __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
                (pcVar16,lVar6,uVar5,lVar8);
      lVar13 = local_148;
      lVar12 = local_150;
      (*local_170)(local_148);
      (*pcVar16)(auStack_88,0);
      lVar14 = local_f0;
      lVar7 = local_108;
      Swift::Collection::_get_startIndex();
      (*local_168)(lVar13,lVar12);
    }
    lVar12 = local_e0;
    (**(code **)(local_c0 + 0x38))(lVar7,bVar4,1,local_a0);
    (**(code **)(local_a8 + 0x20))(lVar1,lVar6,lVar9);
    (**(code **)(local_100 + 0x20))(lVar12,lVar7,lStack_f8);
  }
  else {
    (**(code **)(local_a8 + 0x10))(local_d0,local_a0,local_c8);
    lVar12 = local_e0;
    (**(code **)(lVar15 + 0x10))(local_e0,lVar7,lVar6);
    (**(code **)(lVar15 + 0x38))(lVar12,0,1,lVar6);
    lVar8 = lStack_b0;
    uVar5 = local_b8;
  }
  FUN_1001e1b94(local_d8,lVar1,lVar12,uVar5,lVar8,lVar14);
  return;
}

