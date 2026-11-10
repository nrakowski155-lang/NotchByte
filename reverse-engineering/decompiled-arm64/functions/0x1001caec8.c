// rea decompile_all
// name: FUN_1001caec8
// address: 0x1001caec8
// body: available
// range: 0x1001caec8-0x1001cb253 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001001cb130 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1001caec8(undefined8 param_1,undefined8 param_2,long param_3)

{
  undefined8 *puVar1;
  undefined *puVar2;
  long lVar3;
  code *pcVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  undefined *puVar8;
  ulong uVar9;
  long lVar10;
  long unaff_x20;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  undefined1 auStack_150 [16];
  long alStack_140 [6];
  long local_110;
  long local_108;
  long local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  long local_e0;
  undefined *local_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  code *pcStack_a8;
  long local_a0;
  long local_98;
  undefined1 auStack_88 [40];
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  lVar13 = *(long *)(param_3 + 0x20);
  uVar12 = *(undefined8 *)(param_3 + 0x10);
  lVar6 = 0;
  local_b8 = param_1;
  _swift_getAssociatedTypeWitness
            (0,lVar13,uVar12,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_SubSequence_100700fd8);
  local_c8 = *(long *)(lVar6 + -8);
  lVar10 = (long)&local_110 - (*(long *)(local_c8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar7 = 0;
  local_d0 = lVar10;
  local_c0 = lVar6;
  _swift_getAssociatedTypeWitness
            (0,lVar13,uVar12,puVar2,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  local_108 = *(long *)(lVar7 + -8);
  uVar9 = *(long *)(local_108 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_110 = lVar10 - uVar9;
  lVar10 = local_110 - uVar9;
  lVar6 = lVar13;
  local_98 = lVar10;
  _swift_getAssociatedConformanceWitness
            (lVar13,uVar12,lVar7,puVar2,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  local_a0 = lVar6;
  local_d8 = (undefined *)Swift::PartialRangeFrom::typeMetadataAccessor();
  local_e0 = *(long *)(local_d8 + -8);
  lVar10 = lVar10 - (*(long *)(local_e0 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar6 = 0;
  local_e8 = lVar10;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(lVar13 + 8),uVar12,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar14 = *(long *)(lVar6 + -8);
  lVar10 = lVar10 - (*(long *)(lVar14 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_f0 = *(long *)(param_3 + 0x18);
  local_f8 = *(long *)(local_f0 + -8);
  lVar11 = lVar10 - (*(long *)(local_f8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  puVar1 = (undefined8 *)(unaff_x20 + *(int *)(param_3 + 0x2c));
  pcStack_a8 = (code *)*puVar1;
  local_b0 = puVar1[1];
  pcVar4 = (code *)auStack_88;
  __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
            (pcVar4,param_2,uVar12,lVar13);
  (**(code **)(lVar14 + 0x10))(lVar10);
  (*pcVar4)(auStack_88,0);
  local_100 = lVar11;
  (*pcStack_a8)(lVar11,lVar10);
  lVar3 = local_98;
  (**(code **)(lVar14 + 8))(lVar10,lVar6);
  lVar10 = local_a0;
  Swift::Collection::_index();
  bVar5 = Swift::Equatable::___infix(lVar3,lVar3,lVar7,*(undefined8 *)(lVar10 + 8));
  lVar6 = local_108;
  if (bVar5) {
    (**(code **)(local_108 + 0x10))(local_110,lVar3,lVar7);
    lVar14 = local_e8;
    Swift::PartialRangeFrom::init(local_e8,auStack_88,lVar7,lVar10);
    (**(code **)(lVar6 + 8))(lVar3,lVar7);
    puVar2 = local_d8;
    puVar8 = PTR_Swift__Swift__PartialRangeFrom<undefined>_>Swift__RangeExpression_100702120;
    _swift_getWitnessTable
              (PTR_Swift__Swift__PartialRangeFrom<undefined>_>Swift__RangeExpression_100702120,
               local_d8);
    lVar3 = local_d0;
    ___extension_in_Swift__Swift_Collection_subscript_getter___<A_where_A1:_Swift_RangeExpression,A_Index____A1_Bound>_A1___>_A_SubSequence
              (local_d0,lVar14,uVar12,puVar2,lVar13,puVar8);
    lVar10 = local_f0;
    local_98 = lVar11;
    *(undefined8 *)(lVar11 + -0x30) = uVar12;
    *(long *)(lVar11 + -0x28) = lVar10;
    *(long *)(lVar11 + -0x20) = lVar13;
    *(long *)(lVar11 + -0x18) = unaff_x20;
    lVar6 = local_100;
    *(long *)(lVar11 + -0x10) = local_100;
    lVar7 = local_c0;
    _swift_getAssociatedConformanceWitness
              (lVar13,uVar12,local_c0,
               PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
               PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_SubSequence__Swift_Collection_100701970
              );
    FUN_100227dd4(local_b8,FUN_1001d29fc,lVar11 + -0x40,lVar7,lVar13);
    (**(code **)(local_c8 + 8))(lVar3,lVar7);
    (**(code **)(local_e0 + 8))(lVar14,puVar2);
    (**(code **)(local_f8 + 8))(lVar6,lVar10);
    return;
  }
                    /* WARNING: Does not return */
  pcVar4 = (code *)SoftwareBreakpoint(1,0x1001cb254);
  (*pcVar4)();
}

