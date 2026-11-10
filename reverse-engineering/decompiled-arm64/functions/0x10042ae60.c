// rea decompile_all
// name: FUN_10042ae60
// address: 0x10042ae60
// body: available
// range: 0x10042ae60-0x10042b61f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010042b544 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10042ae60(undefined8 param_1,long param_2,long param_3,undefined8 param_4)

{
  undefined1 *puVar1;
  Optional OVar2;
  bool bVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined1 *puVar6;
  __int64 _Var7;
  __int64 _Var8;
  long extraout_x8;
  long extraout_x8_00;
  long lVar9;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long lVar10;
  code *pcVar11;
  long lVar12;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long extraout_x12_04;
  long extraout_x12_05;
  long lVar13;
  code *pcVar14;
  undefined8 *unaff_x20;
  long lVar15;
  undefined8 *puVar16;
  long lVar17;
  long lVar18;
  undefined8 uVar19;
  code *pcVar20;
  long lVar21;
  long lVar22;
  tuple2_conflict3 tVar23;
  undefined1 auStack_110 [8];
  long local_108;
  undefined1 *local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  long local_e0;
  long local_d8;
  code *local_d0;
  long local_c8;
  long local_c0;
  long local_b8;
  
  lVar15 = *(long *)(param_2 + 0x10);
  OVar2 = Swift::Optional::typeMetadataAccessor();
  local_c0 = CONCAT71((int7)((ulong)param_1 >> 8),OVar2.value);
  local_c8 = *(long *)(local_c0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_c8 + 0x40));
  local_100 = auStack_110 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar10 = (long)(auStack_110 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) - extraout_x12;
  local_e8 = lVar10;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar10 = lVar10 - extraout_x12_00;
  lVar21 = *(long *)(param_3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar21 + 0x40));
  lVar13 = lVar10 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  lVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_4,param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar9 = *(long *)(lVar4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  pcVar11 = (code *)(lVar13 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  local_d0 = pcVar11;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar18 = (long)pcVar11 - extraout_x12_01;
  lVar22 = *(long *)(lVar15 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar22 + 0x40));
  lVar12 = lVar18 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  local_108 = lVar12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar12 = lVar12 - extraout_x12_02;
  local_f8 = lVar12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar12 = lVar12 - extraout_x12_03;
  local_e0 = lVar12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar12 = lVar12 - extraout_x12_04;
  local_f0 = lVar12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar12 = lVar12 - extraout_x12_05;
  lVar17 = *(long *)(param_2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar17 + 0x40));
  puVar16 = (undefined8 *)(lVar12 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0));
  (**(code **)(lVar17 + 0x10))(puVar16);
  puVar5 = puVar16;
  _swift_getEnumCaseMultiPayload(puVar16,param_2);
  if ((int)puVar5 == 1) {
    local_d8 = lVar4;
    uVar19 = *puVar16;
    lVar10 = 0;
    Swift::Array<undefined>::typeMetadataAccessor();
    _swift_bridgeObjectRetain(uVar19);
    _swift_getWitnessTable(PTR_Swift__Swift__Array<undefined>_>Swift__Collection_100701730,lVar10);
    bVar3 = (extension_Swift)::Swift::Collection::get_isEmpty();
    if (bVar3) {
      local_f0 = lVar10;
      local_b8 = param_2;
      (**(code **)(lVar21 + 0x10))(lVar13,param_1,param_3);
      pcVar11 = local_d0;
      Swift::Sequence::_makeIterator();
      lVar4 = local_d8;
      _swift_getAssociatedConformanceWitness
                (param_4,param_3,local_d8,
                 PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
                 PTR___associated_conformance_descriptor_for_Swift_Sequence_Swift_Sequence_Iterator__Swift_IteratorProtocol_100701540
                );
      lVar10 = local_e8;
      Swift::IteratorProtocol::_next();
      pcVar20 = *(code **)(lVar22 + 0x30);
      lVar12 = lVar10;
      (*pcVar20)(lVar10,1,lVar15);
      if ((int)lVar12 == 1) {
        _swift_bridgeObjectRelease(uVar19);
        (**(code **)(lVar9 + 8))(pcVar11,lVar4);
        _swift_bridgeObjectRelease(uVar19);
        pcVar11 = *(code **)(local_c8 + 8);
        goto LAB_10042b2c0;
      }
      (**(code **)(lVar17 + 8))(unaff_x20,local_b8);
      pcVar14 = *(code **)(lVar22 + 0x20);
      (*pcVar14)(local_f8,lVar10,lVar15);
      puVar1 = local_100;
      Swift::IteratorProtocol::_next();
      puVar6 = puVar1;
      (*pcVar20)(puVar1,1,lVar15);
      lVar10 = local_108;
      if ((int)puVar6 == 1) {
        _swift_bridgeObjectRelease(uVar19);
        (**(code **)(lVar9 + 8))(pcVar11,lVar4);
        _swift_bridgeObjectRelease(uVar19);
        (**(code **)(local_c8 + 8))(puVar1,local_c0);
        (*pcVar14)(unaff_x20,local_f8,lVar15);
        uVar19 = 0;
        param_2 = local_b8;
        goto LAB_10042b450;
      }
      (*pcVar14)(local_108,puVar1,lVar15);
      _Var7 = Swift::Array<undefined>::get_count(puVar6,lVar15);
      _swift_bridgeObjectRelease(uVar19);
      _Var8 = Swift::Sequence::get_underestimatedCount();
      lVar4 = local_f0;
      if (SCARRY8(_Var7,_Var8)) {
                    /* WARNING: Does not return */
        pcVar11 = (code *)SoftwareBreakpoint(1,0x10042b620);
        (*pcVar11)();
      }
      Swift::Array<undefined>::reserveCapacity(_Var7 + _Var8,local_f0);
      lVar13 = local_e0;
      lVar12 = local_f8;
      pcVar11 = *(code **)(lVar22 + 0x10);
      (*pcVar11)(local_e0,local_f8,lVar15);
      Swift::Array<undefined>::append(lVar13,lVar4);
      (*pcVar11)(lVar13,lVar10,lVar15);
      Swift::Array<undefined>::append(lVar13,lVar4);
      pcVar11 = local_d0;
      lVar13 = local_d8;
      FUN_10042c4f4(local_d0,lVar4,local_d8,param_4);
      pcVar20 = *(code **)(lVar22 + 8);
      (*pcVar20)(lVar10,lVar15);
      (*pcVar20)(lVar12,lVar15);
      (**(code **)(lVar9 + 8))(pcVar11,lVar13);
      param_2 = local_b8;
    }
    else {
      (**(code **)(lVar17 + 8))(unaff_x20,param_2);
      _swift_bridgeObjectRelease(uVar19);
      (**(code **)(lVar21 + 0x10))(lVar13,param_1,param_3);
      Swift::Array<undefined>::_append(lVar13,lVar10,param_3,param_4);
    }
    *unaff_x20 = uVar19;
  }
  else {
    local_d0 = *(code **)(lVar22 + 0x20);
    local_b8 = param_2;
    (*local_d0)(lVar12,puVar16,lVar15);
    (**(code **)(lVar21 + 0x10))(lVar13,param_1,param_3);
    Swift::Sequence::_makeIterator();
    _swift_getAssociatedConformanceWitness
              (param_4,param_3,lVar4,
               PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
               PTR___associated_conformance_descriptor_for_Swift_Sequence_Swift_Sequence_Iterator__Swift_IteratorProtocol_100701540
              );
    Swift::IteratorProtocol::_next();
    lVar13 = lVar10;
    (**(code **)(lVar22 + 0x30))(lVar10,1,lVar15);
    if ((int)lVar13 == 1) {
      (**(code **)(lVar9 + 8))(lVar18,lVar4);
      (**(code **)(lVar22 + 8))(lVar12,lVar15);
      pcVar11 = *(code **)(local_c8 + 8);
LAB_10042b2c0:
      (*pcVar11)(lVar10,local_c0);
      return;
    }
    local_d8 = lVar4;
    local_c0 = lVar18;
    (**(code **)(lVar17 + 8))(unaff_x20,local_b8);
    lVar4 = local_f0;
    (*local_d0)(local_f0,lVar10,lVar15);
    tVar23 = Swift::Array<undefined>::_allocateUninitialized(0,lVar15);
    _Var7 = Swift::Sequence::get_underestimatedCount();
    if (SCARRY8(_Var7,1)) {
                    /* WARNING: Does not return */
      pcVar11 = (code *)SoftwareBreakpoint(1,0x10042b61c);
      (*pcVar11)();
    }
    uVar19 = 0;
    Swift::Array<undefined>::typeMetadataAccessor();
    Swift::Array<undefined>::reserveCapacity(_Var7 + 1,uVar19);
    lVar10 = local_e0;
    pcVar11 = *(code **)(lVar22 + 0x10);
    (*pcVar11)(local_e0,lVar12,lVar15);
    Swift::Array<undefined>::append(lVar10,uVar19);
    (*pcVar11)(lVar10,lVar4,lVar15);
    Swift::Array<undefined>::append(lVar10,uVar19);
    lVar13 = local_c0;
    lVar10 = local_d8;
    FUN_10042c4f4(local_c0,uVar19,local_d8,param_4);
    pcVar11 = *(code **)(lVar22 + 8);
    (*pcVar11)(lVar4,lVar15);
    (**(code **)(lVar9 + 8))(lVar13,lVar10);
    (*pcVar11)(lVar12,lVar15);
    *unaff_x20 = tVar23._0_8_;
    param_2 = local_b8;
  }
  uVar19 = 1;
LAB_10042b450:
  _swift_storeEnumTagMultiPayload(unaff_x20,param_2,uVar19);
  return;
}

