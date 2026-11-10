// rea decompile_all
// name: FUN_10020bd04
// address: 0x10020bd04
// body: available
// range: 0x10020bd04-0x10020bfe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


code * FUN_10020bd04(long param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ArraySlice AVar7;
  undefined *puVar8;
  undefined8 uVar9;
  long unaff_x20;
  code *pcVar10;
  tuple2_conflict3 tVar11;
  undefined1 auStack_f0 [16];
  undefined8 local_e0;
  long lStack_d8;
  undefined8 local_80;
  
  pcVar10 = (code *)0x0;
  plVar1 = (long *)(unaff_x20 + *(int *)(param_1 + 0x28));
  lVar2 = *plVar1;
  if (lVar2 != plVar1[1]) {
    if (lVar2 == 0) {
      uVar6 = 0;
      _swift_getAssociatedTypeWitness
                (0,*(undefined8 *)(*(long *)(param_1 + 0x18) + 8),*(undefined8 *)(param_1 + 0x10),
                 PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
                 PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
      tVar11 = Swift::Array<undefined>::_allocateUninitialized(0,uVar6);
      pcVar10 = tVar11._0_8_;
      FUN_10020bfe4();
    }
    else if (lVar2 == *(long *)(unaff_x20 + *(int *)(param_1 + 0x24))) {
      uVar9 = *(undefined8 *)(unaff_x20 + *(int *)(param_1 + 0x2c));
      uVar6 = *(undefined8 *)(param_1 + 0x10);
      lVar2 = *(long *)(param_1 + 0x18);
      local_e0 = uVar6;
      lStack_d8 = lVar2;
      _swift_getAssociatedTypeWitness
                (0xff,lVar2,uVar6,
                 PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
                 PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
      uVar4 = 0;
      Swift::Array<undefined>::typeMetadataAccessor();
      uVar5 = 0;
      _swift_getAssociatedTypeWitness
                (0,*(undefined8 *)(lVar2 + 8),uVar6,
                 PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
                 PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
      _swift_bridgeObjectRetain(uVar9);
      puVar8 = PTR_Swift__Swift__Array<undefined>_>Swift__Collection_100701730;
      _swift_getWitnessTable(PTR_Swift__Swift__Array<undefined>_>Swift__Collection_100701730,uVar4);
      pcVar10 = FUN_10020ee98;
      FUN_1001d6468(FUN_10020ee98,auStack_f0,uVar4,uVar5,
                    PTR___type_metadata_for_Swift_Never_100702648,puVar8,
                    PTR___protocol_witness_table_for_Swift_Never___Swift_Error_in_Swift_100702658);
      _swift_bridgeObjectRelease(uVar9);
      FUN_10020c16c();
    }
    else {
      uVar5 = *(undefined8 *)(unaff_x20 + *(int *)(param_1 + 0x2c));
      uVar6 = *(undefined8 *)(param_1 + 0x10);
      lVar3 = *(long *)(param_1 + 0x18);
      _swift_getAssociatedTypeWitness
                (0xff,lVar3,uVar6,
                 PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
                 PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
      uVar4 = 0;
      Swift::Array<undefined>::typeMetadataAccessor();
      _swift_bridgeObjectRetain(uVar5);
      _swift_getWitnessTable(PTR_Swift__Swift__Array<undefined>_>Swift__Collection_100701730,uVar4);
      (extension_Swift)::Swift::Collection::_prefix(lVar2);
      local_e0 = uVar6;
      lStack_d8 = lVar3;
      AVar7 = Swift::ArraySlice::typeMetadataAccessor();
      uVar4 = 0;
      _swift_getAssociatedTypeWitness
                (0,*(undefined8 *)(lVar3 + 8),uVar6,
                 PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
                 PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
      puVar8 = PTR_Swift__Swift__ArraySlice<undefined>_>Swift__Collection_100701cf8;
      _swift_getWitnessTable
                (PTR_Swift__Swift__ArraySlice<undefined>_>Swift__Collection_100701cf8,AVar7.unknown)
      ;
      pcVar10 = FUN_1001d76a8;
      FUN_1001d6468(FUN_1001d76a8,auStack_f0,AVar7.unknown,uVar4,
                    PTR___type_metadata_for_Swift_Never_100702648,puVar8,
                    PTR___protocol_witness_table_for_Swift_Never___Swift_Error_in_Swift_100702658);
      _swift_unknownObjectRelease(local_80);
      FUN_10020c27c();
    }
  }
  return pcVar10;
}

