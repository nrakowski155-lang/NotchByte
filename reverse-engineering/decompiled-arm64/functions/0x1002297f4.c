// rea decompile_all
// name: FUN_1002297f4
// address: 0x1002297f4
// body: available
// range: 0x1002297f4-0x100229bcb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002297f4(code *param_1,undefined8 param_2,long param_3,long param_4,undefined8 param_5,
                  undefined8 param_6)

{
  Optional OVar1;
  bool bVar2;
  tuple2_conflict5 tVar3;
  long lVar4;
  undefined7 extraout_var;
  long lVar5;
  undefined8 uVar6;
  Set<undefined> SVar7;
  Set SVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  code *pcVar14;
  long lVar15;
  undefined8 unaff_x20;
  long unaff_x21;
  long lVar16;
  long lVar17;
  long lVar18;
  code *pcVar19;
  tuple2_conflict3 tVar20;
  long local_e0;
  long local_d8;
  long local_d0;
  
  lVar9 = *(long *)(param_4 + -8);
  uVar10 = *(long *)(lVar9 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar15 = (long)&local_e0 - uVar10;
  lVar11 = lVar15 - uVar10;
  lVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_5,param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar12 = *(long *)(lVar4 + -8);
  uVar10 = *(long *)(lVar12 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_d0 = lVar11 - uVar10;
  lVar17 = local_d0 - uVar10;
  OVar1 = Swift::Optional::typeMetadataAccessor();
  lVar16 = lVar17 - (*(long *)(*(long *)(CONCAT71(extraout_var,OVar1.value) + -8) + 0x40) + 0xfU &
                    0xfffffffffffffff0);
  lVar18 = *(long *)(param_3 + -8);
  lVar13 = lVar16 - (*(long *)(lVar18 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar5 = 0;
  local_e0 = lVar13;
  _swift_getAssociatedTypeWitness
            (0,param_5,param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  local_d8 = *(long *)(lVar5 + -8);
  lVar13 = lVar13 - (*(long *)(local_d8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  tVar20 = Swift::Array<undefined>::_allocateUninitialized(0,param_4);
  SVar7.unknown = tVar20._0_8_;
  uVar6 = 0;
  Swift::Array<undefined>::typeMetadataAccessor();
  _swift_getWitnessTable(PTR_Swift__Swift__Array<undefined>_>Swift__Collection_100701730,uVar6);
  bVar2 = (extension_Swift)::Swift::Collection::get_isEmpty();
  if (bVar2) {
    _swift_bridgeObjectRelease(SVar7.unknown);
    SVar7 = Swift::Set::init();
  }
  else {
    FUN_1001c2c60(SVar7.unknown,param_4,param_6);
  }
  tVar20 = Swift::Array<undefined>::_allocateUninitialized(0,lVar4);
  (**(code **)(lVar18 + 0x10))(local_e0,unaff_x20,param_3);
  Swift::Sequence::_makeIterator();
  _swift_getAssociatedConformanceWitness
            (param_5,param_3,lVar5,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_conformance_descriptor_for_Swift_Sequence_Swift_Sequence_Iterator__Swift_IteratorProtocol_100701540
            );
  Swift::IteratorProtocol::_next();
  pcVar19 = *(code **)(lVar12 + 0x30);
  lVar18 = lVar16;
  (*pcVar19)(lVar16,1,lVar4);
  if ((int)lVar18 != 1) {
    pcVar14 = *(code **)(lVar12 + 0x20);
    do {
      (*pcVar14)(lVar17,lVar16,lVar4);
      (*param_1)(lVar15,lVar17);
      if (unaff_x21 != 0) {
        (**(code **)(lVar12 + 8))(lVar17,lVar4);
        (**(code **)(local_d8 + 8))(lVar13,lVar5);
        _swift_bridgeObjectRelease(tVar20._0_8_);
        _swift_bridgeObjectRelease(SVar7.unknown);
        return;
      }
      SVar8 = Swift::Set::typeMetadataAccessor();
      tVar3 = Swift::Set::insert(lVar11,lVar15,SVar8.unknown);
      (**(code **)(lVar9 + 8))(lVar11,param_4);
      lVar18 = local_d0;
      if ((tVar3.inserted & 1U) != 0) {
        (**(code **)(lVar12 + 0x10))(local_d0,lVar17,lVar4);
        uVar6 = 0;
        Swift::Array<undefined>::typeMetadataAccessor();
        Swift::Array<undefined>::append(lVar18,uVar6);
      }
      (**(code **)(lVar12 + 8))(lVar17,lVar4);
      Swift::IteratorProtocol::_next();
      lVar18 = lVar16;
      (*pcVar19)(lVar16,1,lVar4);
    } while ((int)lVar18 != 1);
  }
  (**(code **)(local_d8 + 8))(lVar13,lVar5);
  _swift_bridgeObjectRelease(SVar7.unknown);
  return;
}

