// rea decompile_all
// name: FUN_10020a57c
// address: 0x10020a57c
// body: available
// range: 0x10020a57c-0x10020ae37 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_10020a57c(undefined8 param_1,long param_2,long param_3,undefined8 param_4,undefined8 param_5)

{
  int iVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  Optional OVar5;
  bool bVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined7 extraout_var;
  long lVar10;
  ulong uVar11;
  long lVar12;
  undefined8 unaff_x20;
  code *pcVar13;
  long lVar14;
  code *pcVar15;
  long lVar16;
  long lVar17;
  long alStack_1d0 [6];
  code *local_1a0;
  long local_198;
  undefined8 local_190;
  long local_188;
  long local_180;
  long local_178;
  undefined *local_170;
  long local_168;
  long local_160;
  long local_158;
  long local_150;
  long local_148;
  long local_140;
  long local_138;
  long local_130;
  long local_128;
  code *local_120;
  long local_118;
  long local_110;
  long local_108;
  long local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  long lStack_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  long local_c8;
  code *local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  undefined1 auStack_88 [40];
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  lVar16 = *(long *)(param_3 + 8);
  lVar7 = 0xff;
  local_120 = (code *)param_1;
  local_d8 = param_5;
  local_d0 = param_4;
  _swift_getAssociatedTypeWitness
            (0xff,lVar16,param_2,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar8 = 0;
  _swift_getTupleTypeMetadata2(0,lVar7,lVar7,"lower upper ",0);
  local_158 = *(long *)(lVar8 + -8);
  uVar11 = *(long *)(local_158 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_160 = (long)&local_1a0 - uVar11;
  lVar12 = local_160 - uVar11;
  lVar9 = lVar16;
  local_168 = lVar12;
  local_150 = lVar8;
  _swift_getAssociatedConformanceWitness
            (lVar16,param_2,lVar7,puVar2,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  local_c8 = lVar9;
  local_170 = (undefined *)Swift::Range::typeMetadataAccessor();
  local_178 = *(long *)(local_170 + -8);
  local_180 = lVar12 - (*(long *)(local_178 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_140 = *(long *)(param_2 + -8);
  lVar8 = local_180 - (*(long *)(local_140 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar9 = 0;
  local_148 = lVar8;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(lVar16 + 8),param_2,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  local_e8 = *(long *)(lVar9 + -8);
  uVar11 = *(long *)(local_e8 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_f0 = lVar8 - uVar11;
  lVar8 = local_f0 - uVar11;
  local_f8 = lVar8;
  lStack_e0 = lVar9;
  OVar5 = Swift::Optional::typeMetadataAccessor();
  local_128 = CONCAT71(extraout_var,OVar5.value);
  local_c0 = *(code **)(local_128 + -8);
  uVar11 = *(long *)((long)local_c0 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar8 = lVar8 - uVar11;
  lVar12 = lVar8 - uVar11;
  lVar9 = *(long *)(lVar7 + -8);
  uVar11 = *(long *)(lVar9 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_188 = lVar12 - uVar11;
  local_100 = local_188 - uVar11;
  local_b0 = local_100 - uVar11;
  local_138 = local_b0 - uVar11;
  lVar17 = local_138 - uVar11;
  lVar14 = lVar17 - uVar11;
  local_a0 = param_2;
  bVar6 = Swift::Collection::get_isEmpty();
  if (!bVar6) {
    Swift::Collection::_get_endIndex();
    local_b8 = param_3;
    Swift::BidirectionalCollection::_index();
    pcVar15 = *(code **)(lVar9 + 8);
    (*pcVar15)(lVar17,lVar7);
    local_108 = lVar16;
    Swift::Collection::_get_startIndex();
    local_190 = *(undefined8 *)(local_c8 + 8);
    bVar6 = Swift::Equatable::___infix(lVar14,lVar17,lVar7);
    local_110 = lVar17;
    (*pcVar15)(lVar17,lVar7);
    lVar16 = local_128;
    if (bVar6) {
      (*pcVar15)(lVar14,lVar7);
    }
    else {
      (**(code **)((long)local_c0 + 0x10))(lVar12,local_120,local_128);
      pcVar13 = *(code **)(lVar9 + 0x30);
      lVar10 = lVar12;
      (*pcVar13)(lVar12,1,lVar7);
      lVar17 = local_108;
      local_1a0 = pcVar13;
      local_198 = lVar8;
      if ((int)lVar10 == 1) {
        Swift::Collection::_get_endIndex();
        lVar8 = lVar12;
        (*pcVar13)(lVar12,1,lVar7);
        if ((int)lVar8 != 1) {
          (**(code **)((long)local_c0 + 8))(lVar12,lVar16);
        }
      }
      else {
        (**(code **)(lVar9 + 0x20))(local_138,lVar12,lVar7);
        lVar17 = local_108;
      }
      local_128 = 0;
      local_c0 = *(code **)(lVar9 + 0x10);
      lVar12 = lVar14;
      lVar8 = local_b0;
      local_130 = lVar9;
      local_120 = pcVar15;
      local_118 = lVar7;
      local_a8 = lVar14;
      while( true ) {
        while( true ) {
          (*local_c0)(lVar8,lVar12,lVar7);
          lVar9 = local_a0;
          Swift::BidirectionalCollection::_formIndex();
          pcVar15 = (code *)auStack_88;
          __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
                    (pcVar15,lVar12,lVar9,lVar17);
          lVar16 = lStack_e0;
          lVar12 = local_e8;
          lVar7 = local_f8;
          pcVar13 = *(code **)(local_e8 + 0x10);
          (*pcVar13)(local_f8);
          (*pcVar15)(auStack_88,0);
          pcVar15 = (code *)auStack_88;
          __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
                    (pcVar15,lVar8,lVar9,lVar17);
          lVar9 = local_f0;
          (*pcVar13)(local_f0);
          (*pcVar15)(auStack_88,0);
          uVar3 = local_d8;
          bVar6 = Swift::Comparable::<_infix(lVar7,lVar9,lVar16,local_d8);
          pcVar15 = *(code **)(lVar12 + 8);
          (*pcVar15)(lVar9,lVar16);
          (*pcVar15)(lVar7,lVar16);
          lVar12 = local_a0;
          lVar8 = local_110;
          lVar9 = local_140;
          lVar7 = local_148;
          if (!bVar6) break;
          (**(code **)(local_140 + 0x10))(local_148,unaff_x20,local_a0);
          lVar8 = local_b8;
          *(long *)(lVar14 + -0x30) = lVar12;
          *(long *)(lVar14 + -0x28) = lVar8;
          *(undefined8 *)(lVar14 + -0x20) = local_d0;
          *(undefined8 *)(lVar14 + -0x18) = uVar3;
          lVar8 = local_a8;
          *(undefined8 *)(lVar14 + -0x10) = unaff_x20;
          *(long *)(lVar14 + -8) = lVar8;
          lVar16 = local_128;
          lVar8 = local_198;
          (extension_Swift)::Swift::BidirectionalCollection::_lastIndex();
          (**(code **)(lVar9 + 8))(lVar7,lVar12);
          lVar7 = local_118;
          lVar9 = lVar8;
          (*local_1a0)(lVar8,1,local_118);
          if ((int)lVar9 == 1) {
                    /* WARNING: Does not return */
            pcVar15 = (code *)SoftwareBreakpoint(1,0x10020ae38);
            (*pcVar15)();
          }
          pcVar15 = *(code **)(local_130 + 0x20);
          (*pcVar15)(local_100,lVar8,lVar7);
          Swift::MutableCollection::_swapAt();
          lVar10 = local_110;
          Swift::Collection::_get_endIndex();
          lVar8 = local_b0;
          bVar6 = Swift::Comparable::<__infix(local_b0,lVar10,lVar7,local_c8);
          lVar9 = local_168;
          if (!bVar6) {
                    /* WARNING: Does not return */
            pcVar15 = (code *)SoftwareBreakpoint(1,0x10020ae34);
            (*pcVar15)();
          }
          local_128 = lVar16;
          (*local_c0)(local_168,lVar8,lVar7);
          lVar17 = local_150;
          (*pcVar15)(lVar9 + *(int *)(local_150 + 0x30),lVar10,lVar7);
          lVar16 = local_158;
          lVar12 = local_160;
          (**(code **)(local_158 + 0x10))(local_160,lVar9,lVar17);
          lVar8 = local_180;
          iVar1 = *(int *)(lVar17 + 0x30);
          (*pcVar15)(local_180,lVar12,lVar7);
          pcVar13 = local_120;
          (*local_120)(lVar12 + iVar1,lVar7);
          lVar4 = local_c8;
          (**(code **)(lVar16 + 0x20))(lVar12,lVar9,lVar17);
          puVar2 = local_170;
          (*pcVar15)(lVar8 + *(int *)(local_170 + 0x24),lVar12 + *(int *)(lVar17 + 0x30),lVar7);
          (*pcVar13)(lVar12,lVar7);
          FUN_10021f458(lVar8,local_a0,local_b8,local_d0);
          (**(code **)(local_178 + 8))(lVar8,puVar2);
          lVar12 = local_a8;
          bVar6 = Swift::Comparable::<_infix(local_a8,local_138,lVar7,lVar4);
          lVar17 = local_108;
          lVar9 = local_188;
          if (bVar6) {
            (*pcVar13)(local_100,lVar7);
            (*pcVar13)(local_b0,lVar7);
            (*pcVar13)(local_138,lVar7);
            (*pcVar13)(lVar12,lVar7);
            return 1;
          }
          Swift::Collection::_get_endIndex();
          Swift::BidirectionalCollection::_index();
          (*pcVar13)(lVar9,lVar7);
          (*pcVar13)(local_100,lVar7);
          lVar8 = local_b0;
          (*pcVar13)(local_b0,lVar7);
          (**(code **)(local_130 + 0x28))(lVar12,lVar10,lVar7);
        }
        Swift::Collection::_get_startIndex();
        lVar12 = local_a8;
        lVar7 = local_118;
        bVar6 = Swift::Equatable::___infix(local_a8,lVar8,local_118,local_190);
        pcVar15 = local_120;
        (*local_120)(lVar8,lVar7);
        lVar8 = local_b0;
        if (bVar6) break;
        (*pcVar15)(local_b0,lVar7);
      }
      (extension_Swift)::Swift::MutableCollection::_reverse();
      (*pcVar15)(local_b0,lVar7);
      (*pcVar15)(local_138,lVar7);
      (*pcVar15)(lVar12,lVar7);
    }
  }
  return 0;
}

