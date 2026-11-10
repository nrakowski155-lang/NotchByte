// rea decompile_all
// name: FUN_10020991c
// address: 0x10020991c
// body: available
// range: 0x10020991c-0x100209be3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10020991c(code *param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  Optional OVar1;
  long lVar2;
  undefined7 extraout_var;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 unaff_x20;
  long lVar8;
  long unaff_x21;
  code *pcVar9;
  long lVar10;
  code *pcVar11;
  undefined1 *puVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined1 auStack_b0 [8];
  long local_a8;
  undefined8 local_a0;
  long local_98;
  long local_90;
  code *local_88;
  undefined8 local_80;
  long local_58;
  
  lVar2 = 0;
  local_a0 = param_4;
  local_88 = param_1;
  local_80 = param_2;
  _swift_getAssociatedTypeWitness
            (0,param_4,param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar15 = *(long *)(lVar2 + -8);
  uVar7 = *(long *)(lVar15 + 0x40) + 0xfU & 0xfffffffffffffff0;
  puVar12 = auStack_b0 + -uVar7;
  lVar13 = (long)puVar12 - uVar7;
  OVar1 = Swift::Optional::typeMetadataAccessor();
  lVar14 = lVar13 - (*(long *)(*(long *)(CONCAT71(extraout_var,OVar1.value) + -8) + 0x40) + 0xfU &
                    0xfffffffffffffff0);
  local_90 = *(long *)(param_3 + -8);
  lVar8 = lVar14 - (*(long *)(local_90 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar3 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_4,param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  local_98 = *(long *)(lVar3 + -8);
  lVar10 = lVar8 - (*(long *)(local_98 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar4 = lVar2;
  Swift::Array<undefined>::init();
  lVar5 = lVar2;
  local_58 = lVar4;
  Swift::Array<undefined>::init();
  local_a8 = param_3;
  (**(code **)(local_90 + 0x10))(lVar8,unaff_x20,param_3);
  uVar6 = local_a0;
  Swift::Sequence::_makeIterator();
  _swift_getAssociatedConformanceWitness
            (uVar6,local_a8,lVar3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_conformance_descriptor_for_Swift_Sequence_Swift_Sequence_Iterator__Swift_IteratorProtocol_100701540
            );
  local_90 = uVar6;
  Swift::IteratorProtocol::_next();
  pcVar9 = *(code **)(lVar15 + 0x30);
  lVar4 = lVar14;
  (*pcVar9)(lVar14,1,lVar2);
  if ((int)lVar4 != 1) {
    pcVar11 = *(code **)(lVar15 + 0x20);
    do {
      (*pcVar11)(lVar13,lVar14,lVar2);
      (*local_88)();
      if (unaff_x21 != 0) {
        (**(code **)(lVar15 + 8))(lVar13,lVar2);
        (**(code **)(local_98 + 8))(lVar10,lVar3);
        _swift_bridgeObjectRelease(lVar5);
        _swift_bridgeObjectRelease(local_58);
        return;
      }
      (**(code **)(lVar15 + 0x10))(puVar12,lVar13,lVar2);
      uVar6 = 0;
      Swift::Array<undefined>::typeMetadataAccessor();
      Swift::Array<undefined>::append(&local_58,puVar12,uVar6);
      (**(code **)(lVar15 + 8))(lVar13,lVar2);
      Swift::IteratorProtocol::_next();
      lVar4 = lVar14;
      (*pcVar9)(lVar14,1,lVar2);
    } while ((int)lVar4 != 1);
  }
  (**(code **)(local_98 + 8))(lVar10,lVar3);
  return;
}

