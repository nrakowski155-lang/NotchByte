// rea decompile_all
// name: FUN_1001c54b4
// address: 0x1001c54b4
// body: available
// range: 0x1001c54b4-0x1001c568b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001c54b4(undefined8 param_1,long param_2)

{
  undefined *puVar1;
  Optional OVar2;
  long lVar3;
  undefined7 extraout_var;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  code *pcVar10;
  long local_70;
  long local_68;
  
  puVar1 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  uVar7 = *(undefined8 *)(param_2 + 0x20);
  uVar9 = *(undefined8 *)(param_2 + 0x10);
  lVar3 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,uVar7,uVar9,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  OVar2 = Swift::Optional::typeMetadataAccessor();
  local_68 = *(long *)(CONCAT71(extraout_var,OVar2.value) + -8);
  lVar6 = (long)&local_70 - (*(long *)(local_68 + 0x40) + 0xfU & 0xfffffffffffffff0);
  uVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar7,uVar9,puVar1,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  _swift_getAssociatedConformanceWitness
            (uVar7,uVar9,uVar4,puVar1,
             PTR___associated_conformance_descriptor_for_Swift_Sequence_Swift_Sequence_Iterator__Swift_IteratorProtocol_100701540
            );
  Swift::IteratorProtocol::_next();
  lVar8 = *(long *)(lVar3 + -8);
  pcVar10 = *(code **)(lVar8 + 0x30);
  lVar5 = lVar6;
  (*pcVar10)(lVar6,1,lVar3);
  puVar1 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  if ((int)lVar5 == 1) {
    uVar9 = *(undefined8 *)(param_2 + 0x28);
    uVar7 = *(undefined8 *)(param_2 + 0x18);
    uVar4 = 0;
    local_70 = CONCAT71(extraout_var,OVar2.value);
    _swift_getAssociatedTypeWitness
              (0,uVar9,uVar7,
               PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
               PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
    _swift_getAssociatedConformanceWitness
              (uVar9,uVar7,uVar4,puVar1,
               PTR___associated_conformance_descriptor_for_Swift_Sequence_Swift_Sequence_Iterator__Swift_IteratorProtocol_100701540
              );
    Swift::IteratorProtocol::_next();
    lVar5 = lVar6;
    (*pcVar10)(lVar6,1,lVar3);
    if ((int)lVar5 != 1) {
      (**(code **)(local_68 + 8))(lVar6,local_70);
    }
  }
  else {
    (**(code **)(lVar8 + 0x20))(param_1,lVar6,lVar3);
    (**(code **)(lVar8 + 0x38))(param_1,0,1,lVar3);
  }
  return;
}

