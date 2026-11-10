// rea decompile_all
// name: FUN_1001d6974
// address: 0x1001d6974
// body: available
// range: 0x1001d6974-0x1001d6edf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001001d6a5c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1001d6974(long param_1)

{
  undefined8 uVar1;
  long lVar2;
  byte bVar3;
  long lVar4;
  bool bVar5;
  long lVar6;
  undefined8 uVar7;
  __int64 _Var8;
  long lVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  _ContiguousArrayBuffer<undefined> _Var15;
  long lVar16;
  ulong uVar17;
  code *pcVar18;
  long unaff_x20;
  _ArrayBuffer _Var19;
  long lVar20;
  long lVar21;
  long lVar22;
  ulong local_140;
  long local_138;
  long local_130;
  long local_128;
  long local_120;
  long local_118;
  code *local_110;
  undefined8 local_108;
  undefined8 local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  long local_e0;
  undefined *local_b8;
  undefined *puStack_b0;
  long local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  long local_90;
  long lStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  
  uVar1 = *(undefined8 *)(param_1 + 0x10);
  lVar2 = *(long *)(param_1 + 0x18);
  lVar6 = 0;
  _swift_getAssociatedTypeWitness();
  local_120 = *(long *)(lVar6 + -8);
  uVar17 = *(long *)(local_120 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_f0 = (long)&local_140 - uVar17;
  local_e8 = local_f0 - uVar17;
  local_f8 = (long)*(int *)(param_1 + 0x28);
  local_80 = *(undefined8 *)(unaff_x20 + local_f8);
  uVar7 = 0;
  Swift::Array<undefined>::typeMetadataAccessor();
  _swift_getWitnessTable(PTR_Swift__Swift__Array<undefined>_>Swift__Collection_100701730,uVar7);
  local_100 = uVar7;
  bVar5 = (extension_Swift)::Swift::Collection::get_isEmpty();
  if (bVar5) {
LAB_1001d6a44:
    FUN_1001d6ee0(unaff_x20,uVar1,lVar2);
  }
  else {
    _Var8 = Swift::Array<undefined>::get_count(uVar7,lVar6);
    lVar22 = local_f8;
    lVar21 = _Var8 + -1;
    if (SBORROW8(_Var8,1)) {
                    /* WARNING: Does not return */
      pcVar18 = (code *)SoftwareBreakpoint(1,0x1001d6ee0);
      (*pcVar18)();
    }
    Swift::Array<undefined>::_makeMutableAndUnique(local_100);
    _Var19.unknown = *(undefined **)(unaff_x20 + lVar22);
    FUN_100086ca4(lVar21,_Var19.unknown,lVar6);
    Swift::_ArrayBuffer::get__native(_Var19);
    lVar20 = local_120;
    bVar3 = *(byte *)(local_120 + 0x50);
    _swift_release();
    uVar17 = (ulong)bVar3 + 0x20 & ((ulong)bVar3 ^ 0xffffffffffffffff);
    local_e0 = *(long *)(lVar20 + 0x48);
    Swift::Collection::_formIndex();
    lVar4 = local_e8;
    lVar16 = *(long *)(unaff_x20 + lVar22);
    Swift::Array<undefined>::get_subscript(local_e8,lVar21,lVar16,lVar6);
    lVar22 = local_f0;
    Swift::Collection::_get_endIndex();
    lVar9 = lVar2;
    _swift_getAssociatedConformanceWitness
              (lVar2,uVar1,lVar6,
               PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
               PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
              );
    local_108 = *(undefined8 *)(lVar9 + 8);
    bVar5 = Swift::Equatable::___infix(lVar4,lVar22,lVar6);
    pcVar18 = *(code **)(lVar20 + 8);
    (*pcVar18)(lVar22,lVar6);
    local_110 = pcVar18;
    (*pcVar18)(lVar4,lVar6);
    local_140 = uVar17;
    local_138 = lVar21;
    local_130 = lVar21;
    if (bVar5) {
      while( true ) {
        lVar20 = local_e8;
        Swift::Array<undefined>::get_subscript(local_e8,lVar21,lVar16,lVar6);
        lVar22 = local_f0;
        Swift::Collection::_get_endIndex();
        bVar5 = Swift::Equatable::___infix(lVar20,lVar22,lVar6,local_108);
        pcVar18 = local_110;
        (*local_110)(lVar22,lVar6);
        (*pcVar18)(lVar20,lVar6);
        lVar20 = local_f8;
        uVar7 = local_100;
        lVar22 = local_130;
        if (!bVar5) break;
        lVar4 = local_130 + -1;
        if (SBORROW8(local_130,1)) {
                    /* WARNING: Does not return */
          pcVar18 = (code *)SoftwareBreakpoint(1,0x1001d6ed8);
          (*pcVar18)();
        }
        if (lVar4 < 0) goto LAB_1001d6a44;
        Swift::Array<undefined>::_makeMutableAndUnique(local_100);
        _Var19.unknown = *(undefined **)(unaff_x20 + lVar20);
        FUN_100086ca4(lVar4,_Var19.unknown,lVar6);
        Swift::_ArrayBuffer::get__native(_Var19);
        _swift_release();
        Swift::Collection::_formIndex();
        lVar16 = *(long *)(unaff_x20 + lVar20);
        local_90 = lVar16;
        _swift_getWitnessTable
                  (PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728,uVar7
                  );
        puVar14 = PTR___protocol_witness_table_for_Swift_Int___Swift_Strideable_in_Swift_1007018b0;
        (extension_Swift)::Swift::RandomAccessCollection::_get_indices();
        uStack_98 = uStack_78;
        local_a0 = local_80;
        local_a8 = lVar22;
        puVar10 = &DAT_10076cac0;
        local_130 = lVar4;
        FUN_1001be828(&DAT_10076cac0);
        puVar11 = &DAT_10076cad8;
        FUN_1001be828();
        puVar12 = puVar11;
        FUN_1001d6054();
        local_b8 = puVar14;
        puVar13 = PTR__Swift__Swift__Range<undefined>_>Swift__Collection_100701ae8;
        puStack_b0 = puVar12;
        _swift_getWitnessTable
                  (PTR__Swift__Swift__Range<undefined>_>Swift__Collection_100701ae8,puVar10,
                   &local_b8);
        puVar14 = &DAT_10076cae0;
        FUN_1001d7668(&DAT_10076cae0,&DAT_10076cad8,
                      PTR_Swift__Swift__PartialRangeFrom<undefined>_>Swift__RangeExpression_100702120
                     );
        ___extension_in_Swift__Swift_Collection_subscript_getter___<A_where_A1:_Swift_RangeExpression,A_Index____A1_Bound>_A1___>_A_SubSequence
                  (&local_90,&local_a8,puVar10,puVar11,puVar13,puVar14);
        if (local_90 != lStack_88) {
          if (lStack_88 < local_90) {
                    /* WARNING: Does not return */
            pcVar18 = (code *)SoftwareBreakpoint(1,0x1001d6edc);
            (*pcVar18)();
          }
          local_118 = lStack_88 + -1;
          lVar22 = uVar17 + local_e0 * local_90;
          local_128 = lStack_88;
          lVar20 = local_90;
          do {
            lVar21 = local_f0;
            if (local_128 <= lVar20) {
                    /* WARNING: Does not return */
              pcVar18 = (code *)SoftwareBreakpoint(1,0x1001d6ed0);
              (*pcVar18)();
            }
            if (SBORROW8(lVar20,1)) {
                    /* WARNING: Does not return */
              pcVar18 = (code *)SoftwareBreakpoint(1,0x1001d6ed4);
              (*pcVar18)();
            }
            Swift::Array<undefined>::get_subscript(local_f0,lVar20 + -1,lVar16,lVar6);
            lVar9 = local_e8;
            Swift::Collection::_index();
            pcVar18 = local_110;
            (*local_110)(lVar21,lVar6);
            lVar4 = local_f8;
            Swift::Array<undefined>::_makeMutableAndUnique(local_100);
            _Var19.unknown = *(undefined **)(unaff_x20 + lVar4);
            FUN_100086ca4(lVar20,_Var19.unknown,lVar6);
            _Var15 = Swift::_ArrayBuffer::get__native(_Var19);
            _swift_release();
            (**(code **)(local_120 + 0x28))(_Var15.unknown + lVar22,lVar9,lVar6);
            lVar16 = *(long *)(unaff_x20 + lVar4);
            Swift::Array<undefined>::get_subscript(lVar9,lVar20,lVar16,lVar6);
            Swift::Collection::_get_endIndex();
            bVar5 = Swift::Equatable::___infix(lVar9,lVar21,lVar6,local_108);
            (*pcVar18)(lVar21,lVar6);
            (*pcVar18)(lVar9,lVar6);
            lVar22 = lVar22 + local_e0;
            lVar21 = local_138;
            uVar17 = local_140;
          } while ((local_118 != lVar20) && (lVar20 = lVar20 + 1, !bVar5));
        }
      }
    }
  }
  return;
}

