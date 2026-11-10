// rea decompile_all
// name: FUN_1002194d4
// address: 0x1002194d4
// body: available
// range: 0x1002194d4-0x1002197fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002194d4(undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  Optional OVar4;
  long lVar5;
  undefined7 extraout_var;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  code *pcVar11;
  long unaff_x20;
  long lVar12;
  code *pcVar13;
  long lVar14;
  undefined1 *puVar15;
  long lVar16;
  long lVar17;
  code *pcVar18;
  undefined1 auStack_c0 [8];
  long local_b8;
  code *local_b0;
  long local_a8;
  long lStack_a0;
  long local_98;
  long local_90;
  long local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  long lVar6;
  
  local_80 = *(undefined8 *)(param_2 + 0x10);
  uStack_78 = *(undefined8 *)(param_2 + 0x18);
  lVar5 = 0xff;
  _swift_getAssociatedTypeWitness();
  OVar4 = Swift::Optional::typeMetadataAccessor();
  lVar6 = CONCAT71(extraout_var,OVar4.value);
  lVar17 = *(long *)(lVar6 + -8);
  uVar9 = *(long *)(lVar17 + 0x40) + 0xfU & 0xfffffffffffffff0;
  puVar15 = auStack_c0 + -uVar9;
  local_88 = (long)puVar15 - uVar9;
  lVar14 = local_88 - uVar9;
  lVar12 = *(long *)(lVar5 + -8);
  uVar9 = *(long *)(lVar12 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_98 = lVar14 - uVar9;
  lVar10 = local_98 - uVar9;
  lVar16 = (long)*(int *)(param_2 + 0x24);
  pcVar13 = *(code **)(lVar17 + 0x10);
  local_90 = param_2;
  (*pcVar13)(lVar14,unaff_x20 + lVar16,lVar6);
  pcVar11 = *(code **)(lVar12 + 0x30);
  lVar7 = lVar14;
  (*pcVar11)(lVar14,1,lVar5);
  if ((int)lVar7 == 1) {
    (**(code **)(lVar17 + 8))(lVar14,lVar6);
    uVar3 = uStack_78;
    uVar2 = local_80;
    puVar1 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
    uVar8 = 0;
    _swift_getAssociatedTypeWitness
              (0,uStack_78,local_80,
               PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
               PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
    _swift_getAssociatedConformanceWitness
              (uVar3,uVar2,uVar8,puVar1,
               PTR___associated_conformance_descriptor_for_Swift_Sequence_Swift_Sequence_Iterator__Swift_IteratorProtocol_100701540
              );
    Swift::IteratorProtocol::_next();
    (**(code **)(lVar17 + 0x28))(unaff_x20 + lVar16,puVar15,lVar6);
    (*pcVar13)(param_1,unaff_x20 + lVar16,lVar6);
  }
  else {
    pcVar18 = *(code **)(lVar12 + 0x20);
    local_b8 = lVar16;
    local_b0 = pcVar13;
    local_a8 = lVar17;
    lStack_a0 = lVar6;
    (*pcVar18)(lVar10,lVar14,lVar5);
    uVar3 = uStack_78;
    uVar2 = local_80;
    puVar1 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
    uVar8 = 0;
    _swift_getAssociatedTypeWitness
              (0,uStack_78,local_80,
               PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
               PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
    _swift_getAssociatedConformanceWitness
              (uVar3,uVar2,uVar8,puVar1,
               PTR___associated_conformance_descriptor_for_Swift_Sequence_Swift_Sequence_Iterator__Swift_IteratorProtocol_100701540
              );
    lVar6 = local_88;
    Swift::IteratorProtocol::_next();
    lVar14 = lVar6;
    (*pcVar11)(lVar6,1,lVar5);
    lVar7 = local_98;
    if ((int)lVar14 == 1) {
      (**(code **)(lVar12 + 8))(lVar10,lVar5);
      (**(code **)(local_a8 + 8))(lVar6,lStack_a0);
      (**(code **)(lVar12 + 0x38))(param_1,1,1,lVar5);
    }
    else {
      (*pcVar18)(local_98,lVar6,lVar5);
      (**(code **)(unaff_x20 + *(int *)(local_90 + 0x28)))(puVar15,lVar10,lVar7);
      pcVar11 = *(code **)(lVar12 + 8);
      (*pcVar11)(lVar7,lVar5);
      (*pcVar11)(lVar10,lVar5);
      (**(code **)(lVar12 + 0x38))(puVar15,0,1,lVar5);
      lVar5 = lStack_a0;
      lVar7 = local_b8;
      (**(code **)(local_a8 + 0x28))(unaff_x20 + local_b8,puVar15,lStack_a0);
      (*local_b0)(param_1,unaff_x20 + lVar7,lVar5);
    }
  }
  return;
}

