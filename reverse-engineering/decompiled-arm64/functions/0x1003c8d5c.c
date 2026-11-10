// rea decompile_all
// name: FUN_1003c8d5c
// address: 0x1003c8d5c
// body: available
// range: 0x1003c8d5c-0x1003c91e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003c8d5c(undefined8 param_1,code *param_2,undefined8 param_3,undefined8 param_4,
                  long param_5)

{
  undefined *puVar1;
  long lVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long extraout_x8;
  long lVar7;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x12;
  long extraout_x12_00;
  code *pcVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long local_100;
  long local_f8;
  long local_f0;
  undefined *local_e8;
  long local_e0;
  long local_d8;
  long local_d0;
  undefined8 local_c8;
  long local_c0;
  long local_b8;
  undefined8 local_b0;
  long local_a8;
  code *local_a0;
  long local_98;
  code *local_90;
  undefined1 auStack_88 [40];
  
  puVar1 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  local_a8 = *(long *)(param_5 + 8);
  lVar10 = *(long *)(local_a8 + 8);
  lVar4 = 0xff;
  local_c8 = param_1;
  local_a0 = param_2;
  local_98 = param_3;
  _swift_getAssociatedTypeWitness
            (0xff,lVar10,param_4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar5 = 0;
  _swift_getTupleTypeMetadata2(0,lVar4,lVar4,"lower upper ",0);
  local_e0 = *(long *)(lVar5 + -8);
  local_d0 = lVar5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_e0 + 0x40));
  lVar7 = (long)&local_100 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_d8 = lVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar7 = lVar7 - extraout_x12;
  lVar5 = lVar10;
  local_f8 = lVar7;
  _swift_getAssociatedConformanceWitness
            (lVar10,param_4,lVar4,puVar1,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  local_b8 = lVar5;
  local_e8 = (undefined *)Swift::Range::typeMetadataAccessor();
  local_f0 = *(long *)(local_e8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_f0 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar7 = lVar7 - extraout_x8_00;
  lVar5 = 0;
  local_100 = lVar7;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(lVar10 + 8),param_4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar9 = *(long *)(lVar5 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar9 + 0x40) + 0xfU & 0xfffffffffffffff0);
  uVar12 = lVar7 - extraout_x8_01;
  local_c0 = *(long *)(lVar4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_c0 + 0x40));
  lVar11 = uVar12 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar7 = lVar11 - extraout_x12_00;
  Swift::Collection::_get_endIndex();
  Swift::Collection::_get_startIndex();
  local_b0 = *(undefined8 *)(local_b8 + 8);
  bVar3 = Swift::Equatable::___infix(lVar7,lVar11,lVar4);
  local_90 = *(code **)(local_c0 + 8);
  (*local_90)(lVar11,lVar4);
  if (bVar3) {
    ___extension_in_Swift__Swift_Collection_subscript_getter_____Swift_UnboundedRange____>______>_A_SubSequence
              (local_c8,FUN_10027aadc,0,param_4,lVar10);
    (*local_90)(lVar7,lVar4);
  }
  else {
    do {
      Swift::BidirectionalCollection::_formIndex();
      pcVar8 = (code *)auStack_88;
      __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
                (pcVar8,lVar7,param_4,lVar10);
      (**(code **)(lVar9 + 0x10))(uVar12);
      (*pcVar8)(auStack_88,0);
      uVar6 = uVar12;
      (*local_a0)();
      (**(code **)(lVar9 + 8))(uVar12,lVar5);
      if ((uVar6 & 1) == 0) {
        Swift::Collection::_formIndex();
        break;
      }
      Swift::Collection::_get_startIndex();
      bVar3 = Swift::Equatable::___infix(lVar7,lVar11,lVar4,local_b0);
      (*local_90)(lVar11,lVar4);
    } while (!bVar3);
    Swift::Collection::_get_endIndex();
    bVar3 = Swift::Comparable::<__infix(lVar7,lVar11,lVar4,local_b8);
    lVar9 = local_c0;
    lVar5 = local_f8;
    if (!bVar3) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(1,0x1003c91e4);
      (*pcVar8)();
    }
    local_98 = lVar10;
    (**(code **)(local_c0 + 0x10))(local_f8,lVar7,lVar4);
    lVar2 = local_d0;
    pcVar8 = *(code **)(lVar9 + 0x20);
    (*pcVar8)(lVar5 + *(int *)(local_d0 + 0x30),lVar11,lVar4);
    lVar11 = local_d8;
    lVar10 = local_e0;
    local_a0 = pcVar8;
    (**(code **)(local_e0 + 0x10))(local_d8,lVar5,lVar2);
    lVar9 = local_100;
    local_a8 = (long)*(int *)(lVar2 + 0x30);
    (*pcVar8)(local_100,lVar11,lVar4);
    pcVar8 = local_90;
    (*local_90)(lVar11 + local_a8,lVar4);
    (**(code **)(lVar10 + 0x20))(lVar11,lVar5,lVar2);
    puVar1 = local_e8;
    (*local_a0)(lVar9 + *(int *)(local_e8 + 0x24),lVar11 + *(int *)(lVar2 + 0x30),lVar4);
    (*pcVar8)(lVar11,lVar4);
    __dispatch_thunk_of_Swift_Collection_subscript_getter____Swift_Range<A_Index>___>_A_SubSequence
              (local_c8,lVar9,param_4,local_98);
    (**(code **)(local_f0 + 8))(lVar9,puVar1);
    (*pcVar8)(lVar7,lVar4);
  }
  return;
}

