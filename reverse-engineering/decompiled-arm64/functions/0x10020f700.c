// rea decompile_all
// name: FUN_10020f700
// address: 0x10020f700
// body: available
// range: 0x10020f700-0x1002103fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100210078 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

long FUN_10020f700(long param_1,long param_2,long param_3,long param_4)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  __int64 _Var9;
  __int64 _Var10;
  undefined *puVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  code *pcVar15;
  long lVar16;
  code *pcVar17;
  code *pcVar18;
  undefined8 uVar19;
  long lVar20;
  long local_190;
  long local_188;
  long local_180;
  long local_178;
  long local_170;
  long local_168;
  long local_160;
  long local_158;
  undefined *local_150;
  long local_148;
  long local_140;
  undefined *local_138;
  long local_130;
  long local_128;
  undefined *local_120;
  long local_118;
  long local_110;
  code *local_108;
  long local_100;
  code *local_f8;
  code *local_f0;
  long local_e8;
  long local_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  long local_b8;
  undefined8 local_b0;
  long local_a8;
  undefined8 local_88;
  undefined8 uStack_80;
  long local_78;
  long lStack_70;
  
  puVar3 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar11 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  lVar16 = *(long *)(param_3 + 0x28);
  uVar19 = *(undefined8 *)(param_3 + 0x18);
  lVar6 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,lVar16,uVar19,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar8 = lVar16;
  _swift_getAssociatedConformanceWitness
            (lVar16,uVar19,lVar6,puVar3,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  local_138 = (undefined *)Swift::PartialRangeFrom::typeMetadataAccessor();
  local_140 = *(long *)(local_138 + -8);
  lVar14 = (long)&local_190 - (*(long *)(local_140 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar7 = 0;
  local_148 = lVar14;
  _swift_getTupleTypeMetadata2(0,lVar6,lVar6,"lower upper ",0);
  local_178 = *(long *)(lVar7 + -8);
  uVar13 = *(long *)(local_178 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_168 = lVar14 - uVar13;
  lVar14 = local_168 - uVar13;
  local_180 = lVar14;
  local_170 = lVar7;
  local_150 = (undefined *)Swift::Range::typeMetadataAccessor();
  puVar2 = PTR___associated_type_descriptor_for_Swift_Collection_SubSequence_100700fd8;
  local_158 = *(long *)(local_150 + -8);
  lVar14 = lVar14 - (*(long *)(local_158 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar7 = 0;
  local_160 = lVar14;
  local_b0 = uVar19;
  local_a8 = lVar16;
  _swift_getAssociatedTypeWitness
            (0,lVar16,uVar19,puVar3,
             PTR___associated_type_descriptor_for_Swift_Collection_SubSequence_100700fd8);
  local_118 = *(long *)(lVar7 + -8);
  local_d0 = lVar14 - (*(long *)(local_118 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_c0 = *(long *)(lVar6 + -8);
  lVar14 = local_d0 - (*(long *)(local_c0 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_110 = lVar6;
  local_d8 = lVar14;
  local_c8 = lVar7;
  local_b8 = lVar8;
  local_120 = (undefined *)Swift::PartialRangeUpTo::typeMetadataAccessor();
  local_128 = *(long *)(local_120 + -8);
  lVar14 = lVar14 - (*(long *)(local_128 + 0x40) + 0xfU & 0xfffffffffffffff0);
  uVar19 = *(undefined8 *)(param_3 + 0x10);
  lVar8 = 0;
  local_130 = lVar14;
  _swift_getAssociatedTypeWitness(0,param_4,uVar19,puVar3,puVar2);
  local_e8 = *(long *)(lVar8 + -8);
  lVar14 = lVar14 - (*(long *)(local_e8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar6 = 0xff;
  local_f0 = (code *)lVar14;
  local_e0 = lVar8;
  _swift_getAssociatedTypeWitness(0xff,param_4,uVar19,puVar3,puVar11);
  lVar7 = 0;
  _swift_getTupleTypeMetadata2(0,lVar6,lVar6,"lower upper ",0);
  local_108 = *(code **)(lVar7 + -8);
  uVar13 = *(long *)((long)local_108 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar14 = lVar14 - uVar13;
  lVar16 = lVar14 - uVar13;
  lVar8 = param_4;
  _swift_getAssociatedConformanceWitness
            (param_4,uVar19,lVar6,puVar3,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  local_f8 = (code *)Swift::Range::typeMetadataAccessor();
  local_100 = *(long *)(local_f8 + -8);
  lVar20 = lVar16 - (*(long *)(local_100 + 0x40) + 0xfU & 0xfffffffffffffff0);
  bVar5 = Swift::Comparable::<__infix(param_1,param_2,lVar6,lVar8);
  if (bVar5) {
    local_188 = param_3;
    bVar5 = Swift::Equatable::___infix(param_1,param_2,lVar6,*(undefined8 *)(lVar8 + 8));
    local_88 = uVar19;
    local_78 = param_4;
    if (bVar5) {
      uStack_80 = local_b0;
      lStack_70 = local_a8;
      FUN_10020f08c(0,&local_88);
      lVar8 = Swift::Collection::_distance();
    }
    else {
      bVar5 = Swift::Comparable::<__infix(param_1,param_2,lVar6,lVar8);
      if (!bVar5) {
                    /* WARNING: Does not return */
        pcVar17 = (code *)SoftwareBreakpoint(1,0x1002103b8);
        (*pcVar17)();
      }
      lVar8 = *(long *)(lVar6 + -8);
      pcVar17 = *(code **)(lVar8 + 0x10);
      (*pcVar17)(lVar16,param_1,lVar6);
      (*pcVar17)(lVar16 + *(int *)(lVar7 + 0x30),param_2,lVar6);
      pcVar17 = local_108;
      (**(code **)((long)local_108 + 0x10))(lVar14,lVar16,lVar7);
      local_190 = (long)*(int *)(lVar7 + 0x30);
      pcVar18 = *(code **)(lVar8 + 0x20);
      (*pcVar18)(lVar20,lVar14,lVar6);
      pcVar15 = *(code **)(lVar8 + 8);
      (*pcVar15)(lVar14 + local_190,lVar6);
      (**(code **)((long)pcVar17 + 0x20))(lVar14,lVar16,lVar7);
      pcVar17 = local_f8;
      (*pcVar18)(lVar20 + *(int *)(local_f8 + 0x24),lVar14 + *(int *)(lVar7 + 0x30),lVar6);
      (*pcVar15)(lVar14,lVar6);
      pcVar15 = local_f0;
      __dispatch_thunk_of_Swift_Collection_subscript_getter____Swift_Range<A_Index>___>_A_SubSequence
                (local_f0,lVar20,uVar19,param_4);
      (**(code **)(local_100 + 8))(lVar20,pcVar17);
      lVar8 = local_e0;
      _swift_getAssociatedConformanceWitness
                (param_4,uVar19,local_e0,
                 PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
                 PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_SubSequence__Swift_Collection_100701970
                );
      _Var9 = Swift::Collection::get_count();
      (**(code **)(local_e8 + 8))(pcVar15,lVar8);
      uVar19 = local_b0;
      local_e8 = _Var9 + -1;
      if (SBORROW8(_Var9,1)) {
                    /* WARNING: Does not return */
        pcVar17 = (code *)SoftwareBreakpoint(1,0x1002103bc);
        (*pcVar17)();
      }
      uStack_80 = local_b0;
      lStack_70 = local_a8;
      lVar7 = 0;
      FUN_10020f08c(0,&local_88);
      lVar6 = local_b8;
      lVar8 = local_110;
      lVar14 = (long)*(int *)(lVar7 + 0x34);
      bVar5 = Swift::Comparable::<__infix(param_1 + lVar14,param_2 + lVar14,local_110,local_b8);
      local_e0 = (long)*(int *)(local_188 + 0x34);
      local_f0 = *(code **)(lVar6 + 8);
      if (bVar5) {
        bVar5 = Swift::Equatable::___infix(param_1 + lVar14,param_1 + lVar14,lVar8);
        if (!bVar5) {
                    /* WARNING: Does not return */
          pcVar17 = (code *)SoftwareBreakpoint(1,0x1002103c0);
          (*pcVar17)();
        }
        local_f8 = *(code **)(local_c0 + 0x10);
        (*local_f8)(local_d8,param_1 + lVar14,lVar8);
        lVar16 = local_130;
        Swift::PartialRangeUpTo::init(local_130,lVar7,lVar8,lVar6);
        puVar2 = local_120;
        puVar11 = PTR_Swift__Swift__PartialRangeUpTo<undefined>_>Swift__RangeExpression_100702140;
        _swift_getWitnessTable
                  (PTR_Swift__Swift__PartialRangeUpTo<undefined>_>Swift__RangeExpression_100702140,
                   local_120);
        lVar20 = local_a8;
        lVar7 = local_d0;
        ___extension_in_Swift__Swift_Collection_subscript_getter___<A_where_A1:_Swift_RangeExpression,A_Index____A1_Bound>_A1___>_A_SubSequence
                  (local_d0,lVar16,uVar19,puVar2,local_a8,puVar11);
        (**(code **)(local_128 + 8))(lVar16,puVar2);
        lVar16 = local_c8;
        _swift_getAssociatedConformanceWitness
                  (lVar20,uVar19,local_c8,
                   PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
                   PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_SubSequence__Swift_Collection_100701970
                  );
        local_100 = lVar20;
        local_120 = (undefined *)Swift::Collection::get_count();
        local_108 = *(code **)(local_118 + 8);
        (*local_108)(lVar7,lVar16);
        bVar5 = Swift::Comparable::<__infix(param_1 + lVar14,param_2 + lVar14,lVar8,lVar6);
        pcVar17 = local_f8;
        lVar6 = local_180;
        if (!bVar5) {
                    /* WARNING: Does not return */
          pcVar17 = (code *)SoftwareBreakpoint(1,0x1002103c8);
          (*pcVar17)();
        }
        (*local_f8)(local_180,param_1 + lVar14,lVar8);
        lVar16 = local_170;
        (*pcVar17)(lVar6 + *(int *)(local_170 + 0x30),param_2 + lVar14,lVar8);
        lVar20 = local_168;
        lVar7 = local_178;
        (**(code **)(local_178 + 0x10))(local_168,lVar6,lVar16);
        lVar4 = local_c0;
        lVar12 = local_160;
        iVar1 = *(int *)(lVar16 + 0x30);
        pcVar17 = *(code **)(local_c0 + 0x20);
        (*pcVar17)(local_160,lVar20,lVar8);
        pcVar15 = *(code **)(lVar4 + 8);
        (*pcVar15)(lVar20 + iVar1,lVar8);
        (**(code **)(lVar7 + 0x20))(lVar20,lVar6,lVar16);
        puVar2 = local_150;
        (*pcVar17)(lVar12 + *(int *)(local_150 + 0x24),lVar20 + *(int *)(lVar16 + 0x30),lVar8);
        (*pcVar15)(lVar20,lVar8);
        lVar16 = local_a8;
        lVar6 = local_d0;
        __dispatch_thunk_of_Swift_Collection_subscript_getter____Swift_Range<A_Index>___>_A_SubSequence
                  (local_d0,lVar12,local_b0,local_a8);
        (**(code **)(local_158 + 8))(lVar12,puVar2);
        lVar7 = local_c8;
        _Var9 = Swift::Collection::get_count();
        (*local_108)(lVar6,lVar7);
        bVar5 = Swift::Equatable::___infix(param_2 + lVar14,param_2 + lVar14,lVar8,local_f0);
        if (!bVar5) {
                    /* WARNING: Does not return */
          pcVar17 = (code *)SoftwareBreakpoint(1,0x1002103d0);
          (*pcVar17)();
        }
        (*local_f8)(local_d8,param_2 + lVar14,lVar8);
        lVar14 = local_148;
        Swift::PartialRangeFrom::init(local_148,_Var9,lVar8,local_b8);
        puVar2 = local_138;
        puVar11 = PTR_Swift__Swift__PartialRangeFrom<undefined>_>Swift__RangeExpression_100702120;
        _swift_getWitnessTable
                  (PTR_Swift__Swift__PartialRangeFrom<undefined>_>Swift__RangeExpression_100702120,
                   local_138);
        ___extension_in_Swift__Swift_Collection_subscript_getter___<A_where_A1:_Swift_RangeExpression,A_Index____A1_Bound>_A1___>_A_SubSequence
                  (lVar6,lVar14,local_b0,puVar2,lVar16,puVar11);
        (**(code **)(local_140 + 8))(lVar14,puVar2);
        _Var10 = Swift::Collection::get_count();
        (*local_108)(lVar6,lVar7);
        if (SCARRY8(_Var9,_Var10)) {
                    /* WARNING: Does not return */
          pcVar17 = (code *)SoftwareBreakpoint(1,0x1002103d4);
          (*pcVar17)();
        }
        if (SCARRY8((long)local_120,_Var9)) {
                    /* WARNING: Does not return */
          pcVar17 = (code *)SoftwareBreakpoint(1,0x1002103d8);
          (*pcVar17)();
        }
        lVar8 = (long)local_120 + _Var9 + _Var10;
        if (SCARRY8((long)local_120 + _Var9,_Var10)) {
                    /* WARNING: Does not return */
          pcVar17 = (code *)SoftwareBreakpoint(1,0x1002103dc);
          (*pcVar17)();
        }
        lVar6 = local_e8 * lVar8;
        if (SUB168(SEXT816(local_e8) * SEXT816(lVar8),8) != lVar6 >> 0x3f) {
                    /* WARNING: Does not return */
          pcVar17 = (code *)SoftwareBreakpoint(1,0x1002103e0);
          (*pcVar17)();
        }
        lVar8 = _Var9 + _Var10 + lVar6;
        if (SCARRY8(_Var9 + _Var10,lVar6)) {
                    /* WARNING: Does not return */
          pcVar17 = (code *)SoftwareBreakpoint(1,0x1002103e4);
          (*pcVar17)();
        }
        lVar6 = lVar8 + (long)local_120;
        if (SCARRY8(lVar8,(long)local_120)) {
                    /* WARNING: Does not return */
          pcVar17 = (code *)SoftwareBreakpoint(1,0x1002103e8);
          (*pcVar17)();
        }
        lVar8 = lVar6 + _Var9;
        if (SCARRY8(lVar6,_Var9)) {
                    /* WARNING: Does not return */
          pcVar17 = (code *)SoftwareBreakpoint(1,0x100210024);
          (*pcVar17)();
        }
      }
      else {
        bVar5 = Swift::Equatable::___infix(param_2 + lVar14,param_2 + lVar14,lVar8);
        lVar16 = local_d8;
        if (!bVar5) {
                    /* WARNING: Does not return */
          pcVar17 = (code *)SoftwareBreakpoint(1,0x1002103c4);
          (*pcVar17)();
        }
        local_f8 = *(code **)(local_c0 + 0x10);
        (*local_f8)(local_d8,param_2 + lVar14,lVar8);
        lVar20 = local_130;
        Swift::PartialRangeUpTo::init(local_130,lVar7,lVar8,lVar6);
        puVar2 = local_120;
        puVar11 = PTR_Swift__Swift__PartialRangeUpTo<undefined>_>Swift__RangeExpression_100702140;
        _swift_getWitnessTable
                  (PTR_Swift__Swift__PartialRangeUpTo<undefined>_>Swift__RangeExpression_100702140,
                   local_120);
        lVar12 = local_a8;
        lVar6 = local_d0;
        ___extension_in_Swift__Swift_Collection_subscript_getter___<A_where_A1:_Swift_RangeExpression,A_Index____A1_Bound>_A1___>_A_SubSequence
                  (local_d0,lVar20,uVar19,puVar2,local_a8,puVar11);
        (**(code **)(local_128 + 8))(lVar20,puVar2);
        lVar7 = local_c8;
        _swift_getAssociatedConformanceWitness
                  (lVar12,uVar19,local_c8,
                   PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
                   PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_SubSequence__Swift_Collection_100701970
                  );
        _Var9 = Swift::Collection::get_count();
        pcVar17 = *(code **)(local_118 + 8);
        local_100 = _Var9;
        (*pcVar17)(lVar6,lVar7);
        bVar5 = Swift::Equatable::___infix(param_1 + lVar14,param_1 + lVar14,lVar8,local_f0);
        if (!bVar5) {
                    /* WARNING: Does not return */
          pcVar17 = (code *)SoftwareBreakpoint(1,0x1002103cc);
          (*pcVar17)();
        }
        (*local_f8)(lVar16,param_1 + lVar14,lVar8);
        lVar20 = local_b8;
        lVar16 = local_148;
        Swift::PartialRangeFrom::init(local_148,_Var9,lVar8,local_b8);
        puVar2 = local_138;
        puVar11 = PTR_Swift__Swift__PartialRangeFrom<undefined>_>Swift__RangeExpression_100702120;
        _swift_getWitnessTable
                  (PTR_Swift__Swift__PartialRangeFrom<undefined>_>Swift__RangeExpression_100702120,
                   local_138);
        ___extension_in_Swift__Swift_Collection_subscript_getter___<A_where_A1:_Swift_RangeExpression,A_Index____A1_Bound>_A1___>_A_SubSequence
                  (lVar6,lVar16,local_b0,puVar2,local_a8,puVar11);
        (**(code **)(local_140 + 8))(lVar16,puVar2);
        _Var9 = Swift::Collection::get_count();
        (*pcVar17)(lVar6,lVar7);
        if (local_e8 < 1) {
          lVar8 = _Var9 + local_100;
          if (SCARRY8(_Var9,local_100)) {
                    /* WARNING: Does not return */
            pcVar17 = (code *)SoftwareBreakpoint(1,0x1002103b0);
            (*pcVar17)();
          }
        }
        else {
          local_108 = (code *)_Var9;
          local_f0 = pcVar17;
          local_d8 = lVar12;
          bVar5 = Swift::Comparable::<__infix(param_2 + lVar14,param_1 + lVar14,lVar8,lVar20);
          pcVar17 = local_f8;
          lVar6 = local_180;
          if (!bVar5) {
                    /* WARNING: Does not return */
            pcVar17 = (code *)SoftwareBreakpoint(1,0x1002103ec);
            (*pcVar17)();
          }
          (*local_f8)(local_180,param_2 + lVar14,lVar8);
          lVar16 = local_170;
          (*pcVar17)(lVar6 + *(int *)(local_170 + 0x30),param_1 + lVar14,lVar8);
          lVar14 = local_168;
          lVar7 = local_178;
          (**(code **)(local_178 + 0x10))(local_168,lVar6,lVar16);
          lVar12 = local_c0;
          lVar20 = local_160;
          iVar1 = *(int *)(lVar16 + 0x30);
          pcVar17 = *(code **)(local_c0 + 0x20);
          (*pcVar17)(local_160,lVar14,lVar8);
          pcVar15 = *(code **)(lVar12 + 8);
          (*pcVar15)(lVar14 + iVar1,lVar8);
          (**(code **)(lVar7 + 0x20))(lVar14,lVar6,lVar16);
          puVar2 = local_150;
          (*pcVar17)(lVar20 + *(int *)(local_150 + 0x24),lVar14 + *(int *)(lVar16 + 0x30),lVar8);
          (*pcVar15)(lVar14,lVar8);
          lVar8 = local_d0;
          __dispatch_thunk_of_Swift_Collection_subscript_getter____Swift_Range<A_Index>___>_A_SubSequence
                    (local_d0,lVar20,local_b0,local_a8);
          (**(code **)(local_158 + 8))(lVar20,puVar2);
          lVar6 = local_c8;
          _Var9 = Swift::Collection::get_count();
          (*local_f0)(lVar8,lVar6);
          if (SCARRY8(local_100,_Var9)) {
                    /* WARNING: Does not return */
            pcVar17 = (code *)SoftwareBreakpoint(1,0x1002103f0);
            (*pcVar17)();
          }
          lVar8 = local_100 + _Var9 + (long)local_108;
          if (SCARRY8(local_100 + _Var9,(long)local_108)) {
                    /* WARNING: Does not return */
            pcVar17 = (code *)SoftwareBreakpoint(1,0x1002103f4);
            (*pcVar17)();
          }
          lVar6 = local_e8 * lVar8;
          if (SUB168(SEXT816(local_e8) * SEXT816(lVar8),8) != lVar6 >> 0x3f) {
                    /* WARNING: Does not return */
            pcVar17 = (code *)SoftwareBreakpoint(1,0x1002103f8);
            (*pcVar17)();
          }
          if (SCARRY8((long)local_108,lVar6)) {
                    /* WARNING: Does not return */
            pcVar17 = (code *)SoftwareBreakpoint(1,0x1002103fc);
            (*pcVar17)();
          }
          lVar8 = (long)local_108 + lVar6 + local_100;
          if (SCARRY8((long)local_108 + lVar6,local_100)) {
                    /* WARNING: Does not return */
            pcVar17 = (code *)SoftwareBreakpoint(1,0x1002103a0);
            (*pcVar17)();
          }
        }
      }
    }
  }
  else {
    FUN_10020f700(param_2,param_1,param_3,param_4);
    lVar8 = -param_2;
    if (SBORROW8(0,param_2)) {
                    /* WARNING: Does not return */
      pcVar17 = (code *)SoftwareBreakpoint(1,0x1002103b4);
      (*pcVar17)();
    }
  }
  return lVar8;
}

