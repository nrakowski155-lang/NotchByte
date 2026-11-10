// rea decompile_all
// name: FUN_1001d70a4
// address: 0x1001d70a4
// body: available
// range: 0x1001d70a4-0x1001d71f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


code * FUN_1001d70a4(long param_1)

{
  long *plVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined *puVar6;
  undefined8 uVar7;
  long unaff_x20;
  code *pcVar8;
  undefined1 auStack_a0 [16];
  undefined8 local_90;
  long lStack_88;
  
  pcVar8 = (code *)0x0;
  plVar1 = (long *)(unaff_x20 + *(int *)(param_1 + 0x24));
  if (*plVar1 != plVar1[1]) {
    uVar7 = *(undefined8 *)(unaff_x20 + *(int *)(param_1 + 0x28));
    uVar2 = *(undefined8 *)(param_1 + 0x10);
    lVar3 = *(long *)(param_1 + 0x18);
    local_90 = uVar2;
    lStack_88 = lVar3;
    _swift_getAssociatedTypeWitness
              (0xff,lVar3,uVar2,
               PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
               PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
    uVar4 = 0;
    Swift::Array<undefined>::typeMetadataAccessor();
    uVar5 = 0;
    _swift_getAssociatedTypeWitness
              (0,*(undefined8 *)(lVar3 + 8),uVar2,
               PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
               PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
    _swift_bridgeObjectRetain(uVar7);
    puVar6 = PTR_Swift__Swift__Array<undefined>_>Swift__Collection_100701730;
    _swift_getWitnessTable(PTR_Swift__Swift__Array<undefined>_>Swift__Collection_100701730,uVar4);
    pcVar8 = FUN_1001d76a8;
    FUN_1001d6468(FUN_1001d76a8,auStack_a0,uVar4,uVar5,PTR___type_metadata_for_Swift_Never_100702648
                  ,puVar6,
                  PTR___protocol_witness_table_for_Swift_Never___Swift_Error_in_Swift_100702658);
    _swift_bridgeObjectRelease(uVar7);
    FUN_1001d7558(0,uVar2,lVar3);
    FUN_1001d6974();
  }
  return pcVar8;
}

