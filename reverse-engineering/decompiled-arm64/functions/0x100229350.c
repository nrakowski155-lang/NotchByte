// rea decompile_all
// name: FUN_100229350
// address: 0x100229350
// body: available
// range: 0x100229350-0x1002295c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100229350(undefined8 param_1,long param_2)

{
  long lVar1;
  Optional OVar2;
  tuple2_conflict5 tVar3;
  long lVar4;
  undefined7 extraout_var;
  undefined8 uVar5;
  long lVar6;
  Set SVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  long unaff_x20;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  code *pcVar14;
  long lVar15;
  long local_a0;
  long lStack_98;
  undefined8 local_90;
  code *local_88;
  undefined8 local_80;
  undefined8 local_78;
  long local_70;
  long local_68;
  
  lVar1 = *(long *)(param_2 + 0x18);
  uVar8 = *(undefined8 *)(param_2 + 0x20);
  local_70 = *(long *)(lVar1 + -8);
  uVar9 = *(long *)(local_70 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar12 = (long)&local_a0 - uVar9;
  lVar13 = lVar12 - uVar9;
  uVar11 = *(undefined8 *)(param_2 + 0x10);
  lVar4 = 0xff;
  local_90 = param_1;
  local_78 = uVar8;
  _swift_getAssociatedTypeWitness
            (0xff,uVar8,uVar11,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  OVar2 = Swift::Optional::typeMetadataAccessor();
  lStack_98 = CONCAT71(extraout_var,OVar2.value);
  local_a0 = *(long *)(lStack_98 + -8);
  lVar15 = lVar13 - (*(long *)(local_a0 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_68 = *(long *)(lVar4 + -8);
  lVar10 = lVar15 - (*(long *)(local_68 + 0x40) + 0xfU & 0xfffffffffffffff0);
  uVar5 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar8,uVar11,PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548
             ,PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  _swift_getAssociatedConformanceWitness
            (local_78,uVar11,uVar5,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_conformance_descriptor_for_Swift_Sequence_Swift_Sequence_Iterator__Swift_IteratorProtocol_100701540
            );
  local_80 = local_78;
  local_78 = uVar5;
  Swift::IteratorProtocol::_next();
  local_88 = *(code **)(local_68 + 0x30);
  lVar6 = lVar15;
  (*local_88)(lVar15,1,lVar4);
  if ((int)lVar6 != 1) {
    pcVar14 = *(code **)(local_68 + 0x20);
    do {
      (*pcVar14)(lVar10,lVar15,lVar4);
      (**(code **)(unaff_x20 + *(int *)(param_2 + 0x34)))(lVar12,lVar10);
      SVar7 = Swift::Set::typeMetadataAccessor();
      tVar3 = Swift::Set::insert(lVar13,lVar12,SVar7.unknown);
      (**(code **)(local_70 + 8))(lVar13,lVar1);
      uVar8 = local_90;
      if ((tVar3.inserted & 1U) != 0) {
        (*pcVar14)(local_90,lVar10,lVar4);
        uVar5 = 0;
        goto LAB_100229590;
      }
      (**(code **)(local_68 + 8))(lVar10,lVar4);
      Swift::IteratorProtocol::_next();
      lVar6 = lVar15;
      (*local_88)(lVar15,1,lVar4);
    } while ((int)lVar6 != 1);
  }
  (**(code **)(local_a0 + 8))(lVar15,lStack_98);
  uVar5 = 1;
  uVar8 = local_90;
LAB_100229590:
  (**(code **)(local_68 + 0x38))(uVar8,uVar5,1,lVar4);
  return;
}

