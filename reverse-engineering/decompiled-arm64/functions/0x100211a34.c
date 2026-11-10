// rea decompile_all
// name: FUN_100211a34
// address: 0x100211a34
// body: available
// range: 0x100211a34-0x1002126f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100211f50 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100211a34(undefined8 param_1,long param_2,long param_3,long param_4,long param_5,
                  long param_6)

{
  undefined *puVar1;
  undefined1 *puVar2;
  long lVar3;
  undefined8 uVar4;
  Optional OVar5;
  bool bVar6;
  long lVar7;
  long lVar8;
  PartialRangeFrom PVar9;
  long lVar10;
  undefined *puVar11;
  __int64 _Var12;
  undefined1 *puVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  code *pcVar19;
  code *pcVar20;
  long lVar21;
  long lVar22;
  code *pcVar23;
  undefined8 uVar24;
  long lVar25;
  long lVar26;
  undefined1 auStack_220 [16];
  long alStack_210 [6];
  undefined1 auStack_1e0 [8];
  code *local_1d8;
  long local_1d0;
  code *local_1c8;
  long local_1c0;
  long local_1b8;
  long local_1b0;
  long local_1a8;
  long local_1a0;
  long local_198;
  long local_190;
  undefined1 *local_188;
  long local_180;
  long local_178;
  undefined *local_170;
  long local_168;
  long local_160;
  long local_158;
  long local_150;
  long local_148;
  undefined *local_140;
  code *local_138;
  code *local_130;
  code *local_128;
  long local_120;
  undefined8 local_118;
  long local_110;
  long local_108;
  long local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  long local_e0;
  long local_d8;
  undefined8 local_d0;
  long local_c8;
  long local_c0;
  long local_b8;
  undefined8 local_b0;
  undefined8 local_88;
  long lStack_80;
  long local_78;
  long lStack_70;
  
  puVar11 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar1 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  local_b0 = *(undefined8 *)(param_5 + 0x10);
  lVar7 = 0xff;
  local_d0 = param_1;
  local_c8 = param_4;
  local_c0 = param_3;
  _swift_getAssociatedTypeWitness
            (0xff,param_6,local_b0,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  OVar5 = Swift::Optional::typeMetadataAccessor();
  local_1a0 = CONCAT71((int7)((ulong)lVar7 >> 8),OVar5.value);
  local_1a8 = *(long *)(local_1a0 + -8);
  lVar15 = *(long *)(local_1a8 + 0x40);
  lVar21 = *(long *)(param_5 + 0x28);
  lVar25 = *(long *)(param_5 + 0x18);
  lVar8 = 0xff;
  local_188 = auStack_1e0 + -(lVar15 + 0xfU & 0xfffffffffffffff0);
  _swift_getAssociatedTypeWitness(0xff,lVar21,lVar25,puVar11,puVar1);
  lVar10 = lVar21;
  _swift_getAssociatedConformanceWitness
            (lVar21,lVar25,lVar8,puVar11,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  local_170 = (undefined *)Swift::PartialRangeUpTo::typeMetadataAccessor();
  local_178 = *(long *)(local_170 + -8);
  local_180 = (long)(auStack_1e0 + -(lVar15 + 0xfU & 0xfffffffffffffff0)) -
              (*(long *)(local_178 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_120 = *(long *)(lVar7 + -8);
  uVar16 = *(long *)(local_120 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_190 = local_180 - uVar16;
  local_160 = local_190 - uVar16;
  lVar17 = local_160 - uVar16;
  lVar15 = 0;
  local_e8 = lVar17;
  local_b8 = lVar21;
  _swift_getAssociatedTypeWitness
            (0,lVar21,lVar25,puVar11,
             PTR___associated_type_descriptor_for_Swift_Collection_SubSequence_100700fd8);
  local_138 = *(code **)(lVar15 + -8);
  lVar17 = lVar17 - (*(long *)((long)local_138 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_110 = lVar17;
  local_108 = lVar15;
  local_100 = lVar10;
  PVar9 = Swift::PartialRangeFrom::typeMetadataAccessor();
  local_148 = *(long *)(PVar9.unknown + -8);
  local_150 = lVar17 - (*(long *)(local_148 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_d8 = *(long *)(lVar8 + -8);
  uVar16 = *(long *)(local_d8 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_198 = local_150 - uVar16;
  local_168 = local_198 - uVar16;
  lVar21 = local_168 - uVar16;
  local_140 = PVar9.unknown;
  local_130 = (code *)(lVar21 - uVar16);
  OVar5 = Swift::Optional::typeMetadataAccessor();
  uVar24 = local_b0;
  lVar10 = local_c8;
  lVar17 = CONCAT71((int7)((ulong)PVar9.unknown >> 8),OVar5.value);
  local_e0 = *(long *)(lVar17 + -8);
  uVar18 = *(long *)(local_e0 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_158 = (lVar21 - uVar16) - uVar18;
  lVar26 = local_158 - uVar18;
  lVar22 = lVar26 - uVar18;
  lVar15 = param_6;
  _swift_getAssociatedConformanceWitness
            (param_6,local_b0,lVar7,puVar11,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  local_118 = *(undefined8 *)(lVar15 + 8);
  local_f0 = lVar7;
  bVar6 = Swift::Equatable::___infix(lVar10,param_2,lVar7);
  lVar10 = local_b8;
  local_f8 = (long)*(int *)(param_5 + 0x34);
  local_128 = (code *)param_5;
  lStack_80 = lVar25;
  local_78 = param_6;
  if (bVar6) {
    local_88 = uVar24;
    lStack_70 = local_b8;
    lVar15 = 0;
    FUN_10020f08c(0,&local_88);
    Swift::Collection::_index(param_2 + *(int *)(lVar15 + 0x34));
    *(undefined8 *)(lVar22 + -0x30) = uVar24;
    *(long *)(lVar22 + -0x28) = lVar25;
    *(long *)(lVar22 + -0x20) = param_6;
    *(long *)(lVar22 + -0x18) = lVar10;
    *(long *)(lVar22 + -0x10) = param_2;
    FUN_1001c7aac(local_d0,FUN_100215ba8,lVar22 + -0x40,lVar17,
                  PTR___type_metadata_for_Swift_Never_100702648,lVar15,
                  PTR___protocol_witness_table_for_Swift_Never___Swift_Error_in_Swift_100702658);
    (**(code **)(local_e0 + 8))(lVar22,lVar17);
  }
  else {
    local_88 = uVar24;
    lStack_70 = local_b8;
    lVar10 = 0;
    local_1c0 = lVar22;
    local_1b8 = lVar17;
    FUN_10020f08c(0,&local_88);
    lVar7 = (long)*(int *)(lVar10 + 0x34);
    local_1b0 = lVar10;
    Swift::Collection::_get_endIndex();
    Swift::Collection::_index(param_2 + lVar7);
    lVar10 = local_d8;
    pcVar23 = *(code **)(local_d8 + 8);
    (*pcVar23)(lVar21,lVar8);
    pcVar20 = *(code **)(lVar10 + 0x30);
    lVar15 = lVar26;
    (*pcVar20)(lVar26,1,lVar8);
    pcVar19 = local_130;
    if ((int)lVar15 == 1) {
      local_130 = *(code **)(local_e0 + 8);
      local_1c8 = pcVar20;
      local_128 = pcVar23;
      (*local_130)(lVar26,local_1b8);
      lVar10 = local_100;
      uVar24 = *(undefined8 *)(local_100 + 8);
      bVar6 = Swift::Equatable::___infix(param_2 + lVar7,param_2 + lVar7,lVar8,uVar24);
      if (!bVar6) {
                    /* WARNING: Does not return */
        pcVar19 = (code *)SoftwareBreakpoint(1,0x1002126e0);
        (*pcVar19)();
      }
      local_1d8 = *(code **)(local_d8 + 0x10);
      local_1d0 = lVar7;
      (*local_1d8)(lVar21,param_2 + lVar7,lVar8);
      lVar7 = local_150;
      Swift::PartialRangeFrom::init(local_150,lVar15,lVar8,lVar10);
      puVar1 = local_140;
      puVar11 = PTR_Swift__Swift__PartialRangeFrom<undefined>_>Swift__RangeExpression_100702120;
      _swift_getWitnessTable
                (PTR_Swift__Swift__PartialRangeFrom<undefined>_>Swift__RangeExpression_100702120,
                 local_140);
      lVar17 = local_b8;
      lVar10 = local_110;
      ___extension_in_Swift__Swift_Collection_subscript_getter___<A_where_A1:_Swift_RangeExpression,A_Index____A1_Bound>_A1___>_A_SubSequence
                (local_110,lVar7,lVar25,puVar1,local_b8,puVar11);
      (**(code **)(local_148 + 8))(lVar7,puVar1);
      lVar15 = local_108;
      lVar7 = lVar17;
      _swift_getAssociatedConformanceWitness
                (lVar17,lVar25,local_108,
                 PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
                 PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_SubSequence__Swift_Collection_100701970
                );
      _Var12 = Swift::Collection::get_count();
      local_138 = *(code **)((long)local_138 + 8);
      (*local_138)(lVar10,lVar15);
      uVar4 = local_b0;
      lVar15 = local_c8;
      lVar10 = local_e8;
      if (SBORROW8(local_c0,_Var12)) {
                    /* WARNING: Does not return */
        pcVar19 = (code *)SoftwareBreakpoint(1,0x1002126e4);
        (*pcVar19)();
      }
      local_150 = lVar7;
      local_148 = _Var12;
      local_140 = (undefined *)uVar24;
      local_e0 = lVar8;
      local_c0 = local_c0 - _Var12;
      Swift::Collection::_index();
      lVar14 = local_f0;
      bVar6 = Swift::Equatable::___infix(lVar15,lVar10,local_f0,local_118);
      Swift::Collection::_get_startIndex();
      lVar3 = local_158;
      lVar26 = local_1b0;
      lVar8 = local_1c0;
      lVar7 = local_1d0;
      if (bVar6) {
        Swift::Collection::_index(lVar21);
        (*local_128)(lVar21,local_e0);
        *(undefined8 *)(lVar22 + -0x30) = uVar4;
        *(long *)(lVar22 + -0x28) = lVar25;
        *(long *)(lVar22 + -0x20) = param_6;
        *(long *)(lVar22 + -0x18) = lVar17;
        *(long *)(lVar22 + -0x10) = lVar10;
        lVar15 = local_1b8;
        FUN_1001c7aac(local_d0,FUN_100213e3c,lVar22 + -0x40,local_1b8,
                      PTR___type_metadata_for_Swift_Never_100702648,lVar26,
                      PTR___protocol_witness_table_for_Swift_Never___Swift_Error_in_Swift_100702658)
        ;
        (*local_130)(lVar8,lVar15);
        pcVar19 = *(code **)(local_120 + 8);
      }
      else {
        Swift::Collection::_index(lVar21);
        lVar26 = local_e0;
        (*local_128)(lVar21,local_e0);
        lVar10 = lVar3;
        (*local_1c8)(lVar3,1,lVar26);
        lVar8 = local_168;
        if ((int)lVar10 == 1) {
          local_160 = lVar25;
          local_d8 = lVar21;
          (*local_130)(lVar3,local_1b8);
          bVar6 = Swift::Equatable::___infix(param_2 + lVar7,param_2 + lVar7,lVar26,local_140);
          if (!bVar6) {
                    /* WARNING: Does not return */
            pcVar19 = (code *)SoftwareBreakpoint(1,0x1002126e8);
            (*pcVar19)();
          }
          (*local_1d8)(local_d8,param_2 + lVar7,lVar26);
          lVar7 = local_180;
          Swift::PartialRangeUpTo::init(local_180,lVar10,lVar26,local_100);
          puVar1 = local_170;
          puVar11 = PTR_Swift__Swift__PartialRangeUpTo<undefined>_>Swift__RangeExpression_100702140;
          _swift_getWitnessTable
                    (PTR_Swift__Swift__PartialRangeUpTo<undefined>_>Swift__RangeExpression_100702140
                     ,local_170);
          lVar10 = local_110;
          ___extension_in_Swift__Swift_Collection_subscript_getter___<A_where_A1:_Swift_RangeExpression,A_Index____A1_Bound>_A1___>_A_SubSequence
                    (local_110,lVar7,local_160,puVar1,local_b8,puVar11);
          (**(code **)(local_178 + 8))(lVar7,puVar1);
          lVar7 = local_108;
          _Var12 = Swift::Collection::get_count();
          (*local_138)(lVar10,lVar7);
          uVar24 = local_b0;
          lVar10 = local_e8;
          lVar14 = local_f0;
          puVar2 = local_188;
          if (SCARRY8(_Var12,local_148)) {
                    /* WARNING: Does not return */
            pcVar19 = (code *)SoftwareBreakpoint(1,0x1002126ec);
            (*pcVar19)();
          }
          if (_Var12 + local_148 == 0) {
                    /* WARNING: Does not return */
            pcVar19 = (code *)SoftwareBreakpoint(1,0x1002126f0);
            (*pcVar19)();
          }
          if ((local_c0 == -0x8000000000000000) && (_Var12 + local_148 == -1)) {
                    /* WARNING: Does not return */
            pcVar19 = (code *)SoftwareBreakpoint(1,0x1002126f4);
            (*pcVar19)();
          }
          Swift::Collection::_index(local_e8);
          lVar8 = local_120;
          puVar13 = puVar2;
          (**(code **)(local_120 + 0x30))(puVar2,1,lVar14);
          lVar7 = local_190;
          if ((int)puVar13 != 1) {
            (**(code **)(lVar8 + 0x20))(local_190,puVar2,lVar14);
            bVar6 = Swift::Equatable::___infix(lVar15,lVar7,lVar14,local_118);
            lVar7 = local_b8;
            lVar10 = local_160;
            if (bVar6) {
              (*local_1d8)(local_198,lVar15 + *(int *)(local_1b0 + 0x34),local_e0);
              lVar7 = local_b8;
              lVar10 = local_160;
            }
            else {
              Swift::Collection::_get_endIndex();
            }
            lVar17 = local_d8;
            Swift::Collection::_get_startIndex();
            lVar15 = local_1c0;
            Swift::Collection::_index(lVar17);
            lVar8 = local_e0;
            pcVar19 = local_128;
            (*local_128)(lVar17,local_e0);
            *(undefined8 *)(lVar22 + -0x30) = uVar24;
            *(long *)(lVar22 + -0x28) = lVar10;
            *(long *)(lVar22 + -0x20) = param_6;
            *(long *)(lVar22 + -0x18) = lVar7;
            lVar7 = local_190;
            *(long *)(lVar22 + -0x10) = local_190;
            lVar10 = local_1b8;
            FUN_1001c7aac(local_d0,FUN_100215ba8,lVar22 + -0x40,local_1b8,
                          PTR___type_metadata_for_Swift_Never_100702648,local_1b0,
                          PTR___protocol_witness_table_for_Swift_Never___Swift_Error_in_Swift_100702658
                         );
            (*local_130)(lVar15,lVar10);
            (*pcVar19)(local_198,lVar8);
            pcVar19 = *(code **)(local_120 + 8);
            (*pcVar19)(lVar7,lVar14);
            (*pcVar19)(local_e8,lVar14);
            return;
          }
          (**(code **)(local_1a8 + 8))(puVar2,local_1a0);
          (**(code **)(*(long *)(local_1b0 + -8) + 0x38))(local_d0,1,1);
          pcVar19 = *(code **)(lVar8 + 8);
        }
        else {
          pcVar19 = *(code **)(local_d8 + 0x20);
          (*pcVar19)(local_168,lVar3,lVar26);
          lVar10 = local_e8;
          lVar14 = local_f0;
          lVar7 = local_120;
          lVar15 = local_160;
          (**(code **)(local_120 + 0x10))(local_160,local_e8,local_f0);
          (*pcVar19)(lVar21,lVar8,lVar26);
          uVar24 = local_d0;
          FUN_10021159c(local_d0,lVar15,lVar21,local_b0,lVar25,param_6,lVar17);
          (**(code **)(*(long *)(local_1b0 + -8) + 0x38))(uVar24,0,1);
          pcVar19 = *(code **)(lVar7 + 8);
        }
      }
      (*pcVar19)(lVar10,lVar14);
    }
    else {
      (**(code **)(lVar10 + 0x20))(local_130,lVar26,lVar8);
      uVar24 = local_d0;
      FUN_10021169c(local_d0,param_2,pcVar19,local_128,param_6);
      (*pcVar23)(pcVar19,lVar8);
      (**(code **)(*(long *)(local_1b0 + -8) + 0x38))(uVar24,0,1);
    }
  }
  return;
}

