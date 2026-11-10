// rea decompile_all
// name: FUN_100207b28
// address: 0x100207b28
// body: available
// range: 0x100207b28-0x100208263 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010020821c) */
/* WARNING: Removing unreachable block (ram,0x0001002081c8) */
/* WARNING: Removing unreachable block (ram,0x000100208190) */

void FUN_100207b28(long param_1,code *param_2,undefined8 param_3,long param_4,undefined8 param_5)

{
  undefined *puVar1;
  undefined1 *puVar2;
  code *pcVar3;
  Optional OVar4;
  int iVar5;
  long lVar6;
  undefined7 extraout_var;
  long lVar7;
  long lVar8;
  undefined *puVar9;
  undefined1 *puVar10;
  undefined *puVar11;
  undefined8 uVar12;
  ulong uVar13;
  long lVar14;
  undefined *puVar15;
  long lVar16;
  undefined8 unaff_x20;
  long lVar17;
  code *pcVar18;
  long unaff_x21;
  long lVar19;
  code *pcVar20;
  long lVar21;
  code *pcVar22;
  long lVar23;
  undefined1 auStack_f0 [8];
  long local_e8;
  long local_e0;
  undefined8 local_d8;
  undefined *local_d0;
  undefined1 *local_c8;
  code *local_c0;
  long local_b8;
  undefined *local_b0;
  long local_a8;
  long local_a0;
  undefined *local_98;
  
  puVar1 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  lVar6 = 0xff;
  local_a8 = param_1;
  _swift_getAssociatedTypeWitness
            (0xff,param_5,param_4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  OVar4 = Swift::Optional::typeMetadataAccessor();
  lVar8 = CONCAT71(extraout_var,OVar4.value);
  local_a0 = *(long *)(lVar8 + -8);
  uVar13 = *(long *)(local_a0 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_c8 = auStack_f0 + -uVar13;
  local_b8 = (long)local_c8 - uVar13;
  local_c0 = (code *)(local_b8 - uVar13);
  lVar16 = (long)local_c0 - uVar13;
  lVar14 = *(long *)(lVar6 + -8);
  uVar13 = *(long *)(lVar14 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_d0 = (undefined *)(lVar16 - uVar13);
  local_b0 = local_d0 + -uVar13;
  local_98 = local_b0 + -uVar13;
  puVar15 = local_98 + -uVar13;
  lVar21 = *(long *)(param_4 + -8);
  lVar17 = (long)puVar15 - (*(long *)(lVar21 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar7 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_5,param_4,puVar1,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar19 = *(long *)(lVar7 + -8);
  lVar23 = lVar17 - (*(long *)(lVar19 + 0x40) + 0xfU & 0xfffffffffffffff0);
  (**(code **)(lVar21 + 0x10))(lVar17,unaff_x20,param_4);
  Swift::Sequence::_makeIterator();
  _swift_getAssociatedConformanceWitness
            (param_5,param_4,lVar7,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_conformance_descriptor_for_Swift_Sequence_Swift_Sequence_Iterator__Swift_IteratorProtocol_100701540
            );
  Swift::IteratorProtocol::_next();
  pcVar20 = *(code **)(lVar14 + 0x30);
  lVar17 = lVar16;
  (*pcVar20)(lVar16,1,lVar6);
  if ((int)lVar17 == 1) {
    (**(code **)(lVar19 + 8))(lVar23,lVar7);
    (**(code **)(local_a0 + 8))(lVar16,lVar8);
    lVar8 = 0;
    _swift_getTupleTypeMetadata2(0,lVar6,lVar6,"min max ",0);
    pcVar20 = *(code **)(*(long *)(lVar8 + -8) + 0x38);
    uVar12 = 1;
    lVar17 = local_a8;
  }
  else {
    pcVar22 = *(code **)(lVar14 + 0x20);
    (*pcVar22)(puVar15,lVar16,lVar6);
    pcVar3 = local_c0;
    local_d8 = param_5;
    Swift::IteratorProtocol::_next();
    pcVar18 = pcVar3;
    (*pcVar20)(pcVar3,1,lVar6);
    puVar1 = local_98;
    if ((int)pcVar18 == 1) {
      (**(code **)(lVar19 + 8))(lVar23,lVar7);
      (**(code **)(local_a0 + 8))(pcVar3,lVar8);
      lVar8 = 0;
      _swift_getTupleTypeMetadata2(0,lVar6,lVar6,"min max ",0);
      lVar17 = local_a8;
      iVar5 = *(int *)(lVar8 + 0x30);
      (**(code **)(lVar14 + 0x10))(local_a8,puVar15,lVar6);
      (*pcVar22)(lVar17 + iVar5,puVar15,lVar6);
      pcVar20 = *(code **)(*(long *)(lVar8 + -8) + 0x38);
    }
    else {
      local_e0 = lVar7;
      (*pcVar22)(local_98,pcVar3,lVar6);
      puVar9 = puVar1;
      (*param_2)(puVar1,puVar15);
      if (unaff_x21 != 0) {
        pcVar20 = *(code **)(lVar14 + 8);
        (*pcVar20)(puVar1,lVar6);
        (*pcVar20)(puVar15,lVar6);
        (**(code **)(lVar19 + 8))(lVar23,local_e0);
        return;
      }
      local_c0 = pcVar22;
      if (((ulong)puVar9 & 1) != 0) {
        Swift::_swap(puVar15,local_98);
      }
      lVar17 = local_b8;
      lVar7 = local_e0;
      local_e8 = lVar23;
      Swift::IteratorProtocol::_next();
      (*pcVar20)(lVar17,1,lVar6);
      pcVar3 = local_c0;
      iVar5 = (int)lVar17;
      lVar17 = local_e8;
      lVar16 = local_b8;
      puVar1 = local_b0;
      while (local_b0 = puVar1, iVar5 != 1) {
        (*pcVar3)(puVar1,lVar16,lVar6);
        puVar2 = local_c8;
        Swift::IteratorProtocol::_next();
        puVar10 = puVar2;
        (*pcVar20)(puVar2,1,lVar6);
        puVar9 = local_d0;
        if ((int)puVar10 == 1) {
          (**(code **)(lVar14 + 0x10))(local_d0,puVar1,lVar6);
          puVar10 = puVar2;
          (*pcVar20)(puVar2,1,lVar6);
          if ((int)puVar10 != 1) {
            (**(code **)(local_a0 + 8))(puVar2,lVar8);
          }
        }
        else {
          (*pcVar3)(local_d0,puVar2,lVar6);
        }
        puVar1 = local_b0;
        puVar11 = puVar9;
        (*param_2)(puVar9,local_b0);
        if (((ulong)puVar11 & 1) != 0) {
          Swift::_swap(puVar1,puVar9);
        }
        puVar11 = puVar1;
        (*param_2)(puVar1,puVar15);
        if (((ulong)puVar11 & 1) != 0) {
          (**(code **)(lVar14 + 8))(puVar15,lVar6);
          (**(code **)(lVar14 + 0x10))(puVar15,puVar1,lVar6);
        }
        puVar11 = puVar9;
        (*param_2)(puVar9,local_98);
        pcVar18 = *(code **)(lVar14 + 8);
        (*pcVar18)(puVar1,lVar6);
        puVar1 = local_98;
        if (((ulong)puVar11 & 1) == 0) {
          (*pcVar18)(local_98,lVar6);
          (*local_c0)(puVar1,puVar9,lVar6);
        }
        else {
          (*pcVar18)(puVar9,lVar6);
        }
        lVar16 = local_b8;
        lVar7 = local_e0;
        lVar17 = local_e8;
        Swift::IteratorProtocol::_next();
        lVar21 = lVar16;
        (*pcVar20)(lVar16,1,lVar6);
        puVar1 = local_b0;
        iVar5 = (int)lVar21;
      }
      (**(code **)(lVar19 + 8))(lVar17,lVar7);
      (**(code **)(local_a0 + 8))(lVar16,lVar8);
      lVar8 = 0;
      _swift_getTupleTypeMetadata2(0,lVar6,lVar6,"min max ",0);
      lVar17 = local_a8;
      pcVar20 = local_c0;
      iVar5 = *(int *)(lVar8 + 0x30);
      (*local_c0)(local_a8,puVar15,lVar6);
      (*pcVar20)(lVar17 + iVar5,local_98,lVar6);
      pcVar20 = *(code **)(*(long *)(lVar8 + -8) + 0x38);
    }
    uVar12 = 0;
  }
  (*pcVar20)(lVar17,uVar12,1,lVar8);
  return;
}

