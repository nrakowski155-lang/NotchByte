// rea decompile_all
// name: FUN_1004828a8
// address: 0x1004828a8
// body: available
// range: 0x1004828a8-0x100482a77 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004828a8(long param_1,undefined8 param_2,undefined8 param_3)

{
  Optional OVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined1 auStack_80 [16];
  undefined8 local_70;
  undefined8 uStack_68;
  code *local_58;
  
  if (param_1 != 0) {
    uVar2 = 0xff;
    _swift_getAssociatedTypeWitness
              (0xff,param_3,param_2,0x10068f078,&TargetProtocolRequirement_10068f088);
    uVar7 = param_3;
    _swift_getAssociatedConformanceWitness
              (param_3,param_2,uVar2,0x10068f078,&TargetProtocolRequirement_10068f080);
    uVar3 = 0;
    _swift_getAssociatedTypeWitness(0,uVar7,uVar2,0x10068f0b0,&TargetProtocolRequirement_10068f0b8);
    Swift::__arrayConditionalCast(param_1,param_2,uVar3);
    if (param_1 != 0) {
      local_58 = (code *)param_1;
      (*(code *)PTR____chkstk_darwin_1006fe2d8)();
      uVar3 = 0;
      local_70 = param_2;
      uStack_68 = param_3;
      Swift::Array<undefined>::typeMetadataAccessor();
      uVar4 = 0xff;
      _swift_getAssociatedTypeWitness
                (0xff,uVar7,uVar2,0x10068f0b0,&TargetProtocolRequirement_10068f0c0);
      OVar1 = Swift::Optional::typeMetadataAccessor();
      puVar5 = PTR_Swift__Swift__Array<undefined>_>Swift__Collection_100701730;
      _swift_getWitnessTable(PTR_Swift__Swift__Array<undefined>_>Swift__Collection_100701730,uVar3);
      pcVar6 = FUN_1004845a8;
      FUN_10047eb20(FUN_1004845a8,auStack_80,uVar3,OVar1.value,
                    PTR___type_metadata_for_Swift_Never_100702648,puVar5,
                    PTR___protocol_witness_table_for_Swift_Never___Swift_Error_in_Swift_100702658);
      _swift_bridgeObjectRelease(param_1);
      uVar7 = 0;
      local_58 = pcVar6;
      Swift::Array<undefined>::typeMetadataAccessor();
      puVar5 = PTR_Swift__Swift__Array<undefined>_>Swift__Sequence_100701718;
      _swift_getWitnessTable(PTR_Swift__Swift__Array<undefined>_>Swift__Sequence_100701718,uVar7);
      FUN_10049e838(uVar7,uVar4,puVar5);
      _swift_bridgeObjectRelease(pcVar6);
    }
  }
  return;
}

