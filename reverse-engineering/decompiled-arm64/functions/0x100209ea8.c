// rea decompile_all
// name: FUN_100209ea8
// address: 0x100209ea8
// body: available
// range: 0x100209ea8-0x10020a45f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100209ea8(undefined8 *param_1,undefined8 *param_2,long param_3,code *param_4,
                  undefined8 param_5,long *param_6,long param_7,long param_8)

{
  __int64 count;
  __int64 count_00;
  undefined1 *puVar1;
  undefined8 *puVar2;
  UnsafeMutablePointer UVar3;
  Optional OVar4;
  long lVar5;
  undefined7 extraout_var;
  long lVar6;
  long lVar7;
  UnsafeMutableBufferPointer UVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  Slice SVar12;
  ulong uVar13;
  UnsafeMutableBufferPointer UVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  long unaff_x21;
  long lVar18;
  long lVar19;
  long lVar20;
  undefined8 uVar21;
  code *pcVar22;
  code *pcVar23;
  undefined1 auStack_130 [8];
  long local_128;
  undefined1 *local_120;
  undefined8 *local_118;
  long *local_110;
  long local_108;
  UnsafeMutableBufferPointer local_100;
  long local_f8;
  undefined8 *local_f0;
  long local_e8;
  long local_e0;
  undefined8 local_d8;
  code *local_d0;
  undefined8 uStack_c8;
  undefined *local_c0;
  long local_b8;
  UnsafeMutablePointer local_b0;
  undefined *local_a8;
  undefined *local_a0;
  undefined *local_98;
  undefined1 auStack_90 [32];
  long local_70 [2];
  long local_58;
  
  uVar21 = *(undefined8 *)(param_8 + 8);
  lVar5 = 0;
  local_118 = param_2;
  local_110 = param_6;
  local_f0 = param_1;
  local_e8 = param_3;
  local_d0 = param_4;
  uStack_c8 = param_5;
  _swift_getAssociatedTypeWitness
            (0,uVar21,param_7,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar19 = *(long *)(lVar5 + -8);
  uVar15 = *(long *)(lVar19 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_120 = auStack_130 + -uVar15;
  uVar15 = (long)local_120 - uVar15;
  OVar4 = Swift::Optional::typeMetadataAccessor();
  lVar18 = uVar15 - (*(long *)(*(long *)(CONCAT71(extraout_var,OVar4.value) + -8) + 0x40) + 0xfU &
                    0xfffffffffffffff0);
  lVar20 = *(long *)(param_7 + -8);
  lVar17 = lVar18 - (*(long *)(lVar20 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar6 = 0;
  local_d8 = uVar21;
  local_b8 = param_7;
  _swift_getAssociatedTypeWitness
            (0,uVar21,param_7,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  local_f8 = *(long *)(lVar6 + -8);
  lVar16 = *(long *)(local_f8 + 0x40);
  UVar8.unknown = (undefined *)*local_f0;
  lVar7 = local_f0[1];
  local_100.unknown = UVar8.unknown;
  local_a8 = (undefined *)lVar6;
  Swift::UnsafeMutableBufferPointer::_get_baseAddress(UVar8);
  lVar6 = local_b8;
  if (UVar8.unknown == (undefined *)0x0) {
                    /* WARNING: Does not return */
    pcVar23 = (code *)SoftwareBreakpoint(1,0x10020a450);
    (*pcVar23)();
  }
  local_e0 = *(long *)(lVar19 + 0x48);
  local_128 = local_e0 * lVar7;
  local_b0.unknown = UVar8.unknown + local_128;
  local_108 = lVar7;
  local_c0 = UVar8.unknown;
  (**(code **)(lVar20 + 0x10))(lVar17,local_e8,local_b8);
  uVar21 = local_d8;
  Swift::Sequence::_makeIterator();
  _swift_getAssociatedConformanceWitness
            (uVar21,lVar6,local_a8,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_conformance_descriptor_for_Swift_Sequence_Swift_Sequence_Iterator__Swift_IteratorProtocol_100701540
            );
  local_d8 = uVar21;
  local_b8 = lVar17 - (lVar16 + 0xfU & 0xfffffffffffffff0);
  Swift::IteratorProtocol::_next();
  pcVar23 = *(code **)(lVar19 + 0x30);
  lVar7 = lVar18;
  (*pcVar23)(lVar18,1,lVar5);
  puVar1 = local_120;
  if ((int)lVar7 != 1) {
    pcVar22 = *(code **)(lVar19 + 0x20);
    local_e8 = -local_e0;
    do {
      (*pcVar22)(uVar15,lVar18,lVar5);
      uVar13 = uVar15;
      (*local_d0)();
      if (unaff_x21 != 0) {
        (**(code **)(lVar19 + 8))(uVar15,lVar5);
        (**(code **)(local_f8 + 8))(local_b8,local_a8);
        UVar8.unknown = local_100.unknown;
        UVar14.unknown = local_100.unknown;
        Swift::UnsafeMutableBufferPointer::_get_baseAddress(local_100);
        UVar3.unknown = local_b0.unknown;
        lVar7 = local_e0;
        if (UVar14.unknown == (undefined *)0x0) {
                    /* WARNING: Does not return */
          pcVar23 = (code *)SoftwareBreakpoint(1,0x10020a458);
          (*pcVar23)();
        }
        if (local_e0 == 0) {
                    /* WARNING: Does not return */
          pcVar23 = (code *)SoftwareBreakpoint(1,0x10020a444);
          (*pcVar23)();
        }
        lVar6 = (long)local_c0 - (long)UVar14.unknown;
        if ((lVar6 == -0x8000000000000000) && (local_e0 == -1)) {
                    /* WARNING: Does not return */
          pcVar23 = (code *)SoftwareBreakpoint(1,0x10020a448);
          (*pcVar23)();
        }
        UVar14.unknown = UVar8.unknown;
        Swift::UnsafeMutableBufferPointer::_get_baseAddress(UVar8);
        if (UVar14.unknown == (undefined *)0x0) {
                    /* WARNING: Does not return */
          pcVar23 = (code *)SoftwareBreakpoint(1,0x10020a45c);
          (*pcVar23)();
        }
        lVar5 = local_128 - (long)UVar3.unknown;
        if ((UVar14.unknown + lVar5 == (undefined *)0x8000000000000000) && (lVar7 == -1)) {
                    /* WARNING: Does not return */
          pcVar23 = (code *)SoftwareBreakpoint(1,0x10020a44c);
          (*pcVar23)();
        }
        Swift::UnsafeMutableBufferPointer::_get_baseAddress(UVar8);
        if (UVar8.unknown != (undefined *)0x0) {
          count = 0;
          if (lVar7 != 0) {
            count = lVar6 / lVar7;
          }
          count_00 = 0;
          if (lVar7 != 0) {
            count_00 = (long)(UVar14.unknown + lVar5) / lVar7;
          }
          Swift::UnsafeMutablePointer::deinitialize(count,(UnsafeMutablePointer)UVar8.unknown);
          Swift::UnsafeMutablePointer::deinitialize(count_00,UVar3);
          _swift_willThrow();
          return;
        }
                    /* WARNING: Does not return */
        pcVar23 = (code *)SoftwareBreakpoint(1,0x10020a460);
        (*pcVar23)();
      }
      if ((uVar13 & 1) == 0) {
        (**(code **)(lVar19 + 0x10))(puVar1,uVar15,lVar5);
        puVar9 = local_c0;
        (*pcVar22)(local_c0,puVar1,lVar5);
        (**(code **)(lVar19 + 8))(uVar15,lVar5);
        local_c0 = puVar9 + local_e0;
      }
      else {
        puVar9 = local_b0.unknown + local_e8;
        (**(code **)(lVar19 + 0x10))(puVar1,uVar15,lVar5);
        local_b0.unknown = puVar9;
        (*pcVar22)(puVar9,puVar1,lVar5);
        (**(code **)(lVar19 + 8))(uVar15,lVar5);
      }
      Swift::IteratorProtocol::_next();
      lVar7 = lVar18;
      (*pcVar23)(lVar18,1,lVar5);
    } while ((int)lVar7 != 1);
  }
  (**(code **)(local_f8 + 8))(local_b8,local_a8);
  puVar9 = local_c0;
  if (local_c0 != local_b0.unknown) {
                    /* WARNING: Does not return */
    pcVar23 = (code *)SoftwareBreakpoint(1,0x10020a438);
    (*pcVar23)();
  }
  UVar8.unknown = local_100.unknown;
  Swift::UnsafeMutableBufferPointer::_get_baseAddress(local_100);
  if (UVar8.unknown == (undefined *)0x0) {
                    /* WARNING: Does not return */
    pcVar23 = (code *)SoftwareBreakpoint(1,0x10020a454);
    (*pcVar23)();
  }
  if (local_e0 == 0) {
                    /* WARNING: Does not return */
    pcVar23 = (code *)SoftwareBreakpoint(1,0x10020a43c);
    (*pcVar23)();
  }
  if (((long)puVar9 - (long)UVar8.unknown == -0x8000000000000000) && (local_e0 == -1)) {
                    /* WARNING: Does not return */
    pcVar23 = (code *)SoftwareBreakpoint(1,0x10020a440);
    (*pcVar23)();
  }
  lVar7 = 0;
  if (local_e0 != 0) {
    lVar7 = ((long)puVar9 - (long)UVar8.unknown) / local_e0;
  }
  local_70[0] = lVar7;
  local_58 = lVar7;
  UVar8 = Swift::UnsafeMutableBufferPointer::typeMetadataAccessor();
  puVar9 = &DAT_10076cad8;
  FUN_1001be828();
  puVar10 = 
  PTR_Swift__Swift__UnsafeMutableBufferPointer<undefined>_>Swift__MutableCollection_100701b30;
  local_a8 = puVar9;
  _swift_getWitnessTable
            (PTR_Swift__Swift__UnsafeMutableBufferPointer<undefined>_>Swift__MutableCollection_100701b30
             ,UVar8.unknown);
  puVar11 = &DAT_10076cae0;
  FUN_1001d7668(&DAT_10076cae0,&DAT_10076cad8,
                PTR_Swift__Swift__PartialRangeFrom<undefined>_>Swift__RangeExpression_100702120);
  puVar2 = local_f0;
  ___extension_in_Swift__Swift_MutableCollection_subscript_getter___<A_where_A1:_Swift_RangeExpression,A_Index____A1_Bound>_A1___>_A_SubSequence
            (auStack_90,&local_58,UVar8.unknown,puVar9,puVar10,puVar11);
  _swift_getWitnessTable
            (PTR_Swift__Swift__UnsafeMutableBufferPointer<undefined>_>Swift__Collection_100701b38,
             UVar8.unknown);
  SVar12 = Swift::Slice::typeMetadataAccessor();
  puVar9 = 
  PTR_Swift__Swift__UnsafeMutableBufferPointer<undefined>_>Swift__BidirectionalCollection_100701b28;
  _swift_getWitnessTable
            (PTR_Swift__Swift__UnsafeMutableBufferPointer<undefined>_>Swift__BidirectionalCollection_100701b28
             ,UVar8.unknown);
  local_98 = puVar9;
  _swift_getWitnessTable
            (PTR__Swift__Swift__Slice<undefined>_>Swift__BidirectionalCollection_100702698,
             SVar12.unknown,&local_98);
  local_a0 = puVar10;
  _swift_getWitnessTable
            (PTR__Swift__Swift__Slice<undefined>_>Swift__MutableCollection_1007026a0,SVar12.unknown,
             &local_a0);
  (extension_Swift)::Swift::MutableCollection::_reverse();
  FUN_10020a480(auStack_90,local_70,UVar8.unknown,local_a8,puVar10,puVar11);
  *local_118 = puVar2[1];
  *local_110 = lVar7;
  return;
}

