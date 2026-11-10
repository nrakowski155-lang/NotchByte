// rea decompile_all
// name: FUN_1001e16d4
// address: 0x1001e16d4
// body: available
// range: 0x1001e16d4-0x1001e19ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001e16d4(undefined8 param_1,code *param_2,undefined8 param_3,long param_4,long param_5,
                  undefined8 param_6)

{
  undefined *puVar1;
  Optional OVar2;
  undefined7 extraout_var;
  long lVar3;
  undefined7 extraout_var_00;
  long lVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 unaff_x20;
  long lVar9;
  long unaff_x21;
  code *pcVar10;
  long lVar11;
  code *pcVar12;
  long lVar13;
  undefined1 *puVar14;
  long lVar15;
  undefined1 auStack_c0 [8];
  undefined8 local_b8;
  long local_b0;
  undefined8 local_a8;
  long local_a0;
  long local_98;
  long local_90;
  long lStack_88;
  code *local_80;
  undefined8 uStack_78;
  long local_70;
  
  local_b8 = param_1;
  local_80 = param_2;
  uStack_78 = param_3;
  local_70 = param_5;
  OVar2 = Swift::Optional::typeMetadataAccessor();
  puVar1 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  lStack_88 = CONCAT71(extraout_var,OVar2.value);
  local_90 = *(long *)(lStack_88 + -8);
  puVar14 = auStack_c0 + -(*(long *)(local_90 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar3 = 0;
  local_a8 = param_6;
  _swift_getAssociatedTypeWitness
            (0,param_6,param_4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar8 = *(long *)(lVar3 + -8);
  lVar11 = (long)puVar14 - (*(long *)(lVar8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  OVar2 = Swift::Optional::typeMetadataAccessor();
  lVar13 = lVar11 - (*(long *)(*(long *)(CONCAT71(extraout_var_00,OVar2.value) + -8) + 0x40) + 0xfU
                    & 0xfffffffffffffff0);
  local_98 = *(long *)(param_4 + -8);
  lVar9 = lVar13 - (*(long *)(local_98 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_6,param_4,puVar1,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  local_a0 = *(long *)(lVar4 + -8);
  lVar15 = lVar9 - (*(long *)(local_a0 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_b0 = param_4;
  (**(code **)(local_98 + 0x10))(lVar9,unaff_x20,param_4);
  uVar5 = local_a8;
  Swift::Sequence::_makeIterator();
  _swift_getAssociatedConformanceWitness
            (uVar5,local_b0,lVar4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_conformance_descriptor_for_Swift_Sequence_Swift_Sequence_Iterator__Swift_IteratorProtocol_100701540
            );
  local_98 = uVar5;
  Swift::IteratorProtocol::_next();
  pcVar12 = *(code **)(lVar8 + 0x30);
  lVar9 = lVar13;
  (*pcVar12)(lVar13,1,lVar3);
  if ((int)lVar9 != 1) {
    pcVar10 = *(code **)(lVar8 + 0x20);
    do {
      (*pcVar10)(lVar11,lVar13,lVar3);
      (*local_80)(puVar14,lVar11);
      if (unaff_x21 != 0) {
        (**(code **)(lVar8 + 8))(lVar11,lVar3);
        (**(code **)(local_a0 + 8))(lVar15,lVar4);
        return;
      }
      (**(code **)(lVar8 + 8))(lVar11,lVar3);
      lVar9 = *(long *)(local_70 + -8);
      puVar6 = puVar14;
      (**(code **)(lVar9 + 0x30))(puVar14,1);
      if ((int)puVar6 != 1) {
        (**(code **)(local_a0 + 8))(lVar15,lVar4);
        lVar3 = local_70;
        uVar5 = local_b8;
        (**(code **)(lVar9 + 0x20))(local_b8,puVar14,local_70);
        pcVar12 = *(code **)(lVar9 + 0x38);
        uVar7 = 0;
        goto LAB_1001e19d8;
      }
      (**(code **)(local_90 + 8))(puVar14,lStack_88);
      Swift::IteratorProtocol::_next();
      lVar9 = lVar13;
      (*pcVar12)(lVar13,1,lVar3);
    } while ((int)lVar9 != 1);
  }
  (**(code **)(local_a0 + 8))(lVar15,lVar4);
  pcVar12 = *(code **)(*(long *)(local_70 + -8) + 0x38);
  uVar7 = 1;
  uVar5 = local_b8;
  lVar3 = local_70;
LAB_1001e19d8:
  (*pcVar12)(uVar5,uVar7,1,lVar3);
  return;
}

