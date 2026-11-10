// rea decompile_all
// name: FUN_1001e4efc
// address: 0x1001e4efc
// body: available
// range: 0x1001e4efc-0x1001e5d23 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001001e5594 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1001e4efc(undefined8 param_1,long param_2,long param_3,long param_4,long param_5)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  long lVar5;
  Optional OVar6;
  bool bVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar13;
  long lVar14;
  undefined *puVar15;
  __int64 _Var16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  code *pcVar25;
  code *pcVar26;
  code *pcVar27;
  undefined8 uVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  code *pcVar32;
  undefined1 auStack_220 [16];
  long alStack_210 [4];
  undefined1 auStack_1f0 [8];
  long local_1e8;
  long local_1e0;
  long local_1d8;
  undefined *local_1d0;
  undefined1 *local_1c8;
  long local_1c0;
  long local_1b8;
  long local_1b0;
  long local_1a8;
  long local_1a0;
  long local_198;
  long local_190;
  code *local_188;
  code *local_180;
  long local_178;
  long local_170;
  long local_168;
  long local_160;
  long local_158;
  long local_150;
  long local_148;
  long local_140;
  long local_138;
  long local_130;
  undefined8 local_128;
  code *local_108;
  undefined1 auStack_88 [40];
  long lVar12;
  
  lVar1 = *(long *)(param_5 + 0x18);
  lVar2 = *(long *)(param_5 + 0x20);
  uVar28 = *(undefined8 *)(param_5 + 0x10);
  uVar8 = 0xff;
  local_128 = param_1;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(lVar1 + 8),uVar28,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  puVar15 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  lVar9 = 0;
  _swift_getAssociatedTypeWitness
            (0,lVar2,uVar8,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_SubSequence_100700fd8);
  puVar3 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  local_1c0 = *(long *)(lVar9 + -8);
  lVar17 = *(long *)(local_1c0 + 0x40);
  lVar10 = 0xff;
  local_1c8 = auStack_1f0 + -(lVar17 + 0xfU & 0xfffffffffffffff0);
  local_1b8 = lVar9;
  _swift_getAssociatedTypeWitness
            (0xff,lVar2,uVar8,puVar15,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar9 = lVar2;
  _swift_getAssociatedConformanceWitness
            (lVar2,uVar8,lVar10,puVar15,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  local_1a8 = lVar9;
  local_1d0 = (undefined *)Swift::PartialRangeUpTo::typeMetadataAccessor();
  local_1d8 = *(long *)(local_1d0 + -8);
  lVar18 = (long)(auStack_1f0 + -(lVar17 + 0xfU & 0xfffffffffffffff0)) -
           (*(long *)(local_1d8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar17 = 0;
  local_1e0 = lVar18;
  _swift_getAssociatedTypeWitness(0,lVar1,uVar28,puVar15,puVar3);
  local_158 = *(long *)(lVar17 + -8);
  uVar19 = *(long *)(local_158 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar18 = lVar18 - uVar19;
  lVar9 = lVar18 - uVar19;
  lVar11 = 0;
  local_198 = lVar9;
  _swift_checkMetadataState(0,uVar8);
  lVar20 = *(long *)(lVar11 + -8);
  uVar19 = *(long *)(lVar20 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_138 = lVar9 - uVar19;
  lVar30 = local_138 - uVar19;
  local_150 = lVar30 - uVar19;
  lVar9 = local_150 - uVar19;
  local_1a0 = lVar9;
  OVar6 = Swift::Optional::typeMetadataAccessor();
  lVar12 = CONCAT71((int7)((ulong)lVar11 >> 8),OVar6.value);
  lVar29 = *(long *)(lVar12 + -8);
  uVar19 = *(long *)(lVar29 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_170 = lVar9 - uVar19;
  local_178 = local_170 - uVar19;
  lVar22 = local_178 - uVar19;
  local_190 = lVar22 - uVar19;
  lVar23 = local_190 - uVar19;
  local_168 = lVar23 - uVar19;
  local_180 = (code *)(local_168 - uVar19);
  pcVar27 = local_180 + -uVar19;
  lVar31 = *(long *)(lVar10 + -8);
  uVar19 = *(long *)(lVar31 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_140 = (long)pcVar27 - uVar19;
  lVar24 = local_140 - uVar19;
  local_1e8 = lVar24 - uVar19;
  local_148 = local_1e8 - uVar19;
  local_1b0 = local_148 - uVar19;
  local_160 = local_1b0 - uVar19;
  local_188 = (code *)(local_160 - uVar19);
  lVar21 = (long)local_188 - uVar19;
  lVar9 = lVar1;
  _swift_getAssociatedConformanceWitness
            (lVar1,uVar28,lVar17,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  uVar8 = *(undefined8 *)(lVar9 + 8);
  bVar7 = Swift::Equatable::___infix(param_2,param_4,lVar17);
  lVar9 = 0;
  FUN_1001e1c88(0,uVar28,lVar1,lVar2);
  pcVar25 = *(code **)(lVar29 + 0x10);
  local_130 = lVar29;
  if (bVar7) {
    (*pcVar25)(pcVar27,param_2 + *(int *)(lVar9 + 0x2c),lVar12);
    pcVar26 = *(code **)(lVar31 + 0x30);
    pcVar32 = pcVar27;
    (*pcVar26)(pcVar27,1,lVar10);
    if ((int)pcVar32 != 1) {
      pcVar32 = *(code **)(lVar31 + 0x20);
      (*pcVar32)(lVar21,pcVar27,lVar10);
      pcVar27 = local_180;
      (*pcVar25)(local_180,param_4 + *(int *)(lVar9 + 0x2c),lVar12);
      pcVar25 = pcVar27;
      (*pcVar26)(pcVar27,1,lVar10);
      if ((int)pcVar25 != 1) {
        (*pcVar32)(local_188,pcVar27,lVar10);
        pcVar27 = (code *)auStack_88;
        __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
                  (pcVar27,param_2,uVar28,lVar1);
        lVar17 = local_1a0;
        (**(code **)(lVar20 + 0x10))(local_1a0);
        (*pcVar27)(auStack_88,0);
        lVar18 = local_168;
        if (!SBORROW8(0,param_3)) {
          Swift::Collection::_index(lVar21);
          (**(code **)(lVar20 + 8))(lVar17,lVar11);
          *(undefined8 *)(lVar21 + -0x20) = uVar28;
          *(long *)(lVar21 + -0x18) = lVar1;
          *(long *)(lVar21 + -0x10) = lVar2;
          *(long *)(lVar21 + -8) = param_2;
          FUN_1001c7aac(local_128,FUN_1001e7b84,lVar21 + -0x30,lVar12,
                        PTR___type_metadata_for_Swift_Never_100702648,lVar9,
                        PTR___protocol_witness_table_for_Swift_Never___Swift_Error_in_Swift_100702658
                       );
          (**(code **)(local_130 + 8))(lVar18,lVar12);
          pcVar27 = *(code **)(lVar31 + 8);
          (*pcVar27)(local_188,lVar10);
          (*pcVar27)(lVar21,lVar10);
          return;
        }
                    /* WARNING: Does not return */
        pcVar27 = (code *)SoftwareBreakpoint(1,0x1001e5d18);
        (*pcVar27)();
      }
      (**(code **)(lVar31 + 8))(lVar21,lVar10);
    }
    (**(code **)(local_130 + 8))(pcVar27,lVar12);
    pcVar27 = *(code **)(*(long *)(lVar9 + -8) + 0x38);
    uVar28 = 1;
    uVar8 = local_128;
LAB_1001e5bf4:
    (*pcVar27)(uVar8,uVar28,1);
  }
  else {
    local_180 = pcVar25;
    (*pcVar25)(lVar23,param_2 + *(int *)(lVar9 + 0x2c),lVar12);
    pcVar27 = *(code **)(lVar31 + 0x30);
    lVar13 = lVar23;
    (*pcVar27)(lVar23,1,lVar10);
    lVar29 = local_160;
    if ((int)lVar13 == 1) {
      local_108 = *(code **)(local_130 + 8);
      (*local_108)(lVar23,lVar12);
      lVar13 = local_148;
    }
    else {
      pcVar32 = *(code **)(lVar31 + 0x20);
      (*pcVar32)(local_160,lVar23,lVar10);
      pcVar25 = (code *)auStack_88;
      __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
                (pcVar25,param_2,uVar28,lVar1);
      lVar23 = local_150;
      (**(code **)(lVar20 + 0x10))(local_150);
      (*pcVar25)(auStack_88,0);
      lVar13 = local_148;
      if (SBORROW8(0,param_3)) {
                    /* WARNING: Does not return */
        pcVar27 = (code *)SoftwareBreakpoint(1,0x1001e5d14);
        (*pcVar27)();
      }
      Swift::Collection::_get_startIndex();
      lVar5 = local_190;
      Swift::Collection::_index(lVar29);
      pcVar25 = *(code **)(lVar31 + 8);
      (*pcVar25)(lVar13,lVar10);
      lVar14 = lVar5;
      (*pcVar27)(lVar5,1,lVar10);
      if ((int)lVar14 != 1) {
        (**(code **)(lVar20 + 8))(lVar23,lVar11);
        (*pcVar25)(lVar29,lVar10);
        lVar11 = local_1b0;
        (*pcVar32)(local_1b0,lVar5,lVar10);
        lVar12 = local_198;
        (**(code **)(local_158 + 0x10))(local_198,param_2,lVar17);
        lVar17 = local_168;
        (*pcVar32)(local_168,lVar11,lVar10);
        (**(code **)(lVar31 + 0x38))(lVar17,0,1,lVar10);
        uVar8 = local_128;
        FUN_1001e1b94(local_128,lVar12,lVar17,uVar28,lVar1,lVar2);
        pcVar27 = *(code **)(*(long *)(lVar9 + -8) + 0x38);
        uVar28 = 0;
        goto LAB_1001e5bf4;
      }
      local_108 = *(code **)(local_130 + 8);
      local_188 = pcVar25;
      (*local_108)(lVar5,lVar12);
      lVar23 = local_1a8;
      bVar7 = Swift::Equatable::___infix(lVar29,lVar29,lVar10,*(undefined8 *)(local_1a8 + 8));
      if (!bVar7) {
                    /* WARNING: Does not return */
        pcVar27 = (code *)SoftwareBreakpoint(1,0x1001e5d1c);
        (*pcVar27)();
      }
      (**(code **)(lVar31 + 0x10))(lVar13,lVar29,lVar10);
      lVar29 = local_1e0;
      Swift::PartialRangeUpTo::init(local_1e0,lVar14,lVar10,lVar23);
      puVar3 = local_1d0;
      puVar15 = PTR_Swift__Swift__PartialRangeUpTo<undefined>_>Swift__RangeExpression_100702140;
      _swift_getWitnessTable
                (PTR_Swift__Swift__PartialRangeUpTo<undefined>_>Swift__RangeExpression_100702140,
                 local_1d0);
      puVar4 = local_1c8;
      ___extension_in_Swift__Swift_Collection_subscript_getter___<A_where_A1:_Swift_RangeExpression,A_Index____A1_Bound>_A1___>_A_SubSequence
                (local_1c8,lVar29,lVar11,puVar3,lVar2,puVar15);
      (**(code **)(local_1d8 + 8))(lVar29,puVar3);
      lVar23 = local_1b8;
      _swift_getAssociatedConformanceWitness
                (lVar2,lVar11,local_1b8,
                 PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
                 PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_SubSequence__Swift_Collection_100701970
                );
      _Var16 = Swift::Collection::get_count();
      (**(code **)(local_1c0 + 8))(puVar4,lVar23);
      (**(code **)(lVar20 + 8))(local_150,lVar11);
      (*local_188)(local_160,lVar10);
      bVar7 = SBORROW8(param_3,_Var16);
      param_3 = param_3 - _Var16;
      if (bVar7) {
                    /* WARNING: Does not return */
        pcVar27 = (code *)SoftwareBreakpoint(1,0x1001e5d20);
        (*pcVar27)();
      }
    }
    Swift::Collection::_index(param_2);
    bVar7 = Swift::Equatable::___infix(lVar18,param_4,lVar17,uVar8);
    while (!bVar7) {
      pcVar25 = (code *)auStack_88;
      __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
                (pcVar25,lVar18,uVar28,lVar1);
      (**(code **)(lVar20 + 0x10))(lVar30);
      (*pcVar25)(auStack_88,0);
      Swift::Collection::_get_endIndex();
      if (SBORROW8(0,param_3)) {
                    /* WARNING: Does not return */
        pcVar27 = (code *)SoftwareBreakpoint(1,0x1001e5d08);
        (*pcVar27)();
      }
      Swift::Collection::_get_startIndex();
      Swift::Collection::_index(lVar13);
      pcVar25 = *(code **)(lVar31 + 8);
      (*pcVar25)(lVar24,lVar10);
      (*pcVar25)(lVar13,lVar10);
      lVar23 = lVar22;
      (*pcVar27)(lVar22,1,lVar10);
      if ((int)lVar23 != 1) {
        (**(code **)(lVar20 + 8))(lVar30,lVar11);
        lVar11 = local_1e8;
        pcVar27 = *(code **)(lVar31 + 0x20);
        (*pcVar27)(local_1e8,lVar22,lVar10);
        lVar21 = local_158;
        lVar12 = local_198;
        (**(code **)(local_158 + 0x10))(local_198,lVar18,lVar17);
        lVar20 = local_168;
        (*pcVar27)(local_168,lVar11,lVar10);
        (**(code **)(lVar31 + 0x38))(lVar20,0,1,lVar10);
        uVar8 = local_128;
        FUN_1001e1b94(local_128,lVar12,lVar20,uVar28,lVar1,lVar2);
        (**(code **)(*(long *)(lVar9 + -8) + 0x38))(uVar8,0,1);
        pcVar27 = *(code **)(lVar21 + 8);
        goto LAB_1001e5ce0;
      }
      (*local_108)(lVar22,lVar12);
      _Var16 = Swift::Collection::get_count();
      bVar7 = SBORROW8(param_3,_Var16);
      param_3 = param_3 - _Var16;
      if (bVar7) {
                    /* WARNING: Does not return */
        pcVar27 = (code *)SoftwareBreakpoint(1,0x1001e5d0c);
        (*pcVar27)();
      }
      (extension_Swift)::Swift::Collection::_formIndex(lVar18);
      (**(code **)(lVar20 + 8))(lVar30,lVar11);
      bVar7 = Swift::Equatable::___infix(lVar18,param_4,lVar17,uVar8);
    }
    pcVar25 = (code *)auStack_88;
    __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
              (pcVar25,lVar18,uVar28,lVar1);
    (**(code **)(lVar20 + 0x10))(local_138);
    (*pcVar25)(auStack_88,0);
    Swift::Collection::_get_endIndex();
    lVar22 = local_170;
    if (SBORROW8(0,param_3)) {
                    /* WARNING: Does not return */
      pcVar27 = (code *)SoftwareBreakpoint(1,0x1001e5d10);
      (*pcVar27)();
    }
    (*local_180)(local_170,param_4 + *(int *)(lVar9 + 0x2c),lVar12);
    lVar29 = lVar22;
    (*pcVar27)(lVar22,1,lVar10);
    lVar24 = local_140;
    lVar23 = local_178;
    if ((int)lVar29 == 1) {
                    /* WARNING: Does not return */
      pcVar27 = (code *)SoftwareBreakpoint(1,0x1001e5d24);
      (*pcVar27)();
    }
    Swift::Collection::_index(local_140);
    pcVar27 = *(code **)(lVar31 + 8);
    (*pcVar27)(lVar24,lVar10);
    (*pcVar27)(lVar22,lVar10);
    *(undefined8 *)(lVar21 + -0x20) = uVar28;
    *(long *)(lVar21 + -0x18) = lVar1;
    *(long *)(lVar21 + -0x10) = lVar2;
    *(long *)(lVar21 + -8) = lVar18;
    FUN_1001c7aac(local_128,FUN_1001e7b84,lVar21 + -0x30,lVar12,
                  PTR___type_metadata_for_Swift_Never_100702648,lVar9,
                  PTR___protocol_witness_table_for_Swift_Never___Swift_Error_in_Swift_100702658);
    (*local_108)(lVar23,lVar12);
    (**(code **)(lVar20 + 8))(local_138,lVar11);
    pcVar27 = *(code **)(local_158 + 8);
LAB_1001e5ce0:
    (*pcVar27)(lVar18,lVar17);
  }
  return;
}

