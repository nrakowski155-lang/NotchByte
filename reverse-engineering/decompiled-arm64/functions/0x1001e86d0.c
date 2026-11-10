// rea decompile_all
// name: FUN_1001e86d0
// address: 0x1001e86d0
// body: available
// range: 0x1001e86d0-0x1001e89e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001e86d0(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  Optional OVar4;
  long lVar5;
  undefined7 extraout_var;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long unaff_x20;
  code *pcVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long local_90;
  long local_88;
  long lStack_80;
  long local_78;
  long local_70;
  undefined8 local_68;
  
  uVar1 = *(undefined8 *)(param_2 + 0x10);
  uVar2 = *(undefined8 *)(param_2 + 0x18);
  lVar5 = 0xff;
  local_68 = param_1;
  _swift_getAssociatedTypeWitness
            (0xff,uVar2,uVar1,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  OVar4 = Swift::Optional::typeMetadataAccessor();
  lStack_80 = CONCAT71(extraout_var,OVar4.value);
  local_88 = *(long *)(lStack_80 + -8);
  local_70 = (long)&local_90 - (*(long *)(local_88 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar12 = *(long *)(lVar5 + -8);
  lVar10 = local_70 - (*(long *)(lVar12 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar6 = 0;
  local_90 = lVar10;
  FUN_1001e857c(0,uVar1,uVar2);
  lVar13 = *(long *)(lVar6 + -8);
  lVar10 = lVar10 - (*(long *)(lVar13 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar14 = (long)*(int *)(param_2 + 0x28);
  local_78 = param_2;
  (**(code **)(lVar13 + 0x10))(lVar10,unaff_x20 + lVar14,lVar6);
  pcVar11 = *(code **)(lVar12 + 0x30);
  lVar7 = lVar10;
  (*pcVar11)(lVar10,2,lVar5);
  uVar8 = local_68;
  if ((int)lVar7 == 0) {
    (**(code **)(lVar12 + 0x20))(local_68,lVar10,lVar5);
    (**(code **)(lVar13 + 8))(unaff_x20 + lVar14,lVar6);
    pcVar11 = *(code **)(lVar12 + 0x38);
    (*pcVar11)(unaff_x20 + lVar14,2,2,lVar5);
  }
  else {
    if ((int)lVar7 == 1) {
      (**(code **)(lVar13 + 8))(unaff_x20 + lVar14,lVar6);
      (**(code **)(lVar12 + 0x38))(unaff_x20 + lVar14,2,2,lVar5);
      puVar3 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
      uVar8 = 0;
      _swift_getAssociatedTypeWitness
                (0,uVar2,uVar1,
                 PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
                 PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
      _swift_getAssociatedConformanceWitness
                (uVar2,uVar1,uVar8,puVar3,
                 PTR___associated_conformance_descriptor_for_Swift_Sequence_Swift_Sequence_Iterator__Swift_IteratorProtocol_100701540
                );
      Swift::IteratorProtocol::_next();
      return;
    }
    uVar8 = 0;
    _swift_getAssociatedTypeWitness
              (0,uVar2,uVar1,
               PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
               PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
    _swift_getAssociatedConformanceWitness
              (uVar2,uVar1,uVar8,
               PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
               PTR___associated_conformance_descriptor_for_Swift_Sequence_Swift_Sequence_Iterator__Swift_IteratorProtocol_100701540
              );
    lVar10 = local_70;
    Swift::IteratorProtocol::_next();
    lVar9 = lVar10;
    (*pcVar11)(lVar10,1,lVar5);
    lVar7 = local_90;
    if ((int)lVar9 == 1) {
      (**(code **)(local_88 + 8))(lVar10,lStack_80);
      (**(code **)(lVar12 + 0x38))(local_68,1,1,lVar5);
      return;
    }
    pcVar11 = *(code **)(lVar12 + 0x20);
    (*pcVar11)(local_90,lVar10,lVar5);
    (**(code **)(lVar13 + 8))(unaff_x20 + lVar14,lVar6);
    (*pcVar11)(unaff_x20 + lVar14,lVar7,lVar5);
    pcVar11 = *(code **)(lVar12 + 0x38);
    (*pcVar11)(unaff_x20 + lVar14,0,2,lVar5);
    uVar8 = local_68;
    (**(code **)(lVar12 + 0x10))(local_68,unaff_x20 + *(int *)(local_78 + 0x24),lVar5);
  }
  (*pcVar11)(uVar8,0,1,lVar5);
  return;
}

