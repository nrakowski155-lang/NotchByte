// rea decompile_all
// name: FUN_1002086e0
// address: 0x1002086e0
// body: available
// range: 0x1002086e0-0x100208de3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100208c30) */

void FUN_1002086e0(undefined8 param_1,long param_2,__int64 param_3,code *param_4,undefined8 param_5,
                  undefined8 param_6,long param_7)

{
  int iVar1;
  undefined *puVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  code *pcVar10;
  long lVar11;
  code *pcVar12;
  long unaff_x21;
  long lVar13;
  long lVar14;
  code *pcVar15;
  long lVar16;
  code *pcVar17;
  long lVar18;
  code *local_140;
  undefined8 local_138;
  long local_130;
  code *local_128;
  code *local_120;
  code *local_118;
  long local_110;
  long local_108;
  long local_100;
  code *local_f8;
  long local_f0;
  long local_e8;
  long local_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  undefined *local_c0;
  long local_b8;
  undefined8 local_b0;
  code *pcStack_a8;
  undefined8 local_a0;
  undefined1 auStack_88 [40];
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  lVar14 = *(long *)(param_7 + 8);
  lVar4 = 0xff;
  local_d8 = param_7;
  local_b0 = param_5;
  pcStack_a8 = param_4;
  _swift_getAssociatedTypeWitness
            (0xff,lVar14,param_6,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar5 = 0;
  _swift_getTupleTypeMetadata2(0,lVar4,lVar4,"lower upper ",0);
  lVar13 = *(long *)(lVar5 + -8);
  uVar8 = *(long *)(lVar13 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_f0 = (long)&local_140 - uVar8;
  lVar9 = local_f0 - uVar8;
  lVar6 = lVar14;
  local_e0 = lVar5;
  local_d0 = lVar9;
  _swift_getAssociatedConformanceWitness
            (lVar14,param_6,lVar4,puVar2,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  local_c8 = lVar6;
  local_c0 = (undefined *)Swift::Range::typeMetadataAccessor();
  local_f8 = *(code **)(local_c0 + -8);
  uVar8 = *(long *)((long)local_f8 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_110 = lVar9 - uVar8;
  local_108 = local_110 - uVar8;
  lVar11 = local_108 - uVar8;
  lVar16 = *(long *)(lVar4 + -8);
  uVar8 = *(long *)(lVar16 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_100 = lVar11 - uVar8;
  local_e8 = local_100 - uVar8;
  lVar9 = local_e8 - uVar8;
  lVar5 = 0;
  local_b8 = lVar9;
  local_a0 = param_6;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(lVar14 + 8),param_6,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar6 = local_b8;
  lVar18 = *(long *)(lVar5 + -8);
  uVar8 = lVar9 - (*(long *)(lVar18 + 0x40) + 0xfU & 0xfffffffffffffff0);
  if (param_2 == 1) {
    pcVar12 = (code *)auStack_88;
    __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
              (pcVar12,param_3,local_a0,lVar14);
    (**(code **)(lVar18 + 0x10))(uVar8);
    (*pcVar12)(auStack_88,0);
    uVar7 = uVar8;
    (*pcStack_a8)();
    if (unaff_x21 == 0) {
      (**(code **)(lVar18 + 8))(uVar8,lVar5);
      if ((uVar7 & 1) == 0) {
        (**(code **)(lVar16 + 0x10))(param_1,param_3 + *(int *)(local_c0 + 0x24),lVar4);
      }
      else {
        (**(code **)(lVar16 + 0x10))(param_1,param_3,lVar4);
      }
    }
    else {
      (**(code **)(lVar18 + 8))(uVar8,lVar5);
    }
  }
  else if (param_2 == 0) {
    (**(code **)(lVar16 + 0x10))(param_1,param_3,lVar4);
  }
  else {
    local_138 = param_1;
    local_130 = param_2;
    Swift::Collection::_index(param_3);
    bVar3 = Swift::Comparable::<__infix(param_3,lVar6,lVar4,local_c8);
    lVar5 = local_d0;
    if (!bVar3) {
                    /* WARNING: Does not return */
      pcVar12 = (code *)SoftwareBreakpoint(1,0x100208dd8);
      (*pcVar12)();
    }
    pcVar12 = *(code **)(lVar16 + 0x10);
    (*pcVar12)(local_d0,param_3,lVar4);
    lVar9 = local_e0;
    local_120 = pcVar12;
    (*pcVar12)(lVar5 + *(int *)(local_e0 + 0x30),lVar6,lVar4);
    lVar6 = local_f0;
    local_128 = *(code **)(lVar13 + 0x10);
    (*local_128)(local_f0,lVar5,lVar9);
    iVar1 = *(int *)(lVar9 + 0x30);
    pcVar15 = *(code **)(lVar16 + 0x20);
    local_118 = (code *)(param_2 / 2);
    (*pcVar15)(lVar11,lVar6,lVar4);
    pcVar17 = *(code **)(lVar16 + 8);
    (*pcVar17)(lVar6 + iVar1,lVar4);
    pcVar10 = *(code **)(lVar13 + 0x20);
    (*pcVar10)(lVar6,lVar5,lVar9);
    puVar2 = local_c0;
    pcVar12 = local_118;
    (*pcVar15)(lVar11 + *(int *)(local_c0 + 0x24),lVar6 + *(int *)(lVar9 + 0x30),lVar4);
    (*pcVar17)(lVar6,lVar4);
    FUN_1002086e0(local_e8,pcVar12,lVar11,pcStack_a8,local_b0,local_a0,local_d8);
    if (unaff_x21 == 0) {
      local_f8 = *(code **)((long)local_f8 + 8);
      local_140 = pcVar10;
      (*local_f8)(lVar11,puVar2);
      lVar6 = local_b8;
      bVar3 = SBORROW8(local_130,(long)pcVar12);
      local_130 = local_130 - (long)pcVar12;
      if (bVar3) {
                    /* WARNING: Does not return */
        pcVar12 = (code *)SoftwareBreakpoint(1,0x100208ddc);
        (*pcVar12)();
      }
      iVar1 = *(int *)(puVar2 + 0x24);
      local_118 = pcVar15;
      bVar3 = Swift::Comparable::<__infix(local_b8,param_3 + iVar1,lVar4,local_c8);
      lVar9 = local_d0;
      lVar5 = local_f0;
      pcVar12 = local_120;
      if (!bVar3) {
                    /* WARNING: Does not return */
        pcVar12 = (code *)SoftwareBreakpoint(1,0x100208de0);
        (*pcVar12)();
      }
      (*local_120)(local_d0,lVar6,lVar4);
      lVar11 = local_e0;
      (*pcVar12)(lVar9 + *(int *)(local_e0 + 0x30),param_3 + iVar1,lVar4);
      (*local_128)(lVar5,lVar9,lVar11);
      lVar6 = local_108;
      pcVar12 = local_118;
      iVar1 = *(int *)(lVar11 + 0x30);
      (*local_118)(local_108,lVar5,lVar4);
      (*pcVar17)(lVar5 + iVar1,lVar4);
      (*local_140)(lVar5,lVar9,lVar11);
      (*pcVar12)(lVar6 + *(int *)(local_c0 + 0x24),lVar5 + *(int *)(lVar11 + 0x30),lVar4);
      (*pcVar17)(lVar5,lVar4);
      lVar9 = local_100;
      FUN_1002086e0(local_100,local_130,lVar6,pcStack_a8,local_b0,local_a0,local_d8);
      (*local_f8)(lVar6,local_c0);
      lVar6 = local_e8;
      bVar3 = Swift::Comparable::<__infix(local_e8,lVar9,lVar4,local_c8);
      lVar11 = local_d0;
      pcVar12 = local_120;
      if (!bVar3) {
                    /* WARNING: Does not return */
        pcVar12 = (code *)SoftwareBreakpoint(1,0x100208de4);
        (*pcVar12)();
      }
      (*local_120)(local_d0,lVar6,lVar4);
      lVar13 = local_e0;
      (*pcVar12)(lVar11 + *(int *)(local_e0 + 0x30),lVar9,lVar4);
      (*local_128)(lVar5,lVar11,lVar13);
      lVar6 = local_110;
      pcVar12 = local_118;
      iVar1 = *(int *)(lVar13 + 0x30);
      (*local_118)(local_110,lVar5,lVar4);
      (*pcVar17)(lVar5 + iVar1,lVar4);
      (*local_140)(lVar5,lVar11,lVar13);
      puVar2 = local_c0;
      (*pcVar12)(lVar6 + *(int *)(local_c0 + 0x24),lVar5 + *(int *)(lVar13 + 0x30),lVar4);
      (*pcVar17)(lVar5,lVar4);
      lVar5 = local_b8;
      FUN_10021ee1c(local_138,lVar6,local_b8,local_a0,local_d8);
      (*local_f8)(lVar6,puVar2);
      (*pcVar17)(local_100,lVar4);
      (*pcVar17)(local_e8,lVar4);
      (*pcVar17)(lVar5,lVar4);
    }
    else {
      (**(code **)((long)local_f8 + 8))(lVar11,puVar2);
      (*pcVar17)(local_b8,lVar4);
    }
  }
  return;
}

