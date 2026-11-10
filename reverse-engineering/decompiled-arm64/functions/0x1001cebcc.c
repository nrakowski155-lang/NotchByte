// rea decompile_all
// name: FUN_1001cebcc
// address: 0x1001cebcc
// body: available
// range: 0x1001cebcc-0x1001cf5e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001001cf4a8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1001cebcc(code *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  undefined *puVar2;
  undefined8 uVar3;
  Optional OVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  Range RVar10;
  long lVar11;
  long lVar12;
  long lVar14;
  Slice SVar15;
  IndexingIterator IVar16;
  undefined *puVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  ulong uVar29;
  code *pcVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  undefined8 uVar34;
  code *pcVar35;
  long unaff_x21;
  long lVar36;
  long lVar37;
  long lVar38;
  long lVar39;
  code *pcVar40;
  code *pcVar41;
  tuple2_conflict3 tVar42;
  long local_1d0;
  long local_1c8;
  undefined *local_1c0;
  long local_1b8;
  undefined8 local_1b0;
  long local_1a8;
  undefined8 local_1a0;
  long local_198;
  undefined1 auStack_88 [40];
  long lVar13;
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  lVar6 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,param_4,param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar7 = param_4;
  _swift_getAssociatedConformanceWitness
            (param_4,param_3,lVar6,puVar2,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  local_1c0 = (undefined *)Swift::PartialRangeFrom::typeMetadataAccessor();
  local_1c8 = *(long *)(local_1c0 + -8);
  lVar18 = (long)&local_1d0 - (*(long *)(local_1c8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar8 = 0;
  local_1d0 = lVar18;
  _swift_getAssociatedTypeWitness
            (0,param_4,param_3,puVar2,
             PTR___associated_type_descriptor_for_Swift_Collection_SubSequence_100700fd8);
  lVar18 = lVar18 - (*(long *)(*(long *)(lVar8 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar9 = 0;
  _swift_getTupleTypeMetadata2(0,lVar6,lVar6,"lower upper ",0);
  lVar19 = *(long *)(lVar9 + -8);
  uVar20 = *(long *)(lVar19 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar31 = lVar18 - uVar20;
  lVar21 = lVar31 - uVar20;
  RVar10 = Swift::Range::typeMetadataAccessor();
  lVar22 = *(long *)(RVar10.unknown + -8);
  lVar23 = lVar21 - (*(long *)(lVar22 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar11 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(param_4 + 8),param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar12 = 0xff;
  _swift_getTupleTypeMetadata2(0xff,lVar6,lVar11,"index element ",0);
  OVar4 = Swift::Optional::typeMetadataAccessor();
  lVar13 = CONCAT71((int7)((ulong)lVar12 >> 8),OVar4.value);
  lVar24 = *(long *)(lVar13 + -8);
  uVar20 = *(long *)(lVar24 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar39 = lVar23 - uVar20;
  lVar25 = lVar39 - uVar20;
  lVar14 = 0;
  FUN_1001e8378(0,param_3,param_4);
  lVar26 = lVar25 - (*(long *)(*(long *)(lVar14 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  uVar34 = 0x100627ca0;
  _swift_getWitnessTable(0x100627ca0,lVar14);
  local_1b0 = uVar34;
  SVar15 = Swift::Slice::typeMetadataAccessor();
  lVar14 = *(long *)(SVar15.unknown + -8);
  lVar27 = lVar26 - (*(long *)(lVar14 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_1a8 = lVar27;
  _swift_getWitnessTable
            (PTR_Swift__Swift__Slice<undefined>_>Swift__Collection_1007026b0,SVar15.unknown);
  IVar16 = Swift::IndexingIterator::typeMetadataAccessor();
  local_1b8 = *(long *)(IVar16.unknown + -8);
  lVar27 = lVar27 - (*(long *)(local_1b8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar38 = *(long *)(lVar11 + -8);
  uVar20 = *(long *)(lVar38 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar32 = lVar27 - uVar20;
  uVar20 = lVar32 - uVar20;
  lVar28 = *(long *)(lVar6 + -8);
  uVar29 = *(long *)(lVar28 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar37 = uVar20 - uVar29;
  lVar33 = lVar37 - uVar29;
  lVar36 = lVar33 - uVar29;
  bVar5 = Swift::Collection::get_isEmpty();
  if (bVar5) {
    Swift::Array<undefined>::_allocateUninitialized(0,lVar8);
  }
  else {
    tVar42 = Swift::Array<undefined>::_allocateUninitialized(0,lVar8);
    Swift::Collection::_get_startIndex();
    pcVar30 = (code *)auStack_88;
    __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
              (pcVar30,lVar36,param_3,param_4);
    (**(code **)(lVar38 + 0x10))(uVar20);
    (*pcVar30)(auStack_88,0);
    local_1a0 = param_3;
    local_198 = param_4;
    FUN_1001c0660(lVar26,param_3,param_4);
    lVar8 = local_1a8;
    (extension_Swift)::Swift::Collection::_dropFirst(1);
    (**(code **)(lVar14 + 0x10))(lVar27,lVar8,SVar15.unknown);
    lVar26 = (long)*(int *)(IVar16.unknown + 0x24);
    Swift::Slice::_get_startIndex(SVar15);
    (**(code **)(lVar14 + 8))(lVar8,SVar15.unknown);
    while( true ) {
      Swift::Slice::_get_endIndex(SVar15);
      uVar34 = *(undefined8 *)(lVar7 + 8);
      bVar5 = Swift::Equatable::___infix(lVar27 + lVar26,lVar33,lVar6,uVar34);
      pcVar30 = *(code **)(lVar28 + 8);
      (*pcVar30)(lVar33,lVar6);
      if (!bVar5) {
        Swift::Slice::_get_subscript((undefined *)(lVar27 + lVar26));
        Swift::Slice::_formIndex((undefined *)(lVar27 + lVar26));
      }
      lVar14 = *(long *)(lVar12 + -8);
      (**(code **)(lVar14 + 0x38))(lVar39,bVar5,1,lVar12);
      (**(code **)(lVar24 + 0x20))(lVar25,lVar39,lVar13);
      lVar8 = lVar25;
      (**(code **)(lVar14 + 0x30))(lVar25,1,lVar12);
      if ((int)lVar8 == 1) break;
      iVar1 = *(int *)(lVar12 + 0x30);
      pcVar41 = *(code **)(lVar28 + 0x20);
      (*pcVar41)(lVar37,lVar25,lVar6);
      pcVar40 = *(code **)(lVar38 + 0x20);
      (*pcVar40)(lVar32,lVar25 + iVar1,lVar11);
      uVar29 = uVar20;
      (*param_1)(uVar20,lVar32);
      if (unaff_x21 != 0) {
        pcVar40 = *(code **)(lVar38 + 8);
        (*pcVar40)(lVar32,lVar11);
        (*pcVar30)(lVar37,lVar6);
        (**(code **)(local_1b8 + 8))(lVar27,IVar16.unknown);
        (*pcVar40)(uVar20,lVar11);
        (*pcVar30)(lVar36,lVar6);
        _swift_bridgeObjectRelease(tVar42._0_8_);
        return;
      }
      if ((uVar29 & 1) == 0) {
        bVar5 = Swift::Comparable::<__infix(lVar36,lVar37,lVar6,lVar7);
        if (!bVar5) {
                    /* WARNING: Does not return */
          pcVar30 = (code *)SoftwareBreakpoint(1,0x1001cf5e0);
          (*pcVar30)();
        }
        pcVar35 = *(code **)(lVar28 + 0x10);
        (*pcVar35)(lVar21,lVar36,lVar6);
        (*pcVar35)(lVar21 + *(int *)(lVar9 + 0x30),lVar37,lVar6);
        (**(code **)(lVar19 + 0x10))(lVar31,lVar21,lVar9);
        iVar1 = *(int *)(lVar9 + 0x30);
        (*pcVar41)(lVar23,lVar31,lVar6);
        (*pcVar30)(lVar31 + iVar1,lVar6);
        (**(code **)(lVar19 + 0x20))(lVar31,lVar21,lVar9);
        (*pcVar41)(lVar23 + *(int *)(RVar10.unknown + 0x24),lVar31 + *(int *)(lVar9 + 0x30),lVar6);
        (*pcVar30)(lVar31,lVar6);
        __dispatch_thunk_of_Swift_Collection_subscript_getter____Swift_Range<A_Index>___>_A_SubSequence
                  (lVar18,lVar23,local_1a0,local_198);
        (**(code **)(lVar22 + 8))(lVar23,RVar10.unknown);
        uVar34 = 0;
        Swift::Array<undefined>::typeMetadataAccessor();
        Swift::Array<undefined>::append(lVar18,uVar34);
        (**(code **)(lVar38 + 8))(uVar20,lVar11);
        (*pcVar30)(lVar36,lVar6);
        (*pcVar41)(lVar36,lVar37,lVar6);
      }
      else {
        (*pcVar30)(lVar37,lVar6);
        (**(code **)(lVar38 + 8))(uVar20,lVar11);
      }
      (*pcVar40)(uVar20,lVar32,lVar11);
    }
    (**(code **)(local_1b8 + 8))(lVar27,IVar16.unknown);
    lVar9 = local_198;
    uVar3 = local_1a0;
    Swift::Collection::_get_endIndex();
    bVar5 = Swift::Equatable::___infix(lVar36,lVar33,lVar6,uVar34);
    (*pcVar30)(lVar33,lVar6);
    if (!bVar5) {
      bVar5 = Swift::Equatable::___infix(lVar36,lVar36,lVar6,uVar34);
      if (!bVar5) {
                    /* WARNING: Does not return */
        pcVar30 = (code *)SoftwareBreakpoint(1,0x1001cf5e4);
        (*pcVar30)();
      }
      (**(code **)(lVar28 + 0x10))(lVar33,lVar36,lVar6);
      lVar12 = local_1d0;
      Swift::PartialRangeFrom::init(local_1d0,lVar8,lVar6,lVar7);
      puVar2 = local_1c0;
      puVar17 = PTR_Swift__Swift__PartialRangeFrom<undefined>_>Swift__RangeExpression_100702120;
      _swift_getWitnessTable
                (PTR_Swift__Swift__PartialRangeFrom<undefined>_>Swift__RangeExpression_100702120,
                 local_1c0);
      ___extension_in_Swift__Swift_Collection_subscript_getter___<A_where_A1:_Swift_RangeExpression,A_Index____A1_Bound>_A1___>_A_SubSequence
                (lVar18,lVar12,uVar3,puVar2,lVar9,puVar17);
      (**(code **)(local_1c8 + 8))(lVar12,puVar2);
      uVar34 = 0;
      Swift::Array<undefined>::typeMetadataAccessor();
      Swift::Array<undefined>::append(lVar18,uVar34);
    }
    (**(code **)(lVar38 + 8))(uVar20,lVar11);
    (*pcVar30)(lVar36,lVar6);
  }
  return;
}

