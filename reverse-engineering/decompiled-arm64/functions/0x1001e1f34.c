// rea decompile_all
// name: FUN_1001e1f34
// address: 0x1001e1f34
// body: available
// range: 0x1001e1f34-0x1001e223f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1001e1f34(long param_1,long param_2,undefined8 param_3,long param_4,long param_5)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  long lVar5;
  long lVar6;
  Optional OVar7;
  bool bVar8;
  undefined8 uVar9;
  long lVar10;
  undefined7 extraout_var;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  code *pcVar17;
  code *pcVar18;
  undefined1 auStack_b0 [8];
  long local_a8;
  undefined1 *local_a0;
  undefined8 local_98;
  long local_90;
  long local_88;
  long local_80;
  long local_78;
  long lStack_70;
  long local_68;
  long lVar11;
  
  uVar9 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(param_4 + 8),param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  puVar3 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar2 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  lVar10 = 0;
  local_98 = uVar9;
  local_68 = param_5;
  _swift_getAssociatedTypeWitness
            (0,param_5,uVar9,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  local_78 = *(long *)(lVar10 + -8);
  lVar14 = *(long *)(local_78 + 0x40);
  local_a0 = auStack_b0 + -(lVar14 + 0xfU & 0xfffffffffffffff0);
  lStack_70 = lVar10;
  OVar7 = Swift::Optional::typeMetadataAccessor();
  lVar11 = CONCAT71(extraout_var,OVar7.value);
  lVar15 = *(long *)(lVar11 + -8);
  lVar16 = (long)(auStack_b0 + -(lVar14 + 0xfU & 0xfffffffffffffff0)) -
           (*(long *)(lVar15 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar14 = 0;
  local_88 = lVar16;
  _swift_getTupleTypeMetadata2(0,lVar11,lVar11,0,0);
  local_90 = *(long *)(lVar14 + -8);
  lVar16 = lVar16 - (*(long *)(local_90 + 0x40) + 0xfU & 0xfffffffffffffff0);
  uVar9 = 0;
  _swift_getAssociatedTypeWitness(0,param_4,param_3,puVar3,puVar2);
  lVar10 = param_4;
  _swift_getAssociatedConformanceWitness
            (param_4,param_3,uVar9,puVar3,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  local_80 = param_2;
  bVar8 = Swift::Equatable::___infix(param_1,param_2,uVar9,*(undefined8 *)(lVar10 + 8));
  lVar10 = local_68;
  if (bVar8) {
    lVar12 = 0;
    FUN_1001e1c88(0,param_3,param_4,local_68);
    iVar1 = *(int *)(lVar12 + 0x2c);
    lVar12 = (long)*(int *)(lVar14 + 0x30);
    pcVar17 = *(code **)(lVar15 + 0x10);
    local_a8 = lVar14;
    (*pcVar17)(lVar16,param_1 + iVar1,lVar11);
    (*pcVar17)(lVar16 + lVar12,local_80 + iVar1,lVar11);
    lVar6 = lStack_70;
    lVar5 = local_78;
    pcVar18 = *(code **)(local_78 + 0x30);
    lVar13 = lVar16;
    (*pcVar18)(lVar16,1,lStack_70);
    lVar14 = local_88;
    if ((int)lVar13 == 1) {
      lVar12 = lVar16 + lVar12;
      (*pcVar18)(lVar12,1,lVar6);
      if ((int)lVar12 != 1) {
LAB_1001e217c:
        (**(code **)(local_90 + 8))(lVar16,local_a8);
        goto LAB_1001e2190;
      }
      (**(code **)(lVar15 + 8))(lVar16,lVar11);
    }
    else {
      (*pcVar17)(local_88,lVar16,lVar11);
      lVar13 = lVar16 + lVar12;
      (*pcVar18)(lVar13,1,lVar6);
      puVar4 = local_a0;
      if ((int)lVar13 == 1) {
        (**(code **)(lVar5 + 8))(lVar14,lVar6);
        goto LAB_1001e217c;
      }
      (**(code **)(lVar5 + 0x20))(local_a0,lVar16 + lVar12,lVar6);
      _swift_getAssociatedConformanceWitness
                (lVar10,local_98,lVar6,
                 PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
                 PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
                );
      bVar8 = Swift::Equatable::___infix(lVar14,puVar4,lVar6,*(undefined8 *)(lVar10 + 8));
      pcVar17 = *(code **)(lVar5 + 8);
      (*pcVar17)(puVar4,lVar6);
      (*pcVar17)(lVar14,lVar6);
      (**(code **)(lVar15 + 8))(lVar16,lVar11);
      if (!bVar8) goto LAB_1001e2190;
    }
    uVar9 = 1;
  }
  else {
LAB_1001e2190:
    uVar9 = 0;
  }
  return uVar9;
}

