// rea decompile_all
// name: FUN_1001c0ac4
// address: 0x1001c0ac4
// body: available
// range: 0x1001c0ac4-0x1001c0e4b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001c0ac4(long param_1,long param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined8 uVar3;
  Optional OVar4;
  long lVar5;
  undefined7 extraout_var;
  undefined8 uVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  long unaff_x20;
  long lVar12;
  code *pcVar13;
  code *pcVar14;
  long lVar15;
  long lVar16;
  code *pcVar17;
  code *local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  code *local_90;
  code *local_88;
  undefined8 local_80;
  undefined8 local_78;
  long local_70;
  long local_68;
  long lVar6;
  
  local_80 = *(undefined8 *)(param_2 + 0x10);
  local_78 = *(undefined8 *)(param_2 + 0x18);
  lVar5 = 0;
  local_68 = param_1;
  _swift_getAssociatedTypeWitness();
  lVar16 = *(long *)(lVar5 + -8);
  uVar10 = *(long *)(lVar16 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_a8 = (long)&local_b0 - uVar10;
  lVar11 = local_a8 - uVar10;
  local_70 = lVar11;
  OVar4 = Swift::Optional::typeMetadataAccessor();
  lVar6 = CONCAT71(extraout_var,OVar4.value);
  lVar15 = *(long *)(lVar6 + -8);
  uVar10 = *(long *)(lVar15 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_a0 = lVar11 - uVar10;
  lVar11 = local_a0 - uVar10;
  lVar12 = (lVar11 - uVar10) - uVar10;
  pcVar14 = (code *)(long)*(int *)(param_2 + 0x24);
  local_90 = *(code **)(lVar15 + 0x10);
  (*local_90)(lVar12,pcVar14 + unaff_x20,lVar6);
  pcVar17 = *(code **)(lVar16 + 0x30);
  lVar8 = lVar12;
  local_98 = lVar16;
  (*pcVar17)(lVar12,1,lVar5);
  local_88 = *(code **)(lVar15 + 8);
  (*local_88)(lVar12,lVar6);
  uVar3 = local_78;
  uVar9 = local_80;
  if ((int)lVar8 == 1) {
    uVar7 = 0;
    local_b0 = pcVar17;
    _swift_getAssociatedTypeWitness
              (0,local_78,local_80,
               PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
               PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
    pcVar17 = local_b0;
    _swift_getAssociatedConformanceWitness
              (uVar3,uVar9,uVar7,
               PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
               PTR___associated_conformance_descriptor_for_Swift_Sequence_Swift_Sequence_Iterator__Swift_IteratorProtocol_100701540
              );
    Swift::IteratorProtocol::_next();
    (**(code **)(lVar15 + 0x28))(pcVar14 + unaff_x20,lVar11 - uVar10,lVar6);
  }
  (*local_90)(lVar11,pcVar14 + unaff_x20,lVar6);
  lVar12 = lVar11;
  (*pcVar17)(lVar11,1,lVar5);
  lVar8 = local_98;
  if ((int)lVar12 != 1) {
    pcVar13 = *(code **)(local_98 + 0x20);
    local_90 = pcVar14;
    (*pcVar13)(local_70,lVar11,lVar5);
    uVar3 = local_78;
    uVar9 = local_80;
    puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
    uVar7 = 0;
    _swift_getAssociatedTypeWitness
              (0,local_78,local_80,
               PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
               PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
    _swift_getAssociatedConformanceWitness
              (uVar3,uVar9,uVar7,puVar2,
               PTR___associated_conformance_descriptor_for_Swift_Sequence_Swift_Sequence_Iterator__Swift_IteratorProtocol_100701540
              );
    lVar11 = local_a0;
    Swift::IteratorProtocol::_next();
    lVar15 = lVar11;
    (*pcVar17)(lVar11,1,lVar5);
    lVar12 = local_a8;
    if ((int)lVar15 != 1) {
      (*pcVar13)(local_a8,lVar11,lVar5);
      pcVar17 = local_90;
      (*local_88)(local_90 + unaff_x20,lVar6);
      (**(code **)(lVar8 + 0x10))(pcVar17 + unaff_x20,lVar12,lVar5);
      (**(code **)(lVar8 + 0x38))(pcVar17 + unaff_x20,0,1,lVar5);
      lVar8 = 0;
      _swift_getTupleTypeMetadata2(0,lVar5,lVar5,0,0);
      lVar11 = local_68;
      iVar1 = *(int *)(lVar8 + 0x30);
      (*pcVar13)(local_68,local_70,lVar5);
      (*pcVar13)(lVar11 + iVar1,lVar12,lVar5);
      pcVar17 = *(code **)(*(long *)(lVar8 + -8) + 0x38);
      uVar9 = 0;
      goto LAB_1001c0e28;
    }
    (**(code **)(lVar8 + 8))(local_70,lVar5);
  }
  (*local_88)(lVar11,lVar6);
  lVar8 = 0;
  _swift_getTupleTypeMetadata2(0,lVar5,lVar5,0,0);
  pcVar17 = *(code **)(*(long *)(lVar8 + -8) + 0x38);
  uVar9 = 1;
  lVar11 = local_68;
LAB_1001c0e28:
  (*pcVar17)(lVar11,uVar9,1,lVar8);
  return;
}

