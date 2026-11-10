// rea decompile_all
// name: FUN_100209138
// address: 0x100209138
// body: available
// range: 0x100209138-0x100209597 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100209544) */

void FUN_100209138(undefined8 param_1,long param_2,code *param_3,undefined8 param_4,
                  undefined8 param_5,long param_6)

{
  undefined *puVar1;
  Optional OVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined7 extraout_var;
  Range RVar7;
  code *pcVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long unaff_x21;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  code *local_f0;
  undefined8 local_e8;
  long local_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  undefined1 auStack_80 [32];
  
  lVar13 = *(long *)(param_6 + 8);
  lVar4 = 0;
  local_e8 = param_1;
  local_c8 = param_6;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(lVar13 + 8),param_5,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  puVar1 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  lVar9 = *(long *)(lVar4 + -8);
  uVar10 = (long)&local_f0 - (*(long *)(lVar9 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar5 = 0;
  _swift_getAssociatedTypeWitness
            (0,lVar13,param_5,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_SubSequence_100700fd8);
  local_c0 = *(long *)(lVar5 + -8);
  lVar16 = uVar10 - (*(long *)(local_c0 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar6 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,lVar13,param_5,puVar1,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  OVar2 = Swift::Optional::typeMetadataAccessor();
  local_f0 = (code *)CONCAT71(extraout_var,OVar2.value);
  lVar15 = *(long *)(local_f0 + -8);
  lVar17 = lVar16 - (*(long *)(lVar15 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_d8 = *(long *)(lVar6 + -8);
  uVar11 = *(long *)(local_d8 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar14 = lVar17 - uVar11;
  lVar12 = lVar14 - uVar11;
  local_e0 = lVar6;
  __dispatch_thunk_of_Swift_Collection_subscript_getter____Swift_Range<A_Index>___>_A_SubSequence
            (lVar16,param_2,param_5,lVar13);
  _swift_getAssociatedConformanceWitness
            (lVar13,param_5,lVar5,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_SubSequence__Swift_Collection_100701970
            );
  local_d0 = lVar17;
  (extension_Swift)::Swift::Collection::_firstIndex();
  if (unaff_x21 == 0) {
    (**(code **)(local_c0 + 8))(lVar16,lVar5);
    lVar16 = local_d0;
    lVar6 = local_d8;
    lVar5 = local_e0;
    lVar17 = local_d0;
    (**(code **)(local_d8 + 0x30))(local_d0,1,local_e0);
    if ((int)lVar17 == 1) {
      (**(code **)(lVar15 + 8))(lVar16,local_f0);
      _swift_getAssociatedConformanceWitness
                (lVar13,param_5,lVar5,
                 PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
                 PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
                );
      RVar7 = Swift::Range::typeMetadataAccessor();
      (**(code **)(lVar6 + 0x10))(local_e8,param_2 + *(int *)(RVar7.unknown + 0x24),lVar5);
    }
    else {
      local_f0 = *(code **)(lVar6 + 0x20);
      (*local_f0)(lVar12,lVar16,lVar5);
      Swift::Collection::_index();
      lVar6 = lVar13;
      _swift_getAssociatedConformanceWitness
                (lVar13,param_5,lVar5,
                 PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
                 PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
                );
      RVar7 = Swift::Range::typeMetadataAccessor();
      local_c0 = (long)*(int *)(RVar7.unknown + 0x24);
      local_d0 = *(undefined8 *)(lVar6 + 8);
      bVar3 = Swift::Equatable::___infix(lVar14,param_2 + local_c0,lVar5);
      while (!bVar3) {
        pcVar8 = (code *)auStack_80;
        __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
                  (pcVar8,lVar14,param_5,lVar13);
        (**(code **)(lVar9 + 0x10))(uVar10);
        (*pcVar8)(auStack_80,0);
        uVar11 = uVar10;
        (*param_3)();
        (**(code **)(lVar9 + 8))(uVar10,lVar4);
        if ((uVar11 & 1) == 0) {
          Swift::MutableCollection::_swapAt();
          Swift::Collection::_formIndex();
        }
        Swift::Collection::_formIndex();
        bVar3 = Swift::Equatable::___infix(lVar14,param_2 + local_c0,lVar5,local_d0);
      }
      (**(code **)(local_d8 + 8))(lVar14,lVar5);
      (*local_f0)(local_e8,lVar12,lVar5);
    }
  }
  else {
    (**(code **)(local_c0 + 8))(lVar16,lVar5);
  }
  return;
}

