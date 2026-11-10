// rea decompile_all
// name: FUN_1001cc17c
// address: 0x1001cc17c
// body: available
// range: 0x1001cc17c-0x1001cc517 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001001cc3f0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1001cc17c(undefined8 param_1,undefined8 param_2,long param_3,long param_4)

{
  undefined *puVar1;
  code *pcVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  code *pcVar8;
  undefined *puVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  long unaff_x20;
  undefined8 uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined1 auStack_160 [16];
  long alStack_150 [6];
  long local_120;
  long local_118;
  long local_110;
  long local_108;
  long local_100;
  long local_f8;
  long local_f0;
  undefined *local_e8;
  long local_e0;
  undefined1 auStack_88 [40];
  
  puVar1 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  lVar15 = *(long *)(param_4 + 8);
  uVar16 = *(undefined8 *)(param_3 + 0x10);
  lVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,lVar15,uVar16,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_SubSequence_100700fd8);
  lVar10 = *(long *)(lVar4 + -8);
  lVar11 = (long)&local_120 - (*(long *)(lVar10 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar5 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,lVar15,uVar16,puVar1,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar6 = lVar15;
  _swift_getAssociatedConformanceWitness
            (lVar15,uVar16,lVar5,puVar1,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  local_e8 = (undefined *)Swift::PartialRangeUpTo::typeMetadataAccessor();
  local_f0 = *(long *)(local_e8 + -8);
  lVar12 = lVar11 - (*(long *)(local_f0 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar7 = 0;
  local_f8 = lVar12;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(lVar15 + 8),uVar16,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar17 = *(long *)(lVar7 + -8);
  lVar12 = lVar12 - (*(long *)(lVar17 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_100 = *(long *)(param_3 + 0x18);
  local_108 = *(long *)(local_100 + -8);
  lVar19 = lVar12 - (*(long *)(local_108 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar13 = *(long *)(lVar5 + -8);
  uVar14 = *(long *)(lVar13 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_118 = lVar19 - uVar14;
  lVar18 = local_118 - uVar14;
  Swift::BidirectionalCollection::_index();
  pcVar2 = *(code **)(unaff_x20 + *(int *)(param_3 + 0x2c));
  pcVar8 = (code *)auStack_88;
  local_e0 = lVar15;
  __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
            (pcVar8,lVar18,uVar16,lVar15);
  (**(code **)(lVar17 + 0x10))(lVar12);
  (*pcVar8)(auStack_88,0);
  local_110 = lVar19;
  (*pcVar2)(lVar19,lVar12);
  (**(code **)(lVar17 + 8))(lVar12,lVar7);
  bVar3 = Swift::Equatable::___infix(lVar18,lVar18,lVar5,*(undefined8 *)(lVar6 + 8));
  if (bVar3) {
    local_120 = lVar5;
    (**(code **)(lVar13 + 0x10))(local_118,lVar18,lVar5);
    lVar7 = local_f8;
    Swift::PartialRangeUpTo::init(local_f8,auStack_88,lVar5,lVar6);
    puVar1 = local_e8;
    puVar9 = PTR_Swift__Swift__PartialRangeUpTo<undefined>_>Swift__RangeExpression_100702140;
    _swift_getWitnessTable
              (PTR_Swift__Swift__PartialRangeUpTo<undefined>_>Swift__RangeExpression_100702140,
               local_e8);
    ___extension_in_Swift__Swift_Collection_subscript_getter___<A_where_A1:_Swift_RangeExpression,A_Index____A1_Bound>_A1___>_A_SubSequence
              (lVar11,lVar7,uVar16,puVar1,local_e0,puVar9);
    lVar5 = local_100;
    *(undefined8 *)(lVar18 + -0x30) = uVar16;
    *(long *)(lVar18 + -0x28) = lVar5;
    *(long *)(lVar18 + -0x20) = param_4;
    *(long *)(lVar18 + -0x18) = unaff_x20;
    lVar6 = local_110;
    *(long *)(lVar18 + -0x10) = local_110;
    _swift_getAssociatedConformanceWitness
              (param_4,uVar16,lVar4,
               PTR___protocol_requirements_base_descriptor_for_Swift_BidirectionalCollection_100701220
               ,
               PTR___associated_conformance_descriptor_for_Swift_BidirectionalCollection_Swift_Collection_SubSequence__Swift_BidirectionalCollection_1007011f8
              );
    FUN_100227fec(param_1,FUN_1001d2a28,lVar18 + -0x40,lVar4,param_4);
    (**(code **)(lVar10 + 8))(lVar11,lVar4);
    (**(code **)(local_f0 + 8))(lVar7,puVar1);
    (**(code **)(lVar13 + 8))(lVar18,local_120);
    (**(code **)(local_108 + 8))(lVar6,lVar5);
    return;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x1001cc518);
  (*pcVar2)();
}

