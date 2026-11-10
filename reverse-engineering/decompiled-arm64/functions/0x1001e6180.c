// rea decompile_all
// name: FUN_1001e6180
// address: 0x1001e6180
// body: available
// range: 0x1001e6180-0x1001e68b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001001e65fc */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1001e6180(undefined8 param_1,long param_2,long param_3,long param_4,long param_5)

{
  undefined *puVar1;
  Optional OVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  PartialRangeUpTo PVar6;
  long lVar7;
  long lVar8;
  undefined *puVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  code *pcVar13;
  long lVar14;
  code *pcVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined8 uVar20;
  long alStack_190 [4];
  code *local_170;
  long local_168;
  long local_160;
  long local_158;
  long local_150;
  long local_148;
  long local_140;
  undefined *local_138;
  long local_130;
  long local_128;
  long local_120;
  long local_118;
  long local_110;
  long local_108;
  long local_100;
  long local_f8;
  long local_f0;
  undefined8 local_e8;
  long local_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  undefined8 local_c0;
  long local_b8;
  long local_b0;
  undefined1 auStack_90 [48];
  
  puVar9 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  lVar17 = *(long *)(param_4 + 8);
  uVar20 = *(undefined8 *)(param_3 + 0x10);
  lVar4 = 0;
  local_120 = param_4;
  local_e8 = param_1;
  _swift_getAssociatedTypeWitness
            (0,lVar17,uVar20,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_SubSequence_100700fd8);
  puVar1 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  local_128 = *(long *)(lVar4 + -8);
  lVar10 = (long)&local_170 - (*(long *)(local_128 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar5 = 0xff;
  local_130 = lVar10;
  local_118 = lVar4;
  _swift_getAssociatedTypeWitness
            (0xff,lVar17,uVar20,puVar9,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar4 = lVar17;
  _swift_getAssociatedConformanceWitness
            (lVar17,uVar20,lVar5,puVar9,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  local_110 = lVar4;
  PVar6 = Swift::PartialRangeUpTo::typeMetadataAccessor();
  local_140 = *(long *)(PVar6.unknown + -8);
  lVar10 = lVar10 - (*(long *)(local_140 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_148 = lVar10;
  local_138 = PVar6.unknown;
  OVar2 = Swift::Optional::typeMetadataAccessor();
  local_108 = lVar10 - (*(long *)(*(long *)(CONCAT71((int7)((ulong)PVar6.unknown >> 8),OVar2.value)
                                           + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_d8 = *(long *)(lVar5 + -8);
  uVar11 = *(long *)(local_d8 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_150 = local_108 - uVar11;
  lVar4 = local_150 - uVar11;
  lVar7 = 0;
  local_d0 = lVar5;
  local_b0 = lVar4;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(lVar17 + 8),uVar20,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  local_c8 = *(long *)(lVar7 + -8);
  uVar11 = *(long *)(local_c8 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_158 = lVar4 - uVar11;
  lVar4 = local_158 - uVar11;
  lVar16 = *(long *)(param_5 + 8);
  lVar5 = 0xff;
  local_168 = lVar4;
  local_b8 = param_5;
  _swift_getAssociatedTypeWitness(0xff,lVar16,lVar7,puVar9,puVar1);
  OVar2 = Swift::Optional::typeMetadataAccessor();
  lVar8 = CONCAT71((int7)((ulong)lVar5 >> 8),OVar2.value);
  lVar14 = *(long *)(lVar8 + -8);
  uVar11 = *(long *)(lVar14 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_f8 = lVar4 - uVar11;
  lVar18 = local_f8 - uVar11;
  lVar19 = *(long *)(lVar5 + -8);
  uVar11 = *(long *)(lVar19 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_160 = lVar18 - uVar11;
  pcVar15 = (code *)(local_160 - uVar11);
  lVar12 = (long)pcVar15 - uVar11;
  lVar4 = 0;
  local_e0 = lVar12;
  FUN_1001e1c88(0,uVar20,lVar17,lVar16);
  (**(code **)(lVar14 + 0x10))(lVar18,param_2 + *(int *)(lVar4 + 0x2c),lVar8);
  lVar10 = lVar18;
  (**(code **)(lVar19 + 0x30))(lVar18,1,lVar5);
  lVar4 = local_e0;
  local_100 = lVar19;
  local_f0 = lVar16;
  local_c0 = uVar20;
  if ((int)lVar10 == 1) {
    local_170 = pcVar15;
    local_168 = lVar7;
    local_e0 = lVar5;
    (**(code **)(lVar14 + 8))(lVar18,lVar8);
    lVar16 = lVar10;
  }
  else {
    local_170 = *(code **)(lVar19 + 0x20);
    (*local_170)(local_e0,lVar18,lVar5);
    pcVar13 = (code *)auStack_90;
    __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
              (pcVar13,param_2,uVar20,lVar17);
    lVar8 = local_c8;
    lVar10 = local_168;
    (**(code **)(local_c8 + 0x10))(local_168);
    (*pcVar13)(auStack_90,0);
    Swift::Collection::_get_startIndex();
    _swift_getAssociatedConformanceWitness
              (lVar16,lVar7,lVar5,
               PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
               PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
              );
    bVar3 = Swift::Equatable::___infix(lVar4,pcVar15,lVar5,*(undefined8 *)(lVar16 + 8));
    pcVar13 = *(code **)(lVar19 + 8);
    (*pcVar13)(pcVar15,lVar5);
    lVar4 = local_e0;
    if (!bVar3) {
      Swift::BidirectionalCollection::_index();
      (**(code **)(lVar8 + 8))(lVar10,lVar7);
      (*pcVar13)(lVar4,lVar5);
      lVar16 = local_b0;
      (**(code **)(local_d8 + 0x10))(local_b0,param_2,local_d0);
      pcVar13 = local_170;
      uVar20 = local_c0;
      lVar10 = local_f0;
      lVar4 = local_100;
      goto LAB_1001e6848;
    }
    local_170 = pcVar15;
    local_168 = lVar7;
    (**(code **)(lVar8 + 8))(lVar10,lVar7);
    lVar4 = local_e0;
    local_e0 = lVar5;
    (*pcVar13)(lVar4,lVar5);
    uVar20 = local_c0;
  }
  lVar7 = local_d0;
  lVar4 = local_110;
  bVar3 = Swift::Equatable::___infix(param_2,param_2,local_d0,*(undefined8 *)(local_110 + 8));
  lVar10 = local_d8;
  lVar5 = local_108;
  if (!bVar3) {
                    /* WARNING: Does not return */
    pcVar15 = (code *)SoftwareBreakpoint(1,0x1001e68b4);
    (*pcVar15)();
  }
  (**(code **)(local_d8 + 0x10))(local_b0,param_2,lVar7);
  lVar8 = local_148;
  Swift::PartialRangeUpTo::init(local_148,lVar16,lVar7,lVar4);
  puVar1 = local_138;
  puVar9 = PTR_Swift__Swift__PartialRangeUpTo<undefined>_>Swift__RangeExpression_100702140;
  _swift_getWitnessTable
            (PTR_Swift__Swift__PartialRangeUpTo<undefined>_>Swift__RangeExpression_100702140,
             local_138);
  lVar4 = local_130;
  ___extension_in_Swift__Swift_Collection_subscript_getter___<A_where_A1:_Swift_RangeExpression,A_Index____A1_Bound>_A1___>_A_SubSequence
            (local_130,lVar8,uVar20,puVar1,lVar17,puVar9);
  lVar16 = local_120;
  *(undefined8 *)(lVar12 + -0x20) = uVar20;
  *(long *)(lVar12 + -0x18) = lVar16;
  *(long *)(lVar12 + -0x10) = local_b8;
  lVar12 = local_118;
  _swift_getAssociatedConformanceWitness
            (lVar16,uVar20,local_118,
             PTR___protocol_requirements_base_descriptor_for_Swift_BidirectionalCollection_100701220
             ,
             PTR___associated_conformance_descriptor_for_Swift_BidirectionalCollection_Swift_Collection_SubSequence__Swift_BidirectionalCollection_1007011f8
            );
  (extension_Swift)::Swift::BidirectionalCollection::_lastIndex();
  (**(code **)(local_128 + 8))(lVar4,lVar12);
  (**(code **)(local_140 + 8))(lVar8,puVar1);
  lVar4 = lVar5;
  (**(code **)(lVar10 + 0x30))(lVar5,1,lVar7);
  lVar8 = local_150;
  if ((int)lVar4 == 1) {
                    /* WARNING: Does not return */
    pcVar15 = (code *)SoftwareBreakpoint(1,0x1001e68b8);
    (*pcVar15)();
  }
  pcVar13 = *(code **)(lVar10 + 0x20);
  (*pcVar13)(local_150,lVar5,lVar7);
  uVar20 = local_c0;
  pcVar15 = (code *)auStack_90;
  __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
            (pcVar15,lVar8,local_c0,lVar17);
  lVar18 = local_c8;
  lVar14 = local_158;
  lVar16 = local_168;
  (**(code **)(local_c8 + 0x10))(local_158);
  (*pcVar15)(auStack_90,0);
  lVar10 = local_f0;
  lVar12 = local_160;
  Swift::Collection::_get_endIndex();
  pcVar15 = local_170;
  Swift::BidirectionalCollection::_index();
  lVar5 = local_e0;
  lVar4 = local_100;
  (**(code **)(local_100 + 8))(lVar12,local_e0);
  (**(code **)(lVar18 + 8))(lVar14,lVar16);
  lVar16 = local_b0;
  (*pcVar13)(local_b0,lVar8,lVar7);
  pcVar13 = *(code **)(lVar4 + 0x20);
LAB_1001e6848:
  lVar7 = local_f8;
  (*pcVar13)(local_f8,pcVar15,lVar5);
  (**(code **)(lVar4 + 0x38))(lVar7,0,1,lVar5);
  FUN_1001e1b94(local_e8,lVar16,lVar7,uVar20,lVar17,lVar10);
  return;
}

