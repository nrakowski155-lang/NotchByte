// rea decompile_all
// name: FUN_10020b5e4
// address: 0x10020b5e4
// body: available
// range: 0x10020b5e4-0x10020ba9f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010020b7c0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined8 FUN_10020b5e4(long param_1)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  bool bVar4;
  long lVar5;
  undefined8 uVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  ArraySlice AVar10;
  undefined *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  __int64 _Var14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  long unaff_x20;
  undefined8 uVar18;
  long lVar19;
  code *pcVar20;
  undefined1 *puVar21;
  long lVar22;
  long alStack_180 [4];
  undefined1 auStack_160 [8];
  undefined *local_158;
  undefined *local_150;
  undefined *local_148;
  long local_140;
  long local_e0 [2];
  long local_d0;
  __int64 _Stack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  long local_a8;
  long local_a0;
  __int64 _Stack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long local_78;
  byte local_70;
  
  uVar13 = *(undefined8 *)(param_1 + 0x10);
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  lVar5 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar1,uVar13,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar15 = *(long *)(lVar5 + -8);
  uVar16 = *(long *)(lVar15 + 0x40) + 0xfU & 0xfffffffffffffff0;
  puVar21 = auStack_160 + -uVar16;
  lVar22 = (long)puVar21 - uVar16;
  lVar19 = *(long *)(unaff_x20 + *(int *)(param_1 + 0x28));
  lVar2 = lVar19 + -1;
  if (SBORROW8(lVar19,1)) {
                    /* WARNING: Does not return */
    pcVar20 = (code *)SoftwareBreakpoint(1,0x10020ba90);
    (*pcVar20)();
  }
  lVar17 = (long)*(int *)(param_1 + 0x2c);
  local_d0 = *(undefined8 *)(unaff_x20 + lVar17);
  uVar6 = 0;
  local_a8 = lVar19;
  Swift::Array<undefined>::typeMetadataAccessor();
  puVar7 = &DAT_10076cad8;
  local_140 = lVar19;
  FUN_1001be828();
  puVar8 = PTR_Swift__Swift__Array<undefined>_>Swift__MutableCollection_100701708;
  _swift_getWitnessTable
            (PTR_Swift__Swift__Array<undefined>_>Swift__MutableCollection_100701708,uVar6);
  puVar9 = &DAT_10076cae0;
  FUN_1001d7668(&DAT_10076cae0,&DAT_10076cad8,
                PTR_Swift__Swift__PartialRangeFrom<undefined>_>Swift__RangeExpression_100702120);
  local_150 = puVar9;
  local_148 = puVar7;
  ___extension_in_Swift__Swift_MutableCollection_subscript_getter___<A_where_A1:_Swift_RangeExpression,A_Index____A1_Bound>_A1___>_A_SubSequence
            (&local_a0,&local_a8,uVar6,puVar7,puVar8);
  _Stack_c8 = _Stack_98;
  local_d0 = local_a0;
  uStack_b8 = uStack_88;
  uStack_c0 = uStack_90;
  *(undefined8 *)(lVar22 + -0x20) = uVar13;
  *(undefined8 *)(lVar22 + -0x18) = uVar1;
  *(long *)(lVar22 + -0x10) = unaff_x20;
  *(long *)(lVar22 + -8) = lVar2;
  AVar10 = Swift::ArraySlice::typeMetadataAccessor();
  _swift_getWitnessTable
            (PTR_Swift__Swift__ArraySlice<undefined>_>Swift__Collection_100701cf8,AVar10.unknown);
  (extension_Swift)::Swift::Collection::_firstIndex();
  _swift_unknownObjectRelease(local_a0);
  if ((local_70 & 1) == 0) {
    local_d0 = local_78;
    local_a0 = lVar2;
    (extension_Swift)::Swift::MutableCollection::_swapAt();
LAB_10020ba64:
    uVar13 = 1;
  }
  else {
    _Stack_98 = Swift::Array<undefined>::get_endIndex(AVar10.unknown,lVar5);
    lVar3 = local_140;
    if (_Stack_98 < local_140) {
                    /* WARNING: Does not return */
      pcVar20 = (code *)SoftwareBreakpoint(1,0x10020ba94);
      (*pcVar20)();
    }
    local_a0 = local_140;
    puVar11 = PTR_Swift__Swift__Array<undefined>_>Swift__BidirectionalCollection_100701700;
    _swift_getWitnessTable
              (PTR_Swift__Swift__Array<undefined>_>Swift__BidirectionalCollection_100701700,uVar6);
    FUN_10021f458(&local_a0,uVar6,puVar11,puVar8);
    puVar9 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
    puVar7 = 
    PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
    ;
    if (SBORROW8(lVar2,1)) {
                    /* WARNING: Does not return */
      pcVar20 = (code *)SoftwareBreakpoint(1,0x10020ba98);
      (*pcVar20)();
    }
    if (-1 < lVar19 + -2) {
      uVar18 = *(undefined8 *)(unaff_x20 + lVar17);
      lVar2 = lVar3 + -3;
      local_158 = puVar11;
      local_a8 = lVar19 + -2;
      do {
        lVar19 = lVar2;
        Swift::Array<undefined>::get_subscript(lVar22,lVar19 + 1,uVar18,lVar5);
        if (SCARRY8(lVar19 + 1,1)) {
                    /* WARNING: Does not return */
          pcVar20 = (code *)SoftwareBreakpoint(1,0x10020ba8c);
          (*pcVar20)();
        }
        Swift::Array<undefined>::get_subscript(puVar21,lVar19 + 2,uVar18,lVar5);
        uVar12 = uVar1;
        _swift_getAssociatedConformanceWitness(uVar1,uVar13,lVar5,puVar9,puVar7);
        bVar4 = Swift::Comparable::>__infix(lVar22,puVar21,lVar5,uVar12);
        pcVar20 = *(code **)(lVar15 + 8);
        (*pcVar20)(puVar21,lVar5);
        (*pcVar20)(lVar22,lVar5);
        if (!bVar4) {
          local_d0 = *(undefined8 *)(unaff_x20 + lVar17);
          local_e0[0] = lVar19 + 1;
          ___extension_in_Swift__Swift_MutableCollection_subscript_getter___<A_where_A1:_Swift_RangeExpression,A_Index____A1_Bound>_A1___>_A_SubSequence
                    (&local_a0,local_e0,uVar6,local_148,puVar8,local_150);
          lVar2 = local_a0;
          _Stack_c8 = _Stack_98;
          local_d0 = local_a0;
          uStack_b8 = uStack_88;
          uStack_c0 = uStack_90;
          *(undefined8 *)(lVar22 + -0x20) = uVar13;
          *(undefined8 *)(lVar22 + -0x18) = uVar1;
          *(long *)(lVar22 + -0x10) = unaff_x20;
          *(long **)(lVar22 + -8) = &local_a8;
          _swift_getWitnessTable
                    (PTR_Swift__Swift__ArraySlice<undefined>_>Swift__BidirectionalCollection_100701ce0
                     ,AVar10.unknown);
          (extension_Swift)::Swift::BidirectionalCollection::_lastIndex();
          _swift_unknownObjectRelease(lVar2);
          if (local_70 != 1) {
            local_a0 = local_a8;
            local_d0 = local_78;
            (extension_Swift)::Swift::MutableCollection::_swapAt();
          }
          lVar2 = local_a8 + 1;
          if (SCARRY8(local_a8,1)) {
                    /* WARNING: Does not return */
            pcVar20 = (code *)SoftwareBreakpoint(1,0x10020ba9c);
            (*pcVar20)();
          }
          _Var14 = Swift::Array<undefined>::get_endIndex(local_e0,lVar5);
          if (_Var14 < lVar2) {
                    /* WARNING: Does not return */
            pcVar20 = (code *)SoftwareBreakpoint(1,0x10020baa0);
            (*pcVar20)();
          }
          local_a0 = lVar2;
          _Stack_98 = _Var14;
          FUN_10021f458(&local_a0,uVar6,local_158,puVar8);
          goto LAB_10020ba64;
        }
        lVar2 = lVar19 + -1;
        local_a8 = lVar19;
      } while (0 < lVar19 + 1);
    }
    uVar13 = 0;
  }
  return uVar13;
}

