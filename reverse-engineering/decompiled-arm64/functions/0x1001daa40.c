// rea decompile_all
// name: FUN_1001daa40
// address: 0x1001daa40
// body: available
// range: 0x1001daa40-0x1001dac57 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001daa40(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  code *pcVar5;
  long unaff_x20;
  undefined1 *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined1 auStack_80 [32];
  
  uVar1 = *(undefined8 *)(param_2 + 0x10);
  lVar8 = *(long *)(param_2 + 0x18);
  lVar3 = 0;
  _swift_getAssociatedTypeWitness
            (0,lVar8,uVar1,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar9 = *(long *)(lVar3 + -8);
  puVar6 = auStack_80 + -(*(long *)(lVar9 + 0x40) + 0xfU & 0xfffffffffffffff0);
  bVar2 = Swift::Collection::get_isEmpty();
  if (bVar2) {
    lVar3 = 0;
    _swift_getAssociatedTypeWitness
              (0,*(undefined8 *)(lVar8 + 8),uVar1,
               PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
               PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
                    /* WARNING: Could not recover jumptable at 0x0001001dab14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)(lVar3 + -8) + 0x38))(param_1,1,1,lVar3);
    return;
  }
  lVar7 = (long)*(int *)(param_2 + 0x24);
  Swift::Collection::_get_endIndex();
  lVar4 = lVar8;
  _swift_getAssociatedConformanceWitness
            (lVar8,uVar1,lVar3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  bVar2 = Swift::Equatable::___infix(unaff_x20 + lVar7,puVar6,lVar3,*(undefined8 *)(lVar4 + 8));
  (**(code **)(lVar9 + 8))(puVar6,lVar3);
  if (bVar2) {
    Swift::Collection::_get_startIndex();
    (**(code **)(lVar9 + 0x28))(unaff_x20 + lVar7,puVar6,lVar3);
  }
  pcVar5 = (code *)auStack_80;
  lVar7 = unaff_x20 + lVar7;
  __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
            (pcVar5,lVar7,uVar1,lVar8);
  lVar3 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(lVar8 + 8),uVar1,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar8 = *(long *)(lVar3 + -8);
  (**(code **)(lVar8 + 0x10))(param_1,lVar7,lVar3);
  (*pcVar5)(auStack_80,0);
  (**(code **)(lVar8 + 0x38))(param_1,0,1,lVar3);
  FUN_1001dac58();
  return;
}

