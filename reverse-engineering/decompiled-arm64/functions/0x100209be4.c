// rea decompile_all
// name: FUN_100209be4
// address: 0x100209be4
// body: available
// range: 0x100209be4-0x100209ea7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100209be4(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined8 uVar1;
  bool bVar2;
  undefined8 uVar3;
  __int64 _unsafeUninitializedCapacity;
  undefined8 uVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  ArraySlice AVar8;
  undefined8 *unaff_x20;
  long unaff_x21;
  tuple2_conflict3 tVar9;
  undefined8 local_90;
  __int64 _Stack_88;
  undefined8 local_80 [4];
  
  bVar2 = Swift::Collection::get_isEmpty();
  if (bVar2) {
    uVar3 = 0;
    _swift_getAssociatedTypeWitness
              (0,*(undefined8 *)(param_4 + 8),param_3,
               PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
               PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
    tVar9 = Swift::Array<undefined>::_allocateUninitialized(0,uVar3);
    unaff_x20 = tVar9._0_8_;
    Swift::Array<undefined>::_allocateUninitialized(0,uVar3);
  }
  else {
    _unsafeUninitializedCapacity = Swift::Collection::get_count();
    uVar3 = 0;
    _swift_getAssociatedTypeWitness
              (0,*(undefined8 *)(param_4 + 8),param_3,
               PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
               PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
    Swift::Array<undefined>::_init(_unsafeUninitializedCapacity);
    if (unaff_x21 == 0) {
      local_90 = 0;
      uVar4 = 0;
      _Stack_88 = _unsafeUninitializedCapacity;
      Swift::Array<undefined>::typeMetadataAccessor();
      puVar5 = &DAT_10076dc00;
      FUN_1001be828(&DAT_10076dc00);
      puVar6 = PTR_Swift__Swift__Array<undefined>_>Swift__MutableCollection_100701708;
      _swift_getWitnessTable
                (PTR_Swift__Swift__Array<undefined>_>Swift__MutableCollection_100701708,uVar4);
      puVar7 = &DAT_10076dc08;
      FUN_1001d7668(&DAT_10076dc08,&DAT_10076dc00,
                    PTR_Swift__Swift__PartialRangeUpTo<undefined>_>Swift__RangeExpression_100702140)
      ;
      ___extension_in_Swift__Swift_MutableCollection_subscript_getter___<A_where_A1:_Swift_RangeExpression,A_Index____A1_Bound>_A1___>_A_SubSequence
                (local_80,&local_90,uVar4,puVar5,puVar6,puVar7);
      puVar5 = &DAT_10076cae0;
      puVar7 = &DAT_10076cad8;
      FUN_1001d7668(&DAT_10076cae0,&DAT_10076cad8,
                    PTR_Swift__Swift__PartialRangeFrom<undefined>_>Swift__RangeExpression_100702120)
      ;
      uVar1 = local_80[0];
      local_90 = 0;
      _Stack_88 = _unsafeUninitializedCapacity;
      FUN_1001be828(&DAT_10076cad8);
      ___extension_in_Swift__Swift_MutableCollection_subscript_getter___<A_where_A1:_Swift_RangeExpression,A_Index____A1_Bound>_A1___>_A_SubSequence
                (local_80,&local_90,uVar4,puVar7,puVar6,puVar5);
      _swift_bridgeObjectRelease(_unsafeUninitializedCapacity);
      AVar8 = Swift::ArraySlice::typeMetadataAccessor();
      _swift_unknownObjectRetain(uVar1);
      puVar5 = PTR_Swift__Swift__ArraySlice<undefined>_>Swift__Sequence_100701ce8;
      _swift_getWitnessTable
                (PTR_Swift__Swift__ArraySlice<undefined>_>Swift__Sequence_100701ce8,AVar8.unknown);
      unaff_x20 = local_80;
      Swift::Array<undefined>::_init(unaff_x20,uVar3,AVar8.unknown,puVar5);
      _swift_unknownObjectRetain(local_80[0]);
      Swift::Array<undefined>::_init(local_80,uVar3,AVar8.unknown,puVar5);
      _swift_unknownObjectRelease(local_80[0]);
      _swift_unknownObjectRelease(uVar1);
    }
  }
  return unaff_x20;
}

