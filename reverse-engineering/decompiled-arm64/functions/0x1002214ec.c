// rea decompile_all
// name: FUN_1002214ec
// address: 0x1002214ec
// body: available
// range: 0x1002214ec-0x10022213f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100221808 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1002214ec(undefined8 param_1,undefined8 param_2,long param_3,long param_4,long param_5)

{
  undefined8 *puVar1;
  int iVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  long lVar5;
  undefined8 uVar6;
  Optional OVar7;
  bool bVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  PartialRangeFrom PVar12;
  long lVar13;
  undefined *puVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  undefined8 uVar18;
  long unaff_x20;
  code *pcVar19;
  code *pcVar20;
  long lVar21;
  long lVar22;
  code *pcVar23;
  undefined8 uVar24;
  long alStack_1e0 [4];
  undefined1 auStack_1c0 [8];
  undefined8 local_1b8;
  undefined8 local_1b0;
  long local_1a8;
  code *local_1a0;
  code *local_198;
  undefined *local_190;
  undefined8 local_188;
  long local_180;
  long local_178;
  long local_170;
  long local_168;
  long local_160;
  long local_158;
  code *local_150;
  long local_148;
  long local_140;
  long local_138;
  code *local_130;
  code *local_128;
  long local_120;
  undefined *local_118;
  long local_110;
  long local_108;
  long local_100;
  undefined8 local_f8;
  code *local_f0;
  long local_e8;
  long local_e0;
  undefined *local_d8;
  long local_d0;
  undefined1 *local_c8;
  long local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  long local_90;
  undefined8 local_88;
  long local_80;
  
  puVar3 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  uVar18 = *(undefined8 *)(param_5 + 0x10);
  lVar21 = *(long *)(param_5 + 0x18);
  lVar9 = 0xff;
  local_108 = param_3;
  local_f8 = param_1;
  _swift_getAssociatedTypeWitness
            (0xff,lVar21,uVar18,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar10 = 0;
  _swift_getTupleTypeMetadata2(0,lVar9,lVar9,"lower upper ",0);
  local_b8 = *(long *)(lVar10 + -8);
  uVar15 = *(long *)(local_b8 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_c8 = auStack_1c0 + -uVar15;
  lVar16 = (long)local_c8 - uVar15;
  lVar11 = lVar21;
  local_c0 = lVar16;
  local_b0 = lVar10;
  _swift_getAssociatedConformanceWitness
            (lVar21,uVar18,lVar9,puVar3,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  local_d8 = (undefined *)Swift::Range::typeMetadataAccessor();
  local_138 = *(long *)(local_d8 + -8);
  lVar16 = lVar16 - (*(long *)(local_138 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar10 = 0;
  local_d0 = lVar16;
  _swift_getAssociatedTypeWitness
            (0,lVar21,uVar18,puVar3,
             PTR___associated_type_descriptor_for_Swift_Collection_SubSequence_100700fd8);
  lVar17 = *(long *)(lVar10 + -8);
  lVar16 = lVar16 - (*(long *)(lVar17 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_e8 = lVar16;
  local_e0 = lVar10;
  PVar12 = Swift::PartialRangeFrom::typeMetadataAccessor();
  local_130 = *(code **)(PVar12.unknown + -8);
  lVar16 = lVar16 - (*(long *)(local_130 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_120 = lVar16;
  local_118 = PVar12.unknown;
  OVar7 = Swift::Optional::typeMetadataAccessor();
  local_158 = CONCAT71((int7)((ulong)PVar12.unknown >> 8),OVar7.value);
  local_160 = *(long *)(local_158 + -8);
  uVar15 = *(long *)(local_160 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_178 = lVar16 - uVar15;
  local_168 = local_178 - uVar15;
  lVar22 = local_168 - uVar15;
  local_a8 = *(long *)(lVar9 + -8);
  uVar15 = *(long *)(local_a8 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_180 = lVar22 - uVar15;
  local_170 = local_180 - uVar15;
  local_a0 = local_170 - uVar15;
  local_128 = (code *)(local_a0 - uVar15);
  lVar10 = (long)local_128 - uVar15;
  lVar13 = lVar10 - uVar15;
  local_f0 = *(code **)(local_a8 + 0x10);
  local_90 = lVar13;
  (*local_f0)(lVar13,param_2,lVar9);
  Swift::Collection::_get_endIndex();
  lVar16 = local_90;
  local_110 = param_5;
  local_100 = param_4;
  local_98 = lVar10;
  local_88 = uVar18;
  local_80 = lVar21;
  if (param_4 < *(long *)(unaff_x20 + *(int *)(param_5 + 0x28))) {
    uVar18 = *(undefined8 *)(lVar11 + 8);
    local_150 = (code *)lVar17;
    bVar8 = Swift::Equatable::___infix(local_90,local_90,lVar9,uVar18);
    if (!bVar8) {
                    /* WARNING: Does not return */
      pcVar19 = (code *)SoftwareBreakpoint(1,0x100222130);
      (*pcVar19)();
    }
    local_188 = uVar18;
    (*local_f0)(local_a0,lVar16,lVar9);
    lVar21 = local_120;
    local_140 = lVar11;
    Swift::PartialRangeFrom::init(local_120,lVar13,lVar9,lVar11);
    puVar3 = local_118;
    puVar14 = PTR_Swift__Swift__PartialRangeFrom<undefined>_>Swift__RangeExpression_100702120;
    _swift_getWitnessTable
              (PTR_Swift__Swift__PartialRangeFrom<undefined>_>Swift__RangeExpression_100702120,
               local_118);
    lVar16 = local_80;
    uVar6 = local_88;
    lVar11 = local_e8;
    local_190 = puVar14;
    ___extension_in_Swift__Swift_Collection_subscript_getter___<A_where_A1:_Swift_RangeExpression,A_Index____A1_Bound>_A1___>_A_SubSequence
              (local_e8,lVar21,local_88,puVar3,local_80);
    lVar10 = local_e0;
    puVar1 = (undefined8 *)(unaff_x20 + *(int *)(local_110 + 0x24));
    uVar18 = *puVar1;
    uVar24 = puVar1[1];
    _swift_getAssociatedConformanceWitness
              (lVar16,uVar6,local_e0,
               PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
               PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_SubSequence__Swift_Collection_100701970
              );
    local_1b8 = uVar24;
    local_1b0 = uVar18;
    local_148 = lVar16;
    (extension_Swift)::Swift::Collection::_firstIndex();
    local_1a8 = 0;
    local_150 = *(code **)((long)local_150 + 8);
    (*local_150)(lVar11,lVar10);
    local_198 = *(code **)(local_130 + 8);
    (*local_198)(lVar21,puVar3);
    lVar21 = local_a8;
    pcVar20 = *(code **)(local_a8 + 0x30);
    lVar16 = lVar22;
    (*pcVar20)(lVar22,1,lVar9);
    lVar10 = local_98;
    pcVar19 = local_128;
    if ((int)lVar16 == 1) {
      Swift::Collection::_get_endIndex();
      local_130 = *(code **)(lVar21 + 8);
      (*local_130)(local_98,lVar9);
      lVar16 = lVar22;
      (*pcVar20)(lVar22,1,lVar9);
      lVar10 = local_98;
      if ((int)lVar16 != 1) {
        (**(code **)(local_160 + 8))(lVar22,local_158);
        lVar10 = local_98;
      }
    }
    else {
      local_130 = *(code **)(lVar21 + 8);
      (*local_130)(local_98,lVar9);
      pcVar19 = local_128;
      (**(code **)(lVar21 + 0x20))(local_128,lVar22,lVar9);
    }
    lVar17 = local_90;
    lVar11 = local_140;
    pcVar23 = *(code **)(lVar21 + 0x20);
    (*pcVar23)(lVar10,pcVar19,lVar9);
    bVar8 = Swift::Comparable::<__infix(lVar17,lVar10,lVar9,lVar11);
    lVar21 = local_c0;
    pcVar19 = local_f0;
    if (!bVar8) {
                    /* WARNING: Does not return */
      pcVar19 = (code *)SoftwareBreakpoint(1,0x100222134);
      (*pcVar19)();
    }
    local_1a0 = pcVar20;
    (*local_f0)(local_c0,lVar17,lVar9);
    lVar5 = local_b0;
    (*pcVar19)(lVar21 + *(int *)(local_b0 + 0x30),lVar10,lVar9);
    lVar22 = local_b8;
    puVar4 = local_c8;
    (**(code **)(local_b8 + 0x10))(local_c8,lVar21,lVar5);
    lVar17 = local_d0;
    iVar2 = *(int *)(lVar5 + 0x30);
    (*pcVar23)(local_d0,puVar4,lVar9);
    pcVar19 = local_130;
    (*local_130)(puVar4 + iVar2,lVar9);
    (**(code **)(lVar22 + 0x20))(puVar4,lVar21,lVar5);
    puVar3 = local_d8;
    local_128 = pcVar23;
    (*pcVar23)(lVar17 + *(int *)(local_d8 + 0x24),puVar4 + *(int *)(lVar5 + 0x30),lVar9);
    (*pcVar19)(puVar4,lVar9);
    lVar21 = local_e8;
    __dispatch_thunk_of_Swift_Collection_subscript_getter____Swift_Range<A_Index>___>_A_SubSequence
              (local_e8,lVar17,local_88,local_80);
    (**(code **)(local_138 + 8))(lVar17,puVar3);
    lVar17 = local_e0;
    bVar8 = Swift::Collection::get_isEmpty();
    (*local_150)(lVar21,lVar17);
    if ((bVar8) && (*(char *)(unaff_x20 + *(int *)(local_110 + 0x2c)) == '\x01')) {
      bVar8 = Swift::Equatable::___infix(lVar10,lVar10,lVar9,local_188);
      if (!bVar8) {
                    /* WARNING: Does not return */
        pcVar19 = (code *)SoftwareBreakpoint(1,0x10022213c);
        (*pcVar19)();
      }
      (*local_f0)(local_a0,lVar10,lVar9);
      lVar11 = local_120;
      Swift::PartialRangeFrom::init(local_120,lVar16,lVar9,local_140);
      lVar21 = local_80;
      uVar18 = local_88;
      lVar16 = local_e8;
      puVar3 = local_118;
      ___extension_in_Swift__Swift_Collection_subscript_getter___<A_where_A1:_Swift_RangeExpression,A_Index____A1_Bound>_A1___>_A_SubSequence
                (local_e8,lVar11,local_88,local_118,local_80,local_190);
      *(undefined8 *)(lVar13 + -0x20) = uVar18;
      *(long *)(lVar13 + -0x18) = lVar21;
      *(long *)(lVar13 + -0x10) = unaff_x20;
      lVar13 = local_e0;
      lVar10 = local_168;
      lVar21 = local_1a8;
      (extension_Swift)::Swift::Collection::_firstIndex();
      (*local_150)(lVar16,lVar13);
      (*local_198)(lVar11,puVar3);
      pcVar19 = local_1a0;
      lVar17 = lVar10;
      (*local_1a0)(lVar10,1,lVar9);
      lVar13 = local_80;
      lVar16 = local_90;
      pcVar20 = local_130;
      lVar11 = local_170;
      local_138 = lVar21;
      if ((int)lVar17 == 1) {
        Swift::Collection::_get_endIndex();
        lVar16 = local_90;
        pcVar20 = local_130;
        (*local_130)(local_90,lVar9);
        lVar17 = lVar10;
        (*pcVar19)(lVar10,1,lVar9);
        uVar24 = local_188;
        if ((int)lVar17 != 1) {
          (**(code **)(local_160 + 8))(lVar10,local_158);
        }
      }
      else {
        (*local_130)(local_90,lVar9);
        lVar11 = local_170;
        (*local_128)(local_170,lVar10,lVar9);
        lVar13 = local_80;
        uVar24 = local_188;
      }
      (*local_128)(lVar16,lVar11,lVar9);
      lVar21 = local_a0;
      Swift::Collection::_get_endIndex();
      bVar8 = Swift::Equatable::___infix(lVar16,lVar21,lVar9,uVar24);
      (*pcVar20)(lVar21,lVar9);
      if (bVar8) {
        FUN_1002212b0(local_f8,local_110);
        (*pcVar20)(local_98,lVar9);
        (*pcVar20)(lVar16,lVar9);
        return;
      }
      bVar8 = Swift::Equatable::___infix(lVar16,lVar16,lVar9,uVar24);
      if (!bVar8) {
                    /* WARNING: Does not return */
        pcVar19 = (code *)SoftwareBreakpoint(1,0x100222140);
        (*pcVar19)();
      }
      (*local_f0)(local_a0,lVar16,lVar9);
      lVar21 = local_120;
      Swift::PartialRangeFrom::init(local_120,lVar17,lVar9,local_140);
      lVar10 = local_e8;
      puVar3 = local_118;
      ___extension_in_Swift__Swift_Collection_subscript_getter___<A_where_A1:_Swift_RangeExpression,A_Index____A1_Bound>_A1___>_A_SubSequence
                (local_e8,lVar21,uVar18,local_118,lVar13,local_190);
      lVar16 = local_e0;
      lVar11 = local_178;
      (extension_Swift)::Swift::Collection::_firstIndex();
      (*local_150)(lVar10,lVar16);
      (*local_198)(lVar21,puVar3);
      pcVar19 = local_1a0;
      lVar16 = lVar11;
      (*local_1a0)(lVar11,1,lVar9);
      lVar10 = local_98;
      lVar21 = local_180;
      if ((int)lVar16 == 1) {
        Swift::Collection::_get_endIndex();
        lVar10 = local_98;
        (*local_130)(local_98,lVar9);
        lVar16 = lVar11;
        (*pcVar19)(lVar11,1,lVar9);
        pcVar19 = local_128;
        if ((int)lVar16 != 1) {
          (**(code **)(local_160 + 8))(lVar11,local_158);
        }
      }
      else {
        (*local_130)(local_98,lVar9);
        pcVar19 = local_128;
        lVar21 = local_180;
        (*local_128)(local_180,lVar11,lVar9);
      }
      (*pcVar19)(lVar10,lVar21,lVar9);
      lVar11 = local_140;
    }
  }
  lVar16 = local_a0;
  Swift::Collection::_get_endIndex();
  bVar8 = Swift::Equatable::___infix(lVar10,lVar16,lVar9,*(undefined8 *)(lVar11 + 8));
  lVar21 = local_a8;
  pcVar19 = *(code **)(local_a8 + 8);
  (*pcVar19)(lVar16,lVar9);
  lVar16 = local_90;
  lVar10 = local_98;
  lVar13 = local_100;
  if ((!bVar8) && (lVar13 = local_100 + 1, SCARRY8(local_100,1))) {
                    /* WARNING: Does not return */
    pcVar19 = (code *)SoftwareBreakpoint(1,0x100222138);
    (*pcVar19)();
  }
  bVar8 = Swift::Comparable::<__infix(local_90,local_98,lVar9,lVar11);
  lVar11 = local_c0;
  if (!bVar8) {
                    /* WARNING: Does not return */
    pcVar19 = (code *)SoftwareBreakpoint(1,0x100222128);
    (*pcVar19)();
  }
  pcVar20 = *(code **)(lVar21 + 0x20);
  (*pcVar20)(local_c0,lVar16,lVar9);
  lVar16 = local_b0;
  (*pcVar20)(lVar11 + *(int *)(local_b0 + 0x30),lVar10,lVar9);
  lVar10 = local_b8;
  puVar4 = local_c8;
  (**(code **)(local_b8 + 0x10))(local_c8,lVar11,lVar16);
  lVar21 = local_d0;
  iVar2 = *(int *)(lVar16 + 0x30);
  (*pcVar20)(local_d0,puVar4,lVar9);
  (*pcVar19)(puVar4 + iVar2,lVar9);
  (**(code **)(lVar10 + 0x20))(puVar4,lVar11,lVar16);
  (*pcVar20)(lVar21 + *(int *)(local_d8 + 0x24),puVar4 + *(int *)(lVar16 + 0x30),lVar9);
  (*pcVar19)(puVar4,lVar9);
  if (!SCARRY8(local_108,1)) {
    FUN_1002211dc(local_f8,lVar21,local_108 + 1,lVar13,local_88,local_80);
    return;
  }
                    /* WARNING: Does not return */
  pcVar19 = (code *)SoftwareBreakpoint(1,0x10022212c);
  (*pcVar19)();
}

