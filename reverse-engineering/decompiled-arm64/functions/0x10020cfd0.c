// rea decompile_all
// name: FUN_10020cfd0
// address: 0x10020cfd0
// body: available
// range: 0x10020cfd0-0x10020d38b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


code * FUN_10020cfd0(long param_1)

{
  long *plVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  code *pcVar5;
  undefined8 uVar6;
  ArraySlice AVar7;
  undefined8 uVar8;
  undefined *puVar9;
  undefined *puVar10;
  long lVar11;
  long *plVar12;
  undefined *puVar13;
  long unaff_x20;
  undefined1 auStack_120 [16];
  undefined8 local_110;
  long lStack_108;
  long local_88;
  long local_80;
  undefined1 uStack_78;
  
  plVar1 = (long *)(unaff_x20 + *(int *)(param_1 + 0x28));
  local_88 = *plVar1;
  lVar3 = plVar1[1];
  if (local_88 == lVar3) {
LAB_10020d004:
    pcVar5 = (code *)0x0;
  }
  else {
    if (*(char *)(unaff_x20 + *(int *)(param_1 + 0x2c)) == '\x01') {
      *(undefined1 *)(unaff_x20 + *(int *)(param_1 + 0x2c)) = 0;
      uVar2 = *(undefined8 *)(param_1 + 0x10);
      lVar3 = *(long *)(param_1 + 0x18);
      _swift_getAssociatedTypeWitness
                (0xff,lVar3,uVar2,
                 PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
                 PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
      uVar6 = 0;
      Swift::Array<undefined>::typeMetadataAccessor();
      puVar9 = &DAT_10076dc00;
      FUN_1001be828(&DAT_10076dc00);
      puVar13 = PTR_Swift__Swift__Array<undefined>_>Swift__MutableCollection_100701708;
      _swift_getWitnessTable
                (PTR_Swift__Swift__Array<undefined>_>Swift__MutableCollection_100701708,uVar6);
      puVar10 = &DAT_10076dc08;
      FUN_1001d7668(&DAT_10076dc08,&DAT_10076dc00,
                    PTR_Swift__Swift__PartialRangeUpTo<undefined>_>Swift__RangeExpression_100702140)
      ;
      ___extension_in_Swift__Swift_MutableCollection_subscript_getter___<A_where_A1:_Swift_RangeExpression,A_Index____A1_Bound>_A1___>_A_SubSequence
                (&local_80,&local_88,uVar6,puVar9,puVar13,puVar10);
      local_110 = uVar2;
      lStack_108 = lVar3;
      AVar7 = Swift::ArraySlice::typeMetadataAccessor();
      uVar6 = 0;
      _swift_getAssociatedTypeWitness
                (0,*(undefined8 *)(lVar3 + 8),uVar2,
                 PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
                 PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
      puVar9 = PTR_Swift__Swift__ArraySlice<undefined>_>Swift__Collection_100701cf8;
      _swift_getWitnessTable
                (PTR_Swift__Swift__ArraySlice<undefined>_>Swift__Collection_100701cf8,AVar7.unknown)
      ;
      pcVar5 = FUN_10020ee98;
      FUN_1001d6468(FUN_10020ee98,auStack_120,AVar7.unknown,uVar6,
                    PTR___type_metadata_for_Swift_Never_100702648,puVar9,
                    PTR___protocol_witness_table_for_Swift_Never___Swift_Error_in_Swift_100702658);
      _swift_unknownObjectRelease(local_80);
      return pcVar5;
    }
    uStack_78 = 0;
    uVar2 = *(undefined8 *)(param_1 + 0x10);
    lVar4 = *(long *)(param_1 + 0x18);
    uVar6 = 0xff;
    local_80 = local_88;
    _swift_getAssociatedTypeWitness
              (0xff,lVar4,uVar2,
               PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
               PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
    uVar8 = 0;
    Swift::Array<undefined>::typeMetadataAccessor();
    puVar9 = PTR_Swift__Swift__Array<undefined>_>Swift__BidirectionalCollection_100701700;
    _swift_getWitnessTable
              (PTR_Swift__Swift__Array<undefined>_>Swift__BidirectionalCollection_100701700,uVar8);
    puVar10 = PTR_Swift__Swift__Array<undefined>_>Swift__MutableCollection_100701708;
    _swift_getWitnessTable
              (PTR_Swift__Swift__Array<undefined>_>Swift__MutableCollection_100701708,uVar8);
    lVar11 = lVar4;
    _swift_getAssociatedConformanceWitness
              (lVar4,uVar2,uVar6,
               PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
               PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
              );
    plVar12 = &local_80;
    FUN_10020a57c(plVar12,uVar8,puVar9,puVar10,lVar11);
    if (((ulong)plVar12 & 1) == 0) {
      if (lVar3 <= local_88) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x10020d38c);
        (*pcVar5)();
      }
      local_88 = local_88 + 1;
      *plVar1 = local_88;
      plVar1[1] = lVar3;
      if (local_88 == lVar3) goto LAB_10020d004;
    }
    puVar9 = &DAT_10076dc00;
    FUN_1001be828(&DAT_10076dc00);
    puVar13 = &DAT_10076dc08;
    FUN_1001d7668(&DAT_10076dc08,&DAT_10076dc00,
                  PTR_Swift__Swift__PartialRangeUpTo<undefined>_>Swift__RangeExpression_100702140);
    ___extension_in_Swift__Swift_MutableCollection_subscript_getter___<A_where_A1:_Swift_RangeExpression,A_Index____A1_Bound>_A1___>_A_SubSequence
              (&local_80,&local_88,uVar8,puVar9,puVar10,puVar13);
    lVar3 = local_80;
    local_110 = uVar2;
    lStack_108 = lVar4;
    AVar7 = Swift::ArraySlice::typeMetadataAccessor();
    uVar6 = 0;
    _swift_getAssociatedTypeWitness
              (0,*(undefined8 *)(lVar4 + 8),uVar2,
               PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
               PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
    puVar9 = PTR_Swift__Swift__ArraySlice<undefined>_>Swift__Collection_100701cf8;
    _swift_getWitnessTable
              (PTR_Swift__Swift__ArraySlice<undefined>_>Swift__Collection_100701cf8,AVar7.unknown);
    pcVar5 = FUN_10020ee98;
    FUN_1001d6468(FUN_10020ee98,auStack_120,AVar7.unknown,uVar6,
                  PTR___type_metadata_for_Swift_Never_100702648,puVar9,
                  PTR___protocol_witness_table_for_Swift_Never___Swift_Error_in_Swift_100702658);
    _swift_unknownObjectRelease(lVar3);
  }
  return pcVar5;
}

