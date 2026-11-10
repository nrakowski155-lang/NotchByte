// rea decompile_all
// name: FUN_1001dd090
// address: 0x1001dd090
// body: available
// range: 0x1001dd090-0x1001dd2d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001dd090(undefined8 param_1,long param_2)

{
  int iVar1;
  undefined *puVar2;
  Optional OVar3;
  long lVar4;
  undefined7 extraout_var;
  long lVar5;
  undefined1 *puVar6;
  long lVar7;
  long unaff_x20;
  undefined1 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  undefined1 auStack_70 [8];
  long local_68;
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  uVar9 = *(undefined8 *)(param_2 + 0x20);
  uVar10 = *(undefined8 *)(param_2 + 0x10);
  lVar4 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,uVar9,uVar10,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  OVar3 = Swift::Optional::typeMetadataAccessor();
  local_68 = CONCAT71(extraout_var,OVar3.value);
  lVar12 = *(long *)(local_68 + -8);
  puVar8 = auStack_70 + -(*(long *)(lVar12 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar5 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar9,uVar10,puVar2,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar11 = unaff_x20;
  (**(code **)(*(long *)(lVar5 + -8) + 0x30))();
  if ((int)lVar11 == 0) {
    _swift_getAssociatedConformanceWitness
              (uVar9,uVar10,lVar5,
               PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
               PTR___associated_conformance_descriptor_for_Swift_Sequence_Swift_Sequence_Iterator__Swift_IteratorProtocol_100701540
              );
    Swift::IteratorProtocol::_next();
    lVar11 = *(long *)(lVar4 + -8);
    puVar6 = puVar8;
    (**(code **)(lVar11 + 0x30))(puVar8,1,lVar4);
    if ((int)puVar6 != 1) {
      (**(code **)(lVar11 + 0x20))(param_1,puVar8,lVar4);
      (**(code **)(lVar11 + 0x38))(param_1,0,1,lVar4);
      return;
    }
  }
  else {
    lVar11 = *(long *)(lVar4 + -8);
    (**(code **)(lVar11 + 0x38))(puVar8,1,1,lVar4);
  }
  iVar1 = *(int *)(param_2 + 0x34);
  uVar10 = *(undefined8 *)(param_2 + 0x28);
  uVar9 = *(undefined8 *)(param_2 + 0x18);
  lVar7 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar10,uVar9,PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548
             ,PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar5 = unaff_x20 + iVar1;
  (**(code **)(*(long *)(lVar7 + -8) + 0x30))(lVar5,1,lVar7);
  if ((int)lVar5 == 0) {
    _swift_getAssociatedConformanceWitness
              (uVar10,uVar9,lVar7,
               PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
               PTR___associated_conformance_descriptor_for_Swift_Sequence_Swift_Sequence_Iterator__Swift_IteratorProtocol_100701540
              );
    Swift::IteratorProtocol::_next();
  }
  else {
    (**(code **)(lVar11 + 0x38))(param_1,1,1,lVar4);
  }
  puVar6 = puVar8;
  (**(code **)(lVar11 + 0x30))(puVar8,1,lVar4);
  if ((int)puVar6 != 1) {
    (**(code **)(lVar12 + 8))(puVar8,local_68);
  }
  return;
}

