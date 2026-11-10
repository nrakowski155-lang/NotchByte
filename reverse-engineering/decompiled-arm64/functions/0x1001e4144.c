// rea decompile_all
// name: FUN_1001e4144
// address: 0x1001e4144
// body: available
// range: 0x1001e4144-0x1001e4efb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001001e4778 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1001e4144(undefined8 param_1,long param_2,long param_3,long param_4,long param_5)

{
  undefined8 uVar1;
  long lVar2;
  undefined *puVar3;
  code *pcVar4;
  Optional OVar5;
  bool bVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar12;
  undefined *puVar13;
  __int64 _Var14;
  undefined1 *puVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  code *pcVar20;
  code *pcVar21;
  long lVar22;
  code *pcVar23;
  code *pcVar24;
  long lVar25;
  long lVar26;
  undefined1 auStack_210 [16];
  long alStack_200 [4];
  undefined1 auStack_1e0 [8];
  long local_1d8;
  long local_1d0;
  long local_1c8;
  long local_1c0;
  long local_1b8;
  long local_1b0;
  long local_1a8;
  long local_1a0;
  undefined *local_198;
  long local_190;
  long local_188;
  long local_180;
  long local_178;
  long local_170;
  code *local_168;
  code *local_160;
  long local_158;
  long local_150;
  long local_148;
  long local_140;
  long local_138;
  long local_130;
  undefined8 local_128;
  code *local_120;
  code *local_118;
  code *local_110;
  long local_108;
  long local_100;
  long local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  long local_e0;
  long local_d8;
  long local_d0;
  undefined1 *local_c8;
  long local_c0;
  long local_b8;
  undefined1 auStack_88 [40];
  long lVar11;
  
  puVar13 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar3 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  uVar1 = *(undefined8 *)(param_5 + 0x10);
  lVar2 = *(long *)(param_5 + 0x18);
  lVar7 = 0;
  local_128 = param_1;
  local_118 = (code *)param_3;
  local_108 = param_2;
  local_f0 = uVar1;
  _swift_getAssociatedTypeWitness
            (0,lVar2,uVar1,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  local_1b0 = *(long *)(lVar7 + -8);
  lVar16 = *(long *)(local_1b0 + 0x40);
  lVar22 = *(long *)(param_5 + 0x20);
  uVar8 = 0xff;
  local_158 = param_5;
  local_c8 = auStack_1e0 + -(lVar16 + 0xfU & 0xfffffffffffffff0);
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(lVar2 + 8),uVar1,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar9 = 0;
  _swift_getAssociatedTypeWitness
            (0,lVar22,uVar8,puVar13,
             PTR___associated_type_descriptor_for_Swift_Collection_SubSequence_100700fd8);
  local_188 = *(long *)(lVar9 + -8);
  lVar17 = (long)(auStack_1e0 + -(lVar16 + 0xfU & 0xfffffffffffffff0)) -
           (*(long *)(local_188 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar10 = 0xff;
  local_190 = lVar17;
  local_180 = lVar9;
  _swift_getAssociatedTypeWitness(0xff,lVar22,uVar8,puVar13,puVar3);
  lVar9 = lVar22;
  _swift_getAssociatedConformanceWitness
            (lVar22,uVar8,lVar10,puVar13,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  local_170 = lVar9;
  local_198 = (undefined *)Swift::PartialRangeFrom::typeMetadataAccessor();
  local_1a0 = *(long *)(local_198 + -8);
  lVar17 = lVar17 - (*(long *)(local_1a0 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar9 = 0;
  local_1a8 = lVar17;
  _swift_checkMetadataState(0,uVar8);
  local_b8 = *(long *)(lVar9 + -8);
  uVar18 = *(long *)(local_b8 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar17 = lVar17 - uVar18;
  local_130 = lVar17 - uVar18;
  lVar16 = local_130 - uVar18;
  local_1b8 = lVar16;
  local_138 = lVar9;
  OVar5 = Swift::Optional::typeMetadataAccessor();
  uVar1 = local_f0;
  lVar11 = CONCAT71((int7)((ulong)lVar9 >> 8),OVar5.value);
  lVar26 = *(long *)(lVar11 + -8);
  uVar18 = *(long *)(lVar26 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_1c8 = lVar16 - uVar18;
  local_f8 = local_1c8 - uVar18;
  local_148 = local_f8 - uVar18;
  local_e0 = local_148 - uVar18;
  local_1c0 = local_e0 - uVar18;
  local_168 = (code *)(local_1c0 - uVar18);
  pcVar24 = (code *)((long)local_168 - uVar18);
  lVar25 = *(long *)(lVar10 + -8);
  uVar18 = *(long *)(lVar25 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_1d0 = (long)pcVar24 - uVar18;
  local_100 = local_1d0 - uVar18;
  local_1d8 = local_100 - uVar18;
  local_d0 = local_1d8 - uVar18;
  local_178 = local_d0 - uVar18;
  local_140 = local_178 - uVar18;
  local_160 = (code *)(local_140 - uVar18);
  lVar19 = (long)local_160 - uVar18;
  lVar16 = lVar2;
  local_110 = (code *)lVar19;
  _swift_getAssociatedConformanceWitness
            (lVar2,local_f0,lVar7,puVar13,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  lVar9 = local_108;
  local_e8 = *(undefined8 *)(lVar16 + 8);
  local_d8 = lVar7;
  bVar6 = Swift::Equatable::___infix(local_108,param_4,lVar7);
  lVar7 = 0;
  local_c0 = lVar22;
  FUN_1001e1c88(0,uVar1,lVar2,lVar22);
  lVar16 = local_e0;
  pcVar23 = *(code **)(lVar26 + 0x10);
  local_150 = lVar7;
  local_120 = (code *)lVar26;
  if (bVar6) {
    (*pcVar23)(pcVar24,lVar9 + *(int *)(lVar7 + 0x2c),lVar11);
    pcVar21 = *(code **)(lVar25 + 0x30);
    lVar16 = (long)pcVar24;
    (*pcVar21)(pcVar24,1,lVar10);
    pcVar4 = local_110;
    if ((int)lVar16 != 1) {
      pcVar20 = *(code **)(lVar25 + 0x20);
      (*pcVar20)(local_110,pcVar24,lVar10);
      pcVar24 = local_168;
      (*pcVar23)(local_168,param_4 + *(int *)(lVar7 + 0x2c),lVar11);
      pcVar23 = pcVar24;
      (*pcVar21)(pcVar24,1,lVar10);
      if ((int)pcVar23 != 1) {
        (*pcVar20)(local_160,pcVar24,lVar10);
        uVar1 = local_f0;
        pcVar24 = (code *)auStack_88;
        __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
                  (pcVar24,lVar9,local_f0,lVar2);
        lVar22 = local_b8;
        lVar7 = local_138;
        lVar16 = local_1b8;
        (**(code **)(local_b8 + 0x10))(local_1b8);
        (*pcVar24)(auStack_88,0);
        lVar17 = local_c0;
        pcVar24 = local_160;
        lVar9 = local_1c0;
        Swift::Collection::_index((__int64)pcVar4);
        (**(code **)(lVar22 + 8))(lVar16,lVar7);
        *(undefined8 *)(lVar19 + -0x20) = uVar1;
        *(long *)(lVar19 + -0x18) = lVar2;
        lVar2 = local_108;
        *(long *)(lVar19 + -0x10) = lVar17;
        *(long *)(lVar19 + -8) = lVar2;
        FUN_1001c7aac(local_128,FUN_1001e6abc,lVar19 + -0x30,lVar11,
                      PTR___type_metadata_for_Swift_Never_100702648,local_150,
                      PTR___protocol_witness_table_for_Swift_Never___Swift_Error_in_Swift_100702658)
        ;
        (**(code **)((long)local_120 + 8))(lVar9,lVar11);
        pcVar23 = *(code **)(lVar25 + 8);
        (*pcVar23)(pcVar24,lVar10);
        (*pcVar23)(local_110,lVar10);
        return;
      }
      (**(code **)(lVar25 + 8))(pcVar4,lVar10);
    }
    (**(code **)((long)local_120 + 8))(pcVar24,lVar11);
    (**(code **)(*(long *)(lVar7 + -8) + 0x38))(local_128,1,1,lVar7);
  }
  else {
    local_168 = pcVar23;
    (*pcVar23)(local_e0,lVar9 + *(int *)(lVar7 + 0x2c),lVar11);
    pcVar24 = *(code **)(lVar25 + 0x30);
    lVar22 = lVar16;
    (*pcVar24)(lVar16,1,lVar10);
    lVar7 = local_140;
    if ((int)lVar22 == 1) {
                    /* WARNING: Does not return */
      pcVar24 = (code *)SoftwareBreakpoint(1,0x1001e4efc);
      (*pcVar24)();
    }
    local_160 = *(code **)(lVar25 + 0x20);
    (*local_160)(local_140,lVar16,lVar10);
    pcVar23 = (code *)auStack_88;
    __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
              (pcVar23,lVar9,local_f0,lVar2);
    lVar26 = local_130;
    lVar22 = local_138;
    local_110 = *(code **)(local_b8 + 0x10);
    (*local_110)(local_130);
    (*pcVar23)(auStack_88,0);
    lVar9 = local_d0;
    local_e0 = lVar10;
    Swift::Collection::_get_endIndex();
    lVar10 = local_e0;
    lVar16 = local_148;
    Swift::Collection::_index(lVar7);
    pcVar23 = *(code **)(lVar25 + 8);
    (*pcVar23)(lVar9,lVar10);
    lVar12 = lVar16;
    (*pcVar24)(lVar16,1,lVar10);
    puVar15 = local_c8;
    lVar9 = local_178;
    if ((int)lVar12 == 1) {
      local_120 = *(code **)((long)local_120 + 8);
      (*local_120)(lVar16,lVar11);
      lVar9 = local_170;
      bVar6 = Swift::Equatable::___infix(lVar7,lVar7,lVar10,*(undefined8 *)(local_170 + 8));
      if (!bVar6) {
                    /* WARNING: Does not return */
        pcVar24 = (code *)SoftwareBreakpoint(1,0x1001e4ef4);
        (*pcVar24)();
      }
      (**(code **)(lVar25 + 0x10))(local_d0,lVar7,lVar10);
      lVar16 = local_1a8;
      Swift::PartialRangeFrom::init(local_1a8,lVar12,lVar10,lVar9);
      puVar3 = local_198;
      puVar13 = PTR_Swift__Swift__PartialRangeFrom<undefined>_>Swift__RangeExpression_100702120;
      _swift_getWitnessTable
                (PTR_Swift__Swift__PartialRangeFrom<undefined>_>Swift__RangeExpression_100702120,
                 local_198);
      lVar10 = local_c0;
      lVar7 = local_138;
      lVar9 = local_190;
      ___extension_in_Swift__Swift_Collection_subscript_getter___<A_where_A1:_Swift_RangeExpression,A_Index____A1_Bound>_A1___>_A_SubSequence
                (local_190,lVar16,local_138,puVar3,local_c0,puVar13);
      (**(code **)(local_1a0 + 8))(lVar16,puVar3);
      lVar16 = local_180;
      _swift_getAssociatedConformanceWitness
                (lVar10,lVar7,local_180,
                 PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
                 PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_SubSequence__Swift_Collection_100701970
                );
      _Var14 = Swift::Collection::get_count();
      (**(code **)(local_188 + 8))(lVar9,lVar16);
      lVar9 = (long)local_118 - _Var14;
      if (SBORROW8((long)local_118,_Var14)) {
                    /* WARNING: Does not return */
        pcVar24 = (code *)SoftwareBreakpoint(1,0x1001e4ef8);
        (*pcVar24)();
      }
      local_118 = pcVar23;
      Swift::Collection::_index();
      bVar6 = Swift::Equatable::___infix(puVar15,param_4,local_d8,local_e8);
      uVar1 = local_f0;
      lVar22 = local_f8;
      lVar16 = local_1c8;
      lVar10 = local_150;
      puVar15 = local_c8;
      while (local_1c8 = lVar16, local_150 = lVar10, !bVar6) {
        pcVar23 = (code *)auStack_88;
        __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
                  (pcVar23,puVar15,uVar1,lVar2);
        (*local_110)(lVar17);
        (*pcVar23)(auStack_88,0);
        lVar25 = local_d0;
        Swift::Collection::_get_startIndex();
        lVar16 = local_100;
        Swift::Collection::_get_endIndex();
        Swift::Collection::_index(lVar25);
        lVar10 = local_e0;
        pcVar23 = local_118;
        (*local_118)(lVar16,local_e0);
        (*pcVar23)(lVar25,lVar10);
        lVar25 = lVar22;
        (*pcVar24)(lVar22,1,lVar10);
        lVar10 = local_e0;
        lVar16 = local_1d8;
        if ((int)lVar25 != 1) {
          (*local_160)(local_1d8,lVar22,local_e0);
          puVar15 = local_c8;
          uVar1 = local_128;
          FUN_1001e262c(local_128,local_c8,lVar16,local_158);
          (*pcVar23)(lVar16,lVar10);
          pcVar24 = *(code **)(local_b8 + 8);
          (*pcVar24)(lVar17,lVar7);
          (*pcVar24)(local_130,lVar7);
          (*pcVar23)(local_140,lVar10);
          (**(code **)(*(long *)(local_150 + -8) + 0x38))(uVar1,0,1);
          pcVar24 = *(code **)(local_1b0 + 8);
          goto LAB_1001e4ec4;
        }
        (*local_120)(lVar22,lVar11);
        _Var14 = Swift::Collection::get_count();
        puVar15 = local_c8;
        bVar6 = SBORROW8(lVar9,_Var14);
        lVar9 = lVar9 - _Var14;
        if (bVar6) {
                    /* WARNING: Does not return */
          pcVar24 = (code *)SoftwareBreakpoint(1,0x1001e4ef0);
          (*pcVar24)();
        }
        Swift::Collection::_formIndex();
        (**(code **)(local_b8 + 8))(lVar17,lVar7);
        bVar6 = Swift::Equatable::___infix(puVar15,param_4,local_d8,local_e8);
        lVar16 = local_1c8;
        lVar10 = local_150;
      }
      (*local_168)(lVar16,param_4 + *(int *)(lVar10 + 0x2c),lVar11);
      lVar17 = local_e0;
      lVar22 = lVar16;
      (*pcVar24)(lVar16,1,local_e0);
      lVar9 = local_1d0;
      if ((int)lVar22 == 1) {
        (**(code **)(local_b8 + 8))(local_130,lVar7);
        (*local_118)(local_140,lVar17);
        (*local_120)(lVar16,lVar11);
        (**(code **)(*(long *)(lVar10 + -8) + 0x38))(local_128,1,1,lVar10);
        pcVar24 = *(code **)(local_1b0 + 8);
        puVar15 = local_c8;
      }
      else {
        (*local_160)(local_1d0,lVar16,lVar17);
        pcVar24 = (code *)auStack_88;
        __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
                  (pcVar24,local_c8,local_f0,lVar2);
        lVar10 = local_1b8;
        (*local_110)(local_1b8);
        (*pcVar24)(auStack_88,0);
        lVar25 = local_c0;
        lVar22 = local_d0;
        Swift::Collection::_get_startIndex();
        lVar16 = local_1c0;
        Swift::Collection::_index(lVar22);
        pcVar24 = local_118;
        (*local_118)(lVar22,lVar17);
        *(undefined8 *)(lVar19 + -0x20) = local_f0;
        *(long *)(lVar19 + -0x18) = lVar2;
        *(long *)(lVar19 + -0x10) = lVar25;
        puVar15 = local_c8;
        *(undefined1 **)(lVar19 + -8) = local_c8;
        FUN_1001c7aac(local_128,FUN_1001e6abc,lVar19 + -0x30,lVar11,
                      PTR___type_metadata_for_Swift_Never_100702648,local_150,
                      PTR___protocol_witness_table_for_Swift_Never___Swift_Error_in_Swift_100702658)
        ;
        (*local_120)(lVar16,lVar11);
        pcVar23 = *(code **)(local_b8 + 8);
        (*pcVar23)(lVar10,lVar7);
        (*pcVar24)(lVar9,lVar17);
        (*pcVar23)(local_130,lVar7);
        (*pcVar24)(local_140,lVar17);
        pcVar24 = *(code **)(local_1b0 + 8);
      }
LAB_1001e4ec4:
      (*pcVar24)(puVar15,local_d8);
    }
    else {
      (*local_160)(local_178,lVar16,lVar10);
      uVar1 = local_128;
      FUN_1001e262c(local_128,local_108,lVar9,local_158);
      (*pcVar23)(lVar9,lVar10);
      (**(code **)(local_b8 + 8))(lVar26,lVar22);
      (*pcVar23)(lVar7,lVar10);
      (**(code **)(*(long *)(local_150 + -8) + 0x38))(uVar1,0,1);
    }
  }
  return;
}

