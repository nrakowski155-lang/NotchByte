// rea decompile_all
// name: FUN_1001cf5e4
// address: 0x1001cf5e4
// body: available
// range: 0x1001cf5e4-0x1001d021f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001001d0090 */
/* WARNING: Removing unreachable block (ram,0x0001001d0188) */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1001cf5e4(code *param_1,undefined8 param_2,undefined8 param_3,long param_4,long param_5,
                  undefined8 param_6)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  Optional OVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  Slice SVar11;
  undefined *puVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  code *pcVar23;
  long lVar24;
  long lVar25;
  code *pcVar26;
  long unaff_x21;
  code *pcVar27;
  long lVar28;
  undefined8 uVar29;
  long lVar30;
  long lVar31;
  tuple2_conflict3 tVar32;
  long local_220;
  long local_218;
  undefined *local_210;
  long local_208;
  undefined8 local_200;
  long local_1f8;
  long local_1f0;
  long local_1e8;
  undefined *local_1e0;
  long local_1d8;
  long local_1d0;
  long local_1c8;
  undefined *local_1c0;
  long local_1b8;
  long local_1b0;
  long local_1a8;
  long local_1a0;
  long local_198;
  long local_190;
  long local_188;
  long local_180;
  long local_178;
  long local_170;
  code *local_168;
  long local_160;
  long local_158;
  undefined1 auStack_88 [40];
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  lVar6 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,param_5,param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar7 = param_5;
  _swift_getAssociatedConformanceWitness
            (param_5,param_3,lVar6,puVar2,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  local_210 = (undefined *)Swift::PartialRangeFrom::typeMetadataAccessor();
  local_218 = *(long *)(local_210 + -8);
  lVar10 = (long)&local_220 - (*(long *)(local_218 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar8 = 0xff;
  local_220 = lVar10;
  _swift_getAssociatedTypeWitness
            (0xff,param_5,param_3,puVar2,
             PTR___associated_type_descriptor_for_Swift_Collection_SubSequence_100700fd8);
  lVar9 = 0;
  _swift_getTupleTypeMetadata2(0,param_4,lVar8,0,0);
  local_188 = lVar10 - (*(long *)(*(long *)(lVar9 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_190 = *(long *)(lVar8 + -8);
  lVar13 = local_188 - (*(long *)(local_190 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar10 = 0;
  local_198 = lVar13;
  local_180 = lVar8;
  _swift_getTupleTypeMetadata2(0,lVar6,lVar6,"lower upper ",0);
  local_1a8 = *(long *)(lVar10 + -8);
  uVar14 = *(long *)(local_1a8 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_1b0 = lVar13 - uVar14;
  lVar15 = local_1b0 - uVar14;
  local_1b8 = lVar15;
  local_1a0 = lVar10;
  local_1c0 = (undefined *)Swift::Range::typeMetadataAccessor();
  local_1c8 = *(long *)(local_1c0 + -8);
  lVar15 = lVar15 - (*(long *)(local_1c8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar8 = 0xff;
  local_1d0 = lVar15;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(param_5 + 8),param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar10 = 0xff;
  _swift_getTupleTypeMetadata2(0xff,lVar6,lVar8,"index element ",0);
  local_178 = lVar10;
  OVar4 = Swift::Optional::typeMetadataAccessor();
  lVar10 = CONCAT71((int7)((ulong)lVar10 >> 8),OVar4.value);
  lVar16 = *(long *)(lVar10 + -8);
  uVar14 = *(long *)(lVar16 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar15 = lVar15 - uVar14;
  lVar17 = lVar15 - uVar14;
  lVar13 = 0;
  FUN_1001e8378(0,param_3,param_5);
  lVar18 = lVar17 - (*(long *)(*(long *)(lVar13 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  uVar29 = 0x100627ca0;
  local_1e8 = lVar18;
  _swift_getWitnessTable(0x100627ca0,lVar13);
  local_200 = uVar29;
  local_160 = lVar13;
  SVar11 = Swift::Slice::typeMetadataAccessor();
  local_1f0 = *(long *)(SVar11.unknown + -8);
  lVar18 = lVar18 - (*(long *)(local_1f0 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_1f8 = lVar18;
  _swift_getWitnessTable
            (PTR_Swift__Swift__Slice<undefined>_>Swift__Collection_1007026b0,SVar11.unknown);
  local_1e0 = (undefined *)Swift::IndexingIterator::typeMetadataAccessor();
  local_208 = *(long *)(local_1e0 + -8);
  lVar18 = lVar18 - (*(long *)(local_208 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar30 = *(long *)(lVar8 + -8);
  uVar14 = *(long *)(lVar30 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar24 = lVar18 - uVar14;
  lVar13 = lVar24 - uVar14;
  lVar19 = *(long *)(param_4 + -8);
  uVar14 = *(long *)(lVar19 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar28 = lVar13 - uVar14;
  lVar20 = lVar28 - uVar14;
  lVar21 = *(long *)(lVar6 + -8);
  uVar14 = *(long *)(lVar21 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar31 = lVar20 - uVar14;
  lVar25 = lVar31 - uVar14;
  lVar22 = lVar25 - uVar14;
  local_170 = lVar8;
  bVar5 = Swift::Collection::get_isEmpty();
  if (bVar5) {
    Swift::Array<undefined>::_allocateUninitialized(0,lVar9);
  }
  else {
    tVar32 = Swift::Array<undefined>::_allocateUninitialized(0,lVar9);
    Swift::Collection::_get_startIndex();
    pcVar23 = (code *)auStack_88;
    __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
              (pcVar23,lVar22,param_3,param_5);
    lVar8 = local_170;
    (**(code **)(lVar30 + 0x10))(lVar13);
    (*pcVar23)(auStack_88,0);
    (*param_1)(lVar20,lVar13);
    if (unaff_x21 == 0) {
      local_168 = *(code **)(lVar30 + 8);
      local_1d8 = lVar9;
      local_158 = lVar30;
      (*local_168)(lVar13,lVar8);
      FUN_1001c0660(local_1e8,param_3,param_5);
      lVar9 = local_1f8;
      (extension_Swift)::Swift::Collection::_dropFirst(1);
      lVar13 = local_1f0;
      (**(code **)(local_1f0 + 0x10))(lVar18,lVar9,SVar11.unknown);
      local_160 = (long)*(int *)(local_1e0 + 0x24);
      Swift::Slice::_get_startIndex(SVar11);
      (**(code **)(lVar13 + 8))(lVar9,SVar11.unknown);
      lVar9 = local_178;
      while( true ) {
        Swift::Slice::_get_endIndex(SVar11);
        lVar13 = local_160;
        uVar29 = *(undefined8 *)(lVar7 + 8);
        bVar5 = Swift::Equatable::___infix(lVar18 + local_160,lVar25,lVar6,uVar29);
        pcVar23 = *(code **)(lVar21 + 8);
        (*pcVar23)(lVar25,lVar6);
        if (!bVar5) {
          Swift::Slice::_get_subscript((undefined *)(lVar18 + lVar13));
          Swift::Slice::_formIndex((undefined *)(lVar18 + lVar13));
        }
        lVar13 = *(long *)(lVar9 + -8);
        (**(code **)(lVar13 + 0x38))(lVar15,bVar5,1,lVar9);
        (**(code **)(lVar16 + 0x20))(lVar17,lVar15,lVar10);
        lVar30 = lVar17;
        (**(code **)(lVar13 + 0x30))(lVar17,1,lVar9);
        lVar13 = local_158;
        if ((int)lVar30 == 1) break;
        iVar1 = *(int *)(lVar9 + 0x30);
        pcVar27 = *(code **)(lVar21 + 0x20);
        (*pcVar27)(lVar31,lVar17,lVar6);
        (**(code **)(lVar13 + 0x20))(lVar24,lVar17 + iVar1,lVar8);
        (*param_1)(lVar28,lVar24);
        bVar5 = Swift::Equatable::___infix(lVar20,lVar28,param_4,param_6);
        if (bVar5) {
          (**(code **)(lVar19 + 8))(lVar28,param_4);
          (*local_168)(lVar24,lVar8);
          (*pcVar23)(lVar31,lVar6);
        }
        else {
          bVar5 = Swift::Comparable::<__infix(lVar22,lVar31,lVar6,lVar7);
          lVar8 = local_1b8;
          if (!bVar5) {
                    /* WARNING: Does not return */
            pcVar23 = (code *)SoftwareBreakpoint(1,0x1001d021c);
            (*pcVar23)();
          }
          pcVar26 = *(code **)(lVar21 + 0x10);
          (*pcVar26)(local_1b8,lVar22,lVar6);
          lVar3 = local_1a0;
          (*pcVar26)(lVar8 + *(int *)(local_1a0 + 0x30),lVar31,lVar6);
          lVar30 = local_1a8;
          lVar13 = local_1b0;
          (**(code **)(local_1a8 + 0x10))(local_1b0,lVar8,lVar3);
          lVar9 = local_1d0;
          iVar1 = *(int *)(lVar3 + 0x30);
          (*pcVar27)(local_1d0,lVar13,lVar6);
          (*pcVar23)(lVar13 + iVar1,lVar6);
          (**(code **)(lVar30 + 0x20))(lVar13,lVar8,lVar3);
          puVar2 = local_1c0;
          (*pcVar27)(lVar9 + *(int *)(local_1c0 + 0x24),lVar13 + *(int *)(lVar3 + 0x30),lVar6);
          (*pcVar23)(lVar13,lVar6);
          lVar8 = local_198;
          __dispatch_thunk_of_Swift_Collection_subscript_getter____Swift_Range<A_Index>___>_A_SubSequence
                    (local_198,lVar9,param_3,param_5);
          (**(code **)(local_1c8 + 8))(lVar9,puVar2);
          lVar9 = local_178;
          lVar13 = local_188;
          iVar1 = *(int *)(local_1d8 + 0x30);
          (**(code **)(lVar19 + 0x10))(local_188,lVar20,param_4);
          (**(code **)(local_190 + 0x20))(lVar13 + iVar1,lVar8,local_180);
          uVar29 = 0;
          Swift::Array<undefined>::typeMetadataAccessor();
          lVar8 = local_170;
          Swift::Array<undefined>::append(lVar13,uVar29);
          (*local_168)(lVar24,lVar8);
          (**(code **)(lVar19 + 8))(lVar20,param_4);
          (*pcVar23)(lVar22,lVar6);
          (*pcVar27)(lVar22,lVar31,lVar6);
          (**(code **)(lVar19 + 0x20))(lVar20,lVar28,param_4);
        }
      }
      (**(code **)(local_208 + 8))(lVar18,local_1e0);
      Swift::Collection::_get_endIndex();
      bVar5 = Swift::Equatable::___infix(lVar22,lVar25,lVar6,uVar29);
      (*pcVar23)(lVar25,lVar6);
      if (!bVar5) {
        bVar5 = Swift::Equatable::___infix(lVar22,lVar22,lVar6,uVar29);
        if (!bVar5) {
                    /* WARNING: Does not return */
          pcVar23 = (code *)SoftwareBreakpoint(1,0x1001d0220);
          (*pcVar23)();
        }
        (**(code **)(lVar21 + 0x10))(lVar25,lVar22,lVar6);
        lVar8 = local_220;
        Swift::PartialRangeFrom::init(local_220,lVar30,lVar6,lVar7);
        puVar2 = local_210;
        puVar12 = PTR_Swift__Swift__PartialRangeFrom<undefined>_>Swift__RangeExpression_100702120;
        _swift_getWitnessTable
                  (PTR_Swift__Swift__PartialRangeFrom<undefined>_>Swift__RangeExpression_100702120,
                   local_210);
        lVar7 = local_198;
        ___extension_in_Swift__Swift_Collection_subscript_getter___<A_where_A1:_Swift_RangeExpression,A_Index____A1_Bound>_A1___>_A_SubSequence
                  (local_198,lVar8,param_3,puVar2,param_5,puVar12);
        (**(code **)(local_218 + 8))(lVar8,puVar2);
        lVar8 = local_188;
        iVar1 = *(int *)(local_1d8 + 0x30);
        (**(code **)(lVar19 + 0x10))(local_188,lVar20,param_4);
        (**(code **)(local_190 + 0x20))(lVar8 + iVar1,lVar7,local_180);
        uVar29 = 0;
        Swift::Array<undefined>::typeMetadataAccessor();
        Swift::Array<undefined>::append(lVar8,uVar29);
      }
      (**(code **)(lVar19 + 8))(lVar20,param_4);
      (*pcVar23)(lVar22,lVar6);
    }
    else {
      (**(code **)(lVar30 + 8))(lVar13,lVar8);
      (**(code **)(lVar21 + 8))(lVar22,lVar6);
      _swift_bridgeObjectRelease(tVar32._0_8_);
    }
  }
  return;
}

