// rea decompile_all
// name: FUN_1001f9924
// address: 0x1001f9924
// body: available
// range: 0x1001f9924-0x1001f9a2b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001f9a28 to 0x10059d8e8 _swift_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001f9924(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  long param_5,undefined8 param_6)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  CollectionOfOne CVar4;
  undefined *puVar5;
  
  puVar2 = &DAT_100719900;
  _swift_allocObject(&DAT_100719900,0x38,7);
  *(undefined8 *)(puVar2 + 0x10) = param_4;
  *(long *)(puVar2 + 0x18) = param_5;
  *(undefined8 *)(puVar2 + 0x20) = param_6;
  *(undefined8 *)(puVar2 + 0x28) = param_2;
  *(undefined8 *)(puVar2 + 0x30) = param_3;
  puVar1 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  puVar5 = PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008;
  uVar3 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(param_5 + 8),param_4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  _swift_getAssociatedTypeWitness(0xff,param_6,uVar3,puVar1,puVar5);
  CVar4 = Swift::CollectionOfOne::typeMetadataAccessor();
  _swift_retain(param_3);
  puVar5 = PTR_Swift__Swift__CollectionOfOne<undefined>_>Swift__Sequence_100701fe8;
  _swift_getWitnessTable
            (PTR_Swift__Swift__CollectionOfOne<undefined>_>Swift__Sequence_100701fe8,CVar4.unknown);
  FUN_1001f9af8(param_1,FUN_1001fa154,puVar2,param_4,CVar4.unknown,param_5,puVar5,param_6);
  _swift_release(puVar2);
  return;
}

