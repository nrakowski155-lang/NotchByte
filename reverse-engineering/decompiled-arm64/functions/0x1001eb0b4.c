// rea decompile_all
// name: FUN_1001eb0b4
// address: 0x1001eb0b4
// body: available
// range: 0x1001eb0b4-0x1001eb50f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001eb0b4(undefined8 param_1,long param_2)

{
  undefined *puVar1;
  Optional OVar2;
  long lVar3;
  undefined7 extraout_var;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined1 *puVar8;
  ulong uVar9;
  code *pcVar10;
  undefined8 uVar11;
  long lVar12;
  long unaff_x20;
  long lVar13;
  long lVar14;
  long lVar15;
  code *pcVar16;
  undefined1 *puVar17;
  undefined8 uVar18;
  undefined1 auStack_c0 [8];
  long local_b8;
  code *local_b0;
  long local_a8;
  long local_a0;
  undefined1 *local_98;
  long local_90;
  long local_88;
  long local_80;
  undefined8 local_78;
  long local_70;
  long lStack_68;
  long lVar4;
  
  uVar11 = *(undefined8 *)(param_2 + 0x20);
  uVar18 = *(undefined8 *)(param_2 + 0x10);
  lVar3 = 0xff;
  local_78 = param_1;
  _swift_getAssociatedTypeWitness
            (0xff,uVar11,uVar18,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  OVar2 = Swift::Optional::typeMetadataAccessor();
  lVar4 = CONCAT71(extraout_var,OVar2.value);
  local_a0 = *(long *)(lVar4 + -8);
  uVar9 = *(long *)(local_a0 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_98 = auStack_c0 + -uVar9;
  puVar17 = local_98 + -uVar9;
  local_70 = *(long *)(lVar3 + -8);
  uVar9 = *(long *)(local_70 + 0x40) + 0xfU & 0xfffffffffffffff0;
  pcVar16 = (code *)(puVar17 + -uVar9);
  local_a8 = (long)pcVar16 - uVar9;
  local_90 = local_a8 - uVar9;
  pcVar10 = (code *)(local_90 - uVar9);
  local_80 = *(long *)(param_2 + 0x18);
  lVar5 = 0;
  local_b0 = pcVar10;
  lStack_68 = lVar3;
  FUN_1001eaf54(0,uVar18,local_80,uVar11);
  lVar14 = *(long *)(lVar5 + -8);
  lVar13 = (long)pcVar10 - (*(long *)(lVar14 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar15 = (long)*(int *)(param_2 + 0x34);
  local_88 = param_2;
  (**(code **)(lVar14 + 0x10))(lVar13,unaff_x20 + lVar15,lVar5);
  lVar6 = lVar13;
  _swift_getEnumCaseMultiPayload(lVar13,lVar5);
  lVar12 = lStack_68;
  lVar3 = local_70;
  puVar1 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  if ((int)lVar6 == 0) {
    (**(code **)(local_70 + 0x20))(pcVar16,lVar13,lStack_68);
    (**(code **)(lVar14 + 8))(unaff_x20 + lVar15,lVar5);
    (**(code **)(lVar3 + 0x10))(unaff_x20 + lVar15,pcVar16,lVar12);
    _swift_storeEnumTagMultiPayload(unaff_x20 + lVar15,lVar5,1);
    uVar11 = local_78;
    (**(code **)(unaff_x20 + *(int *)(local_88 + 0x2c)))(local_78,pcVar16);
    pcVar10 = *(code **)(lVar3 + 8);
LAB_1001eb4cc:
    (*pcVar10)(pcVar16,lVar12);
LAB_1001eb4d4:
    uVar18 = 0;
  }
  else {
    local_b8 = lVar4;
    if ((int)lVar6 == 1) {
      local_b0 = *(code **)(local_70 + 0x20);
      (*local_b0)(local_90,lVar13,lStack_68);
      puVar1 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
      uVar7 = 0;
      _swift_getAssociatedTypeWitness
                (0,uVar11,uVar18,
                 PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
                 PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
      _swift_getAssociatedConformanceWitness
                (uVar11,uVar18,uVar7,puVar1,
                 PTR___associated_conformance_descriptor_for_Swift_Sequence_Swift_Sequence_Iterator__Swift_IteratorProtocol_100701540
                );
      puVar17 = local_98;
      Swift::IteratorProtocol::_next();
      puVar8 = puVar17;
      (**(code **)(lVar3 + 0x30))(puVar17,1,lVar12);
      lVar6 = local_a8;
      if ((int)puVar8 != 1) {
        (*local_b0)(local_a8,puVar17,lVar12);
        (**(code **)(lVar14 + 8))(unaff_x20 + lVar15,lVar5);
        (**(code **)(lVar3 + 0x10))(unaff_x20 + lVar15,lVar6,lVar12);
        _swift_storeEnumTagMultiPayload(unaff_x20 + lVar15,lVar5,0);
        uVar11 = local_78;
        lVar4 = local_90;
        (**(code **)(unaff_x20 + *(int *)(local_88 + 0x30)))(local_78,local_90,lVar6);
        pcVar16 = *(code **)(lVar3 + 8);
        (*pcVar16)(lVar6,lVar12);
        (*pcVar16)(lVar4,lVar12);
        goto LAB_1001eb4d4;
      }
      (**(code **)(lVar3 + 8))(local_90,lVar12);
      pcVar16 = *(code **)(local_a0 + 8);
    }
    else {
      uVar7 = 0;
      _swift_getAssociatedTypeWitness
                (0,uVar11,uVar18,
                 PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
                 PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
      _swift_getAssociatedConformanceWitness
                (uVar11,uVar18,uVar7,puVar1,
                 PTR___associated_conformance_descriptor_for_Swift_Sequence_Swift_Sequence_Iterator__Swift_IteratorProtocol_100701540
                );
      Swift::IteratorProtocol::_next();
      lVar12 = lStack_68;
      lVar3 = local_70;
      puVar8 = puVar17;
      (**(code **)(local_70 + 0x30))(puVar17,1,lStack_68);
      pcVar16 = local_b0;
      if ((int)puVar8 != 1) {
        (**(code **)(lVar3 + 0x20))(local_b0,puVar17,lVar12);
        (**(code **)(lVar14 + 8))(unaff_x20 + lVar15,lVar5);
        (**(code **)(lVar3 + 0x10))(unaff_x20 + lVar15,pcVar16,lVar12);
        _swift_storeEnumTagMultiPayload(unaff_x20 + lVar15,lVar5,1);
        uVar11 = local_78;
        (**(code **)(unaff_x20 + *(int *)(local_88 + 0x2c)))(local_78,pcVar16);
        pcVar10 = *(code **)(lVar3 + 8);
        goto LAB_1001eb4cc;
      }
      pcVar16 = *(code **)(local_a0 + 8);
    }
    (*pcVar16)(puVar17,local_b8);
    uVar18 = 1;
    uVar11 = local_78;
  }
  (**(code **)(*(long *)(local_80 + -8) + 0x38))(uVar11,uVar18,1);
  return;
}

