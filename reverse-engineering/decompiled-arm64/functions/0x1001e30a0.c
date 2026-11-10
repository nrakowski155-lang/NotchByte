// rea decompile_all
// name: FUN_1001e30a0
// address: 0x1001e30a0
// body: available
// range: 0x1001e30a0-0x1001e3a53 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001001e3694 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

long FUN_1001e30a0(long param_1,long param_2,long param_3)

{
  undefined8 uVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  Optional OVar6;
  bool bVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  undefined *puVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  undefined8 unaff_x20;
  long lVar17;
  long lVar18;
  code *pcVar19;
  long lVar20;
  code *pcVar21;
  long lVar22;
  undefined1 auStack_210 [16];
  long alStack_200 [6];
  long local_1d0;
  long local_1c8;
  undefined8 local_1c0;
  long local_1b8;
  long local_1b0;
  long local_1a8;
  long local_1a0;
  long local_198;
  long local_190;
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
  undefined *local_128;
  long local_120;
  long local_118;
  long local_110;
  long local_108;
  long local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  long local_e0;
  long local_d8;
  long local_d0;
  code *local_c8;
  long local_c0;
  undefined8 local_90;
  long local_88;
  char local_80;
  
  puVar5 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar13 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  uVar1 = *(undefined8 *)(param_3 + 0x10);
  lVar12 = *(long *)(param_3 + 0x18);
  lVar8 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,lVar12,uVar1,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar9 = 0;
  _swift_getTupleTypeMetadata2(0,lVar8,lVar8,"lower upper ",0);
  puVar4 = 
  PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
  ;
  local_178 = *(long *)(lVar9 + -8);
  uVar14 = *(long *)(local_178 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_160 = (long)&local_1d0 - uVar14;
  lVar15 = local_160 - uVar14;
  lVar10 = lVar12;
  local_198 = lVar15;
  local_168 = lVar9;
  _swift_getAssociatedConformanceWitness
            (lVar12,uVar1,lVar8,puVar5,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  local_170 = (undefined *)Swift::Range::typeMetadataAccessor();
  puVar3 = PTR___associated_type_descriptor_for_Swift_Collection_SubSequence_100700fd8;
  local_180 = *(long *)(local_170 + -8);
  lVar15 = lVar15 - (*(long *)(local_180 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar9 = 0;
  local_190 = lVar15;
  _swift_getAssociatedTypeWitness
            (0,lVar12,uVar1,puVar5,
             PTR___associated_type_descriptor_for_Swift_Collection_SubSequence_100700fd8);
  local_150 = *(long *)(lVar9 + -8);
  uVar14 = *(long *)(local_150 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_188 = lVar15 - uVar14;
  lVar16 = local_188 - uVar14;
  lVar20 = *(long *)(param_3 + 0x20);
  uVar11 = 0xff;
  local_158 = lVar16;
  local_148 = lVar9;
  local_c8 = (code *)param_3;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(lVar12 + 8),uVar1,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar9 = 0;
  _swift_getAssociatedTypeWitness(0,lVar20,uVar11,puVar5,puVar3);
  local_118 = *(long *)(lVar9 + -8);
  lVar16 = lVar16 - (*(long *)(local_118 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar15 = 0xff;
  local_120 = lVar16;
  local_110 = lVar9;
  _swift_getAssociatedTypeWitness(0xff,lVar20,uVar11,puVar5,puVar13);
  lVar9 = lVar20;
  _swift_getAssociatedConformanceWitness(lVar20,uVar11,lVar15,puVar5,puVar4);
  local_f0 = lVar9;
  local_128 = (undefined *)Swift::PartialRangeFrom::typeMetadataAccessor();
  local_130 = *(long *)(local_128 + -8);
  lVar16 = lVar16 - (*(long *)(local_130 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar9 = 0;
  local_138 = lVar16;
  _swift_checkMetadataState(0,uVar11);
  local_d8 = *(long *)(lVar9 + -8);
  uVar14 = *(long *)(local_d8 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_100 = lVar16 - uVar14;
  lVar16 = local_100 - uVar14;
  local_f8 = lVar16;
  local_e8 = lVar9;
  OVar6 = Swift::Optional::typeMetadataAccessor();
  lVar9 = CONCAT71((int7)((ulong)lVar9 >> 8),OVar6.value);
  lVar17 = *(long *)(lVar9 + -8);
  uVar14 = *(long *)(lVar17 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_108 = lVar16 - uVar14;
  local_1a0 = local_108 - uVar14;
  lVar18 = local_1a0 - uVar14;
  lVar22 = *(long *)(lVar15 + -8);
  uVar14 = *(long *)(lVar22 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_140 = lVar18 - uVar14;
  lVar16 = local_140 - uVar14;
  local_e0 = lVar8;
  local_d0 = lVar16;
  local_c0 = lVar15;
  bVar7 = Swift::Comparable::<__infix(param_1,param_2,lVar8);
  if (bVar7) {
    lVar8 = 0;
    local_1a8 = lVar20;
    FUN_1001e1c88(0,uVar1,lVar12,lVar20);
    local_c8 = *(code **)(lVar17 + 0x10);
    local_1b0 = lVar8;
    (*local_c8)(lVar18,param_1 + *(int *)(lVar8 + 0x2c),lVar9);
    pcVar21 = *(code **)(lVar22 + 0x30);
    lVar20 = lVar18;
    (*pcVar21)(lVar18,1,local_c0);
    lVar15 = local_c0;
    lVar8 = local_d0;
    if ((int)lVar20 == 1) {
      (**(code **)(lVar17 + 8))(lVar18,lVar9);
      lVar12 = 0;
    }
    else {
      local_1d0 = lVar17;
      local_1c8 = lVar9;
      local_1c0 = uVar1;
      local_1b8 = lVar12;
      (**(code **)(lVar22 + 0x20))(local_d0,lVar18,local_c0);
      lVar12 = local_e0;
      bVar7 = Swift::Equatable::___infix(param_1,param_2,local_e0,*(undefined8 *)(lVar10 + 8));
      if (bVar7) {
        pcVar19 = (code *)&local_88;
        __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
                  (pcVar19,param_1,local_1c0,local_1b8);
        lVar17 = local_d8;
        lVar16 = local_e8;
        lVar9 = local_100;
        (**(code **)(local_d8 + 0x10))(local_100);
        (*pcVar19)(&local_88,0);
        lVar10 = local_108;
        (*local_c8)(local_108,param_2 + *(int *)(local_1b0 + 0x2c),local_1c8);
        lVar12 = lVar10;
        (*pcVar21)(lVar10,1,lVar15);
        if ((int)lVar12 == 1) {
                    /* WARNING: Does not return */
          pcVar21 = (code *)SoftwareBreakpoint(1,0x1001e3a54);
          (*pcVar21)();
        }
        lVar12 = Swift::Collection::_distance();
        (**(code **)(lVar17 + 8))(lVar9,lVar16);
        pcVar21 = *(code **)(lVar22 + 8);
        (*pcVar21)(lVar8,lVar15);
        (*pcVar21)(lVar10,lVar15);
      }
      else {
        pcVar21 = (code *)&local_88;
        __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
                  (pcVar21,param_1,local_1c0,local_1b8);
        lVar17 = local_e8;
        lVar9 = local_f8;
        (**(code **)(local_d8 + 0x10))(local_f8);
        (*pcVar21)(&local_88,0);
        lVar18 = local_d0;
        lVar8 = local_f0;
        bVar7 = Swift::Equatable::___infix(local_d0,local_d0,lVar15,*(undefined8 *)(local_f0 + 8));
        if (!bVar7) {
                    /* WARNING: Does not return */
          pcVar21 = (code *)SoftwareBreakpoint(1,0x1001e3a44);
          (*pcVar21)();
        }
        local_100 = lVar22;
        (**(code **)(lVar22 + 0x10))(local_140,lVar18,lVar15);
        lVar18 = local_138;
        Swift::PartialRangeFrom::init(local_138,&local_88,lVar15,lVar8);
        puVar3 = local_128;
        puVar13 = PTR_Swift__Swift__PartialRangeFrom<undefined>_>Swift__RangeExpression_100702120;
        _swift_getWitnessTable
                  (PTR_Swift__Swift__PartialRangeFrom<undefined>_>Swift__RangeExpression_100702120,
                   local_128);
        lVar15 = local_120;
        lVar8 = local_1a8;
        ___extension_in_Swift__Swift_Collection_subscript_getter___<A_where_A1:_Swift_RangeExpression,A_Index____A1_Bound>_A1___>_A_SubSequence
                  (local_120,lVar18,lVar17,puVar3,local_1a8,puVar13);
        (**(code **)(local_130 + 8))(lVar18,puVar3);
        (**(code **)(local_d8 + 8))(lVar9,lVar17);
        lVar9 = local_110;
        _swift_getAssociatedConformanceWitness
                  (lVar8,lVar17,local_110,
                   PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
                   PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_SubSequence__Swift_Collection_100701970
                  );
        local_d8 = Swift::Collection::get_count();
        (**(code **)(local_118 + 8))(lVar15,lVar9);
        bVar7 = Swift::Comparable::<__infix(param_1,param_2,lVar12,lVar10);
        lVar10 = local_198;
        if (!bVar7) {
                    /* WARNING: Does not return */
          pcVar21 = (code *)SoftwareBreakpoint(1,0x1001e3a48);
          (*pcVar21)();
        }
        lVar18 = *(long *)(lVar12 + -8);
        pcVar21 = *(code **)(lVar18 + 0x10);
        (*pcVar21)(local_198,param_1,lVar12);
        lVar15 = local_168;
        (*pcVar21)(lVar10 + *(int *)(local_168 + 0x30),param_2,lVar12);
        lVar17 = local_160;
        lVar8 = local_178;
        (**(code **)(local_178 + 0x10))(local_160,lVar10,lVar15);
        lVar9 = local_190;
        iVar2 = *(int *)(lVar15 + 0x30);
        pcVar19 = *(code **)(lVar18 + 0x20);
        (*pcVar19)(local_190,lVar17,lVar12);
        pcVar21 = *(code **)(lVar18 + 8);
        (*pcVar21)(lVar17 + iVar2,lVar12);
        (**(code **)(lVar8 + 0x20))(lVar17,lVar10,lVar15);
        puVar3 = local_170;
        (*pcVar19)(lVar9 + *(int *)(local_170 + 0x24),lVar17 + *(int *)(lVar15 + 0x30),lVar12);
        (*pcVar21)(lVar17,lVar12);
        lVar10 = local_1b8;
        uVar1 = local_1c0;
        __dispatch_thunk_of_Swift_Collection_subscript_getter____Swift_Range<A_Index>___>_A_SubSequence
                  (local_188,lVar9,local_1c0,local_1b8);
        (**(code **)(local_180 + 8))(lVar9,puVar3);
        lVar8 = local_148;
        lVar15 = lVar10;
        _swift_getAssociatedConformanceWitness
                  (lVar10,uVar1,local_148,
                   PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
                   PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_SubSequence__Swift_Collection_100701970
                  );
        lVar12 = local_158;
        (extension_Swift)::Swift::Collection::_dropFirst(1);
        local_90 = 0;
        *(undefined8 *)(lVar16 + -0x20) = uVar1;
        *(long *)(lVar16 + -0x18) = lVar10;
        lVar9 = local_1a8;
        *(long *)(lVar16 + -0x10) = local_1a8;
        (extension_Swift)::Swift::Sequence::_reduce
                  (&local_88,&local_90,FUN_1001e6a7c,lVar16 + -0x30,lVar8,
                   PTR___type_metadata_for_Swift_Int_100701880,*(undefined8 *)(lVar15 + 8));
        (**(code **)(local_150 + 8))(lVar12,lVar8);
        lVar15 = local_88;
        lVar8 = local_1a0;
        lVar12 = local_1c8;
        (*local_c8)(local_1a0,param_2 + *(int *)(local_1b0 + 0x2c),local_1c8);
        *(undefined8 *)(lVar16 + -0x30) = uVar1;
        *(long *)(lVar16 + -0x28) = lVar10;
        *(long *)(lVar16 + -0x20) = lVar9;
        *(undefined8 *)(lVar16 + -0x18) = unaff_x20;
        *(long *)(lVar16 + -0x10) = param_2;
        FUN_1001c7aac(&local_88,FUN_1001e6a98,lVar16 + -0x40,lVar12,
                      PTR___type_metadata_for_Swift_Never_100702648,
                      PTR___type_metadata_for_Swift_Int_100701880,
                      PTR___protocol_witness_table_for_Swift_Never___Swift_Error_in_Swift_100702658)
        ;
        (**(code **)(local_1d0 + 8))(lVar8,lVar12);
        (**(code **)(local_100 + 8))(local_d0,local_c0);
        lVar10 = local_d8 + lVar15;
        if (SCARRY8(local_d8,lVar15)) {
                    /* WARNING: Does not return */
          pcVar21 = (code *)SoftwareBreakpoint(1,0x1001e3a4c);
          (*pcVar21)();
        }
        lVar9 = 0;
        if (local_80 == '\0') {
          lVar9 = local_88;
        }
        lVar12 = lVar10 + lVar9;
        if (SCARRY8(lVar10,lVar9)) {
                    /* WARNING: Does not return */
          pcVar21 = (code *)SoftwareBreakpoint(1,0x1001e3a50);
          (*pcVar21)();
        }
      }
    }
  }
  else {
    FUN_1001e30a0(param_2,param_1,local_c8);
    lVar12 = -param_2;
    if (SBORROW8(0,param_2)) {
                    /* WARNING: Does not return */
      pcVar21 = (code *)SoftwareBreakpoint(1,0x1001e34ac);
      (*pcVar21)();
    }
  }
  return lVar12;
}

