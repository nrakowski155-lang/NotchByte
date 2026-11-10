// rea decompile_all
// name: FUN_10020c16c
// address: 0x10020c16c
// body: available
// range: 0x10020c16c-0x10020c27b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10020c16c(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 local_70;
  undefined1 local_68;
  
  uVar7 = 0;
  local_70 = 0;
  local_68 = 1;
  FUN_10020b5d8();
  puVar1 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  uVar2 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,param_3,param_2,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  uVar3 = 0;
  Swift::Array<undefined>::typeMetadataAccessor();
  puVar4 = PTR_Swift__Swift__Array<undefined>_>Swift__BidirectionalCollection_100701700;
  _swift_getWitnessTable
            (PTR_Swift__Swift__Array<undefined>_>Swift__BidirectionalCollection_100701700,uVar3);
  puVar5 = PTR_Swift__Swift__Array<undefined>_>Swift__MutableCollection_100701708;
  _swift_getWitnessTable
            (PTR_Swift__Swift__Array<undefined>_>Swift__MutableCollection_100701708,uVar3);
  uVar6 = param_3;
  _swift_getAssociatedConformanceWitness
            (param_3,param_2,uVar2,puVar1,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  FUN_10020a57c(&local_70,uVar3,puVar4,puVar5,uVar6);
  if ((uVar7 & 1) == 0) {
    FUN_10020bfe4(param_1,param_2,param_3);
  }
  return;
}

