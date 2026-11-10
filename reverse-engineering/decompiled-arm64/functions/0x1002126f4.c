// rea decompile_all
// name: FUN_1002126f4
// address: 0x1002126f4
// body: available
// range: 0x1002126f4-0x100213607 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100212c60 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1002126f4(undefined8 param_1,long param_2,long param_3,long param_4,long param_5,
                  long param_6)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  code *pcVar4;
  Optional OVar5;
  bool bVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  PartialRangeUpTo PVar11;
  undefined *puVar12;
  __int64 _Var13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  code *pcVar17;
  long lVar18;
  long lVar19;
  undefined8 uVar20;
  long lVar21;
  undefined8 uVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  undefined1 auStack_250 [16];
  long alStack_240 [6];
  undefined8 local_210;
  code *local_208;
  long local_200;
  long local_1f8;
  code *local_1f0;
  code *local_1e8;
  code *local_1e0;
  undefined8 local_1d8;
  long local_1d0;
  ulong local_1c8;
  long local_1c0;
  long local_1b8;
  long local_1b0;
  long local_1a8;
  long local_1a0;
  long local_198;
  long local_190;
  long local_188;
  long local_180;
  undefined *local_178;
  long local_170;
  long local_168;
  long local_160;
  code *local_158;
  undefined *local_150;
  long local_148;
  long local_140;
  long local_138;
  long local_130;
  long local_128;
  long local_120;
  long local_118;
  long local_110;
  long local_108;
  long local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  undefined8 local_e0;
  long local_d8;
  undefined8 local_d0;
  long local_c8;
  undefined8 local_c0;
  long local_b8;
  long local_b0;
  undefined8 local_88;
  undefined8 uStack_80;
  long local_78;
  long lStack_70;
  
  uVar22 = *(undefined8 *)(param_5 + 0x10);
  uVar20 = *(undefined8 *)(param_5 + 0x18);
  lVar18 = *(long *)(param_5 + 0x28);
  lVar7 = 0;
  local_e0 = param_1;
  local_c8 = param_3;
  local_88 = uVar22;
  uStack_80 = uVar20;
  local_78 = param_6;
  lStack_70 = lVar18;
  FUN_10020f08c(0,&local_88);
  puVar12 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar2 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  local_120 = *(long *)(lVar7 + -8);
  uVar16 = (long)&local_210 - (*(long *)(local_120 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar8 = 0xff;
  local_1c8 = uVar16;
  local_b0 = lVar7;
  _swift_getAssociatedTypeWitness
            (0xff,param_6,uVar22,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  OVar5 = Swift::Optional::typeMetadataAccessor();
  local_1a0 = CONCAT71((int7)((ulong)lVar8 >> 8),OVar5.value);
  local_1a8 = *(long *)(local_1a0 + -8);
  uVar14 = *(long *)(local_1a8 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_190 = uVar16 - uVar14;
  lVar15 = local_190 - uVar14;
  lVar9 = 0xff;
  local_1b8 = lVar15;
  _swift_getAssociatedTypeWitness(0xff,lVar18,uVar20,puVar12,puVar2);
  lVar7 = lVar18;
  _swift_getAssociatedConformanceWitness
            (lVar18,uVar20,lVar9,puVar12,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  local_178 = (undefined *)Swift::PartialRangeFrom::typeMetadataAccessor();
  local_180 = *(long *)(local_178 + -8);
  lVar15 = lVar15 - (*(long *)(local_180 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar10 = 0;
  local_188 = lVar15;
  local_c0 = uVar20;
  local_b8 = lVar18;
  _swift_getAssociatedTypeWitness
            (0,lVar18,uVar20,puVar12,
             PTR___associated_type_descriptor_for_Swift_Collection_SubSequence_100700fd8);
  local_148 = *(long *)(lVar10 + -8);
  lVar15 = lVar15 - (*(long *)(local_148 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_140 = lVar15;
  local_138 = lVar10;
  local_130 = lVar7;
  PVar11 = Swift::PartialRangeUpTo::typeMetadataAccessor();
  local_158 = *(code **)(PVar11.unknown + -8);
  local_160 = lVar15 - (*(long *)((long)local_158 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_118 = *(long *)(lVar8 + -8);
  uVar16 = *(long *)(local_118 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_198 = local_160 - uVar16;
  local_1c0 = local_198 - uVar16;
  lVar18 = local_1c0 - uVar16;
  local_128 = lVar18 - uVar16;
  local_110 = *(long *)(lVar9 + -8);
  uVar16 = *(long *)(local_110 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar25 = local_128 - uVar16;
  local_170 = lVar25 - uVar16;
  local_f0 = local_170 - uVar16;
  lVar19 = local_f0 - uVar16;
  local_150 = PVar11.unknown;
  local_100 = lVar9;
  OVar5 = Swift::Optional::typeMetadataAccessor();
  local_e8 = CONCAT71((int7)((ulong)PVar11.unknown >> 8),OVar5.value);
  lVar24 = *(long *)(local_e8 + -8);
  uVar16 = *(long *)(lVar24 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_168 = lVar19 - uVar16;
  lVar23 = local_168 - uVar16;
  lVar15 = lVar23 - uVar16;
  local_108 = lVar15;
  local_d8 = param_6;
  local_d0 = uVar22;
  _swift_getAssociatedConformanceWitness
            (param_6,uVar22,lVar8,puVar12,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  uVar20 = *(undefined8 *)(param_6 + 8);
  local_f8 = lVar8;
  bVar6 = Swift::Equatable::___infix(param_4,param_2,lVar8,uVar20);
  lVar10 = local_b0;
  lVar9 = local_b8;
  uVar22 = local_c0;
  lVar8 = local_f0;
  lVar7 = local_108;
  if (bVar6) {
    if (SBORROW8(0,local_c8)) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x1002135d8);
      (*pcVar4)();
    }
    Swift::Collection::_index(param_2 + *(int *)(local_b0 + 0x34));
    lVar8 = local_d8;
    *(undefined8 *)(lVar15 + -0x30) = local_d0;
    *(undefined8 *)(lVar15 + -0x28) = uVar22;
    *(long *)(lVar15 + -0x20) = lVar8;
    *(long *)(lVar15 + -0x18) = lVar9;
    *(long *)(lVar15 + -0x10) = param_2;
    lVar8 = local_e8;
    FUN_1001c7aac(local_e0,FUN_100215ba8,lVar15 + -0x40,local_e8,
                  PTR___type_metadata_for_Swift_Never_100702648,lVar10,
                  PTR___protocol_witness_table_for_Swift_Never___Swift_Error_in_Swift_100702658);
    (**(code **)(lVar24 + 8))(lVar7,lVar8);
  }
  else {
    local_1b0 = lVar18;
    if (SBORROW8(0,local_c8)) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x1002135dc);
      (*pcVar4)();
    }
    iVar1 = *(int *)(param_5 + 0x34);
    lVar21 = (long)*(int *)(local_b0 + 0x34);
    local_1f8 = lVar25;
    local_1e8 = (code *)lVar19;
    local_1e0 = (code *)lVar24;
    local_1d8 = uVar20;
    Swift::Collection::_get_startIndex();
    local_1d0 = (long)iVar1;
    Swift::Collection::_index(param_2 + lVar21);
    lVar10 = local_100;
    lVar7 = local_110;
    pcVar17 = *(code **)(local_110 + 8);
    (*pcVar17)(lVar8,local_100);
    local_1f0 = *(code **)(lVar7 + 0x30);
    lVar18 = lVar23;
    (*local_1f0)(lVar23,1,lVar10);
    pcVar4 = local_1e8;
    if ((int)lVar18 == 1) {
      local_1e8 = *(code **)((long)local_1e0 + 8);
      (*local_1e8)(lVar23,local_e8);
      lVar8 = local_130;
      uVar20 = *(undefined8 *)(local_130 + 8);
      bVar6 = Swift::Equatable::___infix(param_2 + lVar21,param_2 + lVar21,lVar10,uVar20);
      lVar9 = local_f0;
      if (!bVar6) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1002135e0);
        (*pcVar4)();
      }
      local_208 = *(code **)(lVar7 + 0x10);
      local_210 = uVar20;
      local_200 = lVar21;
      local_1e0 = pcVar17;
      (*local_208)(local_f0,param_2 + lVar21,lVar10);
      lVar7 = local_160;
      Swift::PartialRangeUpTo::init(local_160,lVar18,lVar10,lVar8);
      puVar2 = local_150;
      puVar12 = PTR_Swift__Swift__PartialRangeUpTo<undefined>_>Swift__RangeExpression_100702140;
      _swift_getWitnessTable
                (PTR_Swift__Swift__PartialRangeUpTo<undefined>_>Swift__RangeExpression_100702140,
                 local_150);
      lVar18 = local_b8;
      lVar8 = local_140;
      ___extension_in_Swift__Swift_Collection_subscript_getter___<A_where_A1:_Swift_RangeExpression,A_Index____A1_Bound>_A1___>_A_SubSequence
                (local_140,lVar7,uVar22,puVar2,local_b8,puVar12);
      (**(code **)((long)local_158 + 8))(lVar7,puVar2);
      lVar7 = local_138;
      lVar10 = lVar18;
      _swift_getAssociatedConformanceWitness
                (lVar18,uVar22,local_138,
                 PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
                 PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_SubSequence__Swift_Collection_100701970
                );
      local_150 = (undefined *)lVar10;
      _Var13 = Swift::Collection::get_count();
      local_158 = *(code **)(local_148 + 8);
      (*local_158)(lVar8,lVar7);
      lVar10 = local_d8;
      lVar8 = local_1b0;
      lVar7 = local_c8 - _Var13;
      local_148 = _Var13;
      if (SBORROW8(local_c8,_Var13)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1002135e4);
        (*pcVar4)();
      }
      Swift::Collection::_index(param_2);
      bVar6 = Swift::Equatable::___infix(param_4,lVar8,local_f8,local_1d8);
      Swift::Collection::_get_endIndex();
      lVar25 = local_b0;
      lVar24 = local_b8;
      uVar22 = local_c0;
      lVar23 = local_108;
      lVar19 = local_168;
      lVar8 = local_200;
      if (bVar6) {
        if (SBORROW8(0,lVar7)) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x1002135e8);
          (*pcVar4)();
        }
        Swift::Collection::_index(lVar9);
        (*local_1e0)(lVar9,local_100);
        *(undefined8 *)(lVar15 + -0x30) = local_d0;
        *(undefined8 *)(lVar15 + -0x28) = uVar22;
        *(long *)(lVar15 + -0x20) = lVar10;
        *(long *)(lVar15 + -0x18) = lVar18;
        lVar8 = local_1b0;
        *(long *)(lVar15 + -0x10) = local_1b0;
        lVar7 = local_e8;
        FUN_1001c7aac(local_e0,FUN_100215ba8,lVar15 + -0x40,local_e8,
                      PTR___type_metadata_for_Swift_Never_100702648,lVar25,
                      PTR___protocol_witness_table_for_Swift_Never___Swift_Error_in_Swift_100702658)
        ;
        (*local_1e8)(lVar23,lVar7);
        pcVar4 = *(code **)(local_118 + 8);
        lVar19 = local_f8;
      }
      else {
        if (SBORROW8(0,lVar7)) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x1002135ec);
          (*pcVar4)();
        }
        Swift::Collection::_index(lVar9);
        lVar23 = local_100;
        (*local_1e0)(lVar9,local_100);
        lVar25 = lVar19;
        (*local_1f0)(lVar19,1,lVar23);
        lVar18 = local_170;
        if ((int)lVar25 == 1) {
          (*local_1e8)(lVar19,local_e8);
          bVar6 = Swift::Equatable::___infix(param_2 + lVar8,param_2 + lVar8,lVar23,local_210);
          if (!bVar6) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x1002135f0);
            (*pcVar4)();
          }
          (*local_208)(lVar9,param_2 + lVar8,lVar23);
          lVar8 = local_188;
          Swift::PartialRangeFrom::init(local_188,lVar25,lVar23,local_130);
          puVar2 = local_178;
          puVar12 = PTR_Swift__Swift__PartialRangeFrom<undefined>_>Swift__RangeExpression_100702120;
          _swift_getWitnessTable
                    (PTR_Swift__Swift__PartialRangeFrom<undefined>_>Swift__RangeExpression_100702120
                     ,local_178);
          lVar21 = local_b8;
          lVar9 = local_140;
          ___extension_in_Swift__Swift_Collection_subscript_getter___<A_where_A1:_Swift_RangeExpression,A_Index____A1_Bound>_A1___>_A_SubSequence
                    (local_140,lVar8,local_c0,puVar2,local_b8,puVar12);
          (**(code **)(local_180 + 8))(lVar8,puVar2);
          lVar8 = local_138;
          _Var13 = Swift::Collection::get_count();
          (*local_158)(lVar9,lVar8);
          lVar3 = local_b0;
          uVar20 = local_c0;
          uVar22 = local_d0;
          lVar25 = local_d8;
          lVar24 = local_118;
          lVar23 = local_190;
          lVar8 = local_1b0;
          lVar18 = local_1b8;
          lVar10 = local_1f8;
          lVar9 = local_148 + _Var13;
          if (SCARRY8(local_148,_Var13)) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x1002135f4);
            (*pcVar4)();
          }
          if (lVar9 == 0) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x1002135f8);
            (*pcVar4)();
          }
          if ((lVar7 == -0x8000000000000000) && (lVar9 == -1)) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x100213600);
            (*pcVar4)();
          }
          lVar19 = 0;
          if (lVar9 != 0) {
            lVar19 = lVar7 / lVar9;
          }
          if (lVar7 == lVar19 * lVar9) {
            if (SBORROW8(lVar19,1)) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x100213604);
              (*pcVar4)();
            }
            if (SBORROW8(0,lVar19 + -1)) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x100213608);
              (*pcVar4)();
            }
            Swift::Collection::_index(local_1b0);
            lVar19 = local_f8;
            lVar9 = lVar18;
            (**(code **)(lVar24 + 0x30))(lVar18,1,local_f8);
            lVar7 = local_1c0;
            if ((int)lVar9 != 1) {
              (**(code **)(lVar24 + 0x20))(local_1c0,lVar18,lVar19);
              lVar8 = local_128;
              (**(code **)(lVar24 + 0x10))(local_128,lVar7,lVar19);
              uVar20 = local_c0;
              lVar7 = local_f0;
              Swift::Collection::_get_startIndex();
              uVar16 = local_1c8;
              FUN_10021159c(lVar8,lVar7,uVar22,uVar20,lVar25,lVar21);
              uVar14 = uVar16;
              FUN_10020f098(uVar16,param_4,uVar22,uVar20,lVar25,lVar21);
              pcVar4 = *(code **)(lVar24 + 8);
              (*pcVar4)(local_1c0,lVar19);
              lVar8 = local_b0;
              uVar22 = local_e0;
              lVar7 = local_120;
              bVar6 = (uVar14 & 1) == 0;
              if (bVar6) {
                (**(code **)(local_120 + 0x20))(local_e0,uVar16,local_b0);
              }
              else {
                (**(code **)(local_120 + 8))(uVar16,local_b0);
                uVar22 = local_e0;
              }
              (**(code **)(lVar7 + 0x38))(uVar22,!bVar6,1,lVar8);
              (*pcVar4)(local_1b0,local_f8);
              return;
            }
            (**(code **)(local_1a8 + 8))(lVar18,local_1a0);
            (**(code **)(local_120 + 0x38))(local_e0,1,1,lVar3);
            pcVar4 = *(code **)(lVar24 + 8);
          }
          else {
            if (SBORROW8(0,lVar19)) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x1002135fc);
              (*pcVar4)();
            }
            Swift::Collection::_index(local_1b0);
            lVar19 = local_f8;
            lVar9 = lVar23;
            (**(code **)(lVar24 + 0x30))(lVar23,1,local_f8);
            lVar7 = local_198;
            if ((int)lVar9 != 1) {
              (**(code **)(lVar24 + 0x20))(local_198,lVar23,lVar19);
              bVar6 = Swift::Equatable::___infix(param_4,lVar7,lVar19,local_1d8);
              lVar7 = local_b8;
              if (bVar6) {
                (*local_208)(lVar10,param_4 + *(int *)(lVar3 + 0x34),local_100);
                lVar7 = local_b8;
              }
              else {
                Swift::Collection::_get_startIndex();
              }
              lVar18 = local_f0;
              Swift::Collection::_get_endIndex();
              lVar8 = local_108;
              Swift::Collection::_index(lVar18);
              lVar9 = local_100;
              pcVar4 = local_1e0;
              (*local_1e0)(lVar18,local_100);
              *(undefined8 *)(lVar15 + -0x30) = uVar22;
              *(undefined8 *)(lVar15 + -0x28) = uVar20;
              *(long *)(lVar15 + -0x20) = local_d8;
              *(long *)(lVar15 + -0x18) = lVar7;
              lVar7 = local_198;
              *(long *)(lVar15 + -0x10) = local_198;
              lVar18 = local_e8;
              FUN_1001c7aac(local_e0,FUN_100215ba8,lVar15 + -0x40,local_e8,
                            PTR___type_metadata_for_Swift_Never_100702648,local_b0,
                            PTR___protocol_witness_table_for_Swift_Never___Swift_Error_in_Swift_100702658
                           );
              (*local_1e8)(lVar8,lVar18);
              (*pcVar4)(lVar10,lVar9);
              lVar8 = local_f8;
              pcVar4 = *(code **)(lVar24 + 8);
              (*pcVar4)(lVar7,local_f8);
              (*pcVar4)(local_1b0,lVar8);
              return;
            }
            (**(code **)(local_1a8 + 8))(lVar23,local_1a0);
            (**(code **)(local_120 + 0x38))(local_e0,1,1,lVar3);
            pcVar4 = *(code **)(lVar24 + 8);
          }
        }
        else {
          pcVar4 = *(code **)(local_110 + 0x20);
          (*pcVar4)(local_170,lVar19,lVar23);
          lVar19 = local_f8;
          lVar7 = local_128;
          lVar8 = local_1b0;
          (**(code **)(local_118 + 0x10))(local_128,local_1b0,local_f8);
          (*pcVar4)(lVar9,lVar18,lVar23);
          uVar20 = local_e0;
          FUN_10021159c(local_e0,lVar7,lVar9,local_d0,uVar22,lVar10,lVar24);
          (**(code **)(local_120 + 0x38))(uVar20,0,1,local_b0);
          pcVar4 = *(code **)(local_118 + 8);
        }
      }
      (*pcVar4)(lVar8,lVar19);
    }
    else {
      pcVar17 = *(code **)(lVar7 + 0x20);
      (*pcVar17)(local_1e8,lVar23,lVar10);
      lVar7 = local_128;
      (**(code **)(local_118 + 0x10))(local_128,param_2,local_f8);
      (*pcVar17)(lVar8,pcVar4,lVar10);
      uVar20 = local_e0;
      FUN_10021159c(local_e0,lVar7,lVar8,local_d0,uVar22,local_d8,lVar9);
      (**(code **)(local_120 + 0x38))(uVar20,0,1,local_b0);
    }
  }
  return;
}

