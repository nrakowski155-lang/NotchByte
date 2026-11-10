// rea decompile_all
// name: FUN_10049e880
// address: 0x10049e880
// body: available
// range: 0x10049e880-0x10049ea77 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10049e880(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined *puVar1;
  bool bVar2;
  long lVar3;
  undefined8 uVar4;
  long extraout_x8;
  code *pcVar5;
  long lVar6;
  undefined1 auStack_80 [32];
  
  puVar1 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  lVar3 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_4,param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Indices_100701018);
  lVar6 = *(long *)(lVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar6 + 0x40) + 0xfU & 0xfffffffffffffff0);
  Swift::Collection::_get_indices();
  _swift_getAssociatedConformanceWitness
            (param_4,param_3,lVar3,puVar1,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Indices__Swift_Collection_1007019a0
            );
  uVar4 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,param_4,param_3,puVar1,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  _swift_getAssociatedConformanceWitness
            (param_4,param_3,uVar4,puVar1,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  bVar2 = (extension_Swift)::Swift::Sequence::_contains();
  (**(code **)(lVar6 + 8))(auStack_80 + -extraout_x8,lVar3);
  if (!bVar2) {
    lVar3 = 0;
    _swift_getAssociatedTypeWitness
              (0,*(undefined8 *)(param_4 + 8),param_3,
               PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
               PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
    pcVar5 = *(code **)(*(long *)(lVar3 + -8) + 0x38);
  }
  else {
    pcVar5 = (code *)auStack_80;
    __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
              (pcVar5,param_2,param_3,param_4);
    lVar3 = 0;
    _swift_getAssociatedTypeWitness
              (0,*(undefined8 *)(param_4 + 8),param_3,
               PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
               PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
    lVar6 = *(long *)(lVar3 + -8);
    (**(code **)(lVar6 + 0x10))(param_1,param_2,lVar3);
    (*pcVar5)(auStack_80,0);
    pcVar5 = *(code **)(lVar6 + 0x38);
  }
  (*pcVar5)(param_1,!bVar2,1,lVar3);
  return;
}

