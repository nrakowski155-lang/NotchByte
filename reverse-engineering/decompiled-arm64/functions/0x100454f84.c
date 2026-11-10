// rea decompile_all
// name: FUN_100454f84
// address: 0x100454f84
// body: available
// range: 0x100454f84-0x1004551cb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100454f84(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4,
                  long param_5)

{
  undefined *puVar1;
  Optional OVar2;
  long lVar3;
  undefined7 extraout_var;
  long lVar4;
  long lVar5;
  long lVar6;
  long unaff_x21;
  long lVar7;
  code *pcVar8;
  undefined1 *puVar9;
  long lVar10;
  code *pcVar11;
  undefined1 auStack_90 [8];
  long local_88;
  long local_80;
  undefined8 local_78;
  long lStack_70;
  long local_68;
  
  puVar1 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  lVar3 = 0;
  local_78 = param_1;
  lStack_70 = param_5;
  local_68 = param_4;
  _swift_getAssociatedTypeWitness
            (0,param_4,param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  local_88 = *(long *)(lVar3 + -8);
  puVar9 = auStack_90 + -(*(long *)(local_88 + 0x40) + 0xfU & 0xfffffffffffffff0);
  OVar2 = Swift::Optional::typeMetadataAccessor();
  lVar10 = (long)puVar9 -
           (*(long *)(*(long *)(CONCAT71(extraout_var,OVar2.value) + -8) + 0x40) + 0xfU &
           0xfffffffffffffff0);
  lVar7 = *(long *)(param_3 + -8);
  lVar6 = lVar10 - (*(long *)(lVar7 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_4,param_3,puVar1,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  local_80 = *(long *)(lVar4 + -8);
  lVar5 = *(long *)(local_80 + 0x40);
  (**(code **)(lVar7 + 0x10))(lVar6,param_2,param_3);
  lVar7 = local_68;
  Swift::Sequence::_makeIterator();
  _swift_getAssociatedConformanceWitness
            (lVar7,param_3,lVar4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_conformance_descriptor_for_Swift_Sequence_Swift_Sequence_Iterator__Swift_IteratorProtocol_100701540
            );
  local_68 = lVar6 - (lVar5 + 0xfU & 0xfffffffffffffff0);
  Swift::IteratorProtocol::_next();
  lVar7 = local_88;
  pcVar11 = *(code **)(local_88 + 0x30);
  lVar5 = lVar10;
  (*pcVar11)(lVar10,1,lVar3);
  if ((int)lVar5 != 1) {
    pcVar8 = *(code **)(lVar7 + 0x20);
    do {
      (*pcVar8)(puVar9,lVar10,lVar3);
      (**(code **)(lStack_70 + 8))(local_78,lVar3);
      if (unaff_x21 != 0) {
        (**(code **)(lVar7 + 8))(puVar9,lVar3);
        break;
      }
      (**(code **)(lVar7 + 8))(puVar9,lVar3);
      Swift::IteratorProtocol::_next();
      lVar5 = lVar10;
      (*pcVar11)(lVar10,1,lVar3);
    } while ((int)lVar5 != 1);
  }
  (**(code **)(local_80 + 8))(local_68,lVar4);
  return;
}

