// rea decompile_all
// name: FUN_10047f7f8
// address: 0x10047f7f8
// body: available
// range: 0x10047f7f8-0x10047fa2b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10047f7f8(undefined8 *param_1,code *param_2,ulong param_3,undefined8 param_4,long param_5)

{
  Optional OVar1;
  ulong uVar2;
  Set SVar3;
  code **ppcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined *puVar7;
  code *pcVar8;
  undefined1 auStack_a0 [16];
  ulong local_90;
  undefined8 uStack_88;
  long local_80;
  code *local_68;
  
  if (param_2 == (code *)0x0) {
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
  }
  else {
    pcVar8 = *(code **)(param_5 + 0x20);
    _swift_bridgeObjectRetain();
    uVar2 = param_3;
    (*pcVar8)(param_3,param_5);
    local_68 = param_2;
    if ((uVar2 & 1) == 0) {
      (*(code *)PTR____chkstk_darwin_1006fe2d8)();
      local_90 = param_3;
      uStack_88 = param_4;
      local_80 = param_5;
      SVar3 = Swift::Set::typeMetadataAccessor();
      uVar5 = 0xff;
      _swift_getAssociatedTypeWitness
                (0xff,param_5,param_3,0x10068f078,&TargetProtocolRequirement_10068f088);
      _swift_getAssociatedConformanceWitness
                (param_5,param_3,uVar5,0x10068f078,&TargetProtocolRequirement_10068f080);
      uVar6 = 0xff;
      _swift_getAssociatedTypeWitness
                (0xff,param_5,uVar5,0x10068f0b0,&TargetProtocolRequirement_10068f0c0);
      OVar1 = Swift::Optional::typeMetadataAccessor();
      puVar7 = PTR_Swift__Swift__Set<undefined>_>Swift__Collection_100701860;
      _swift_getWitnessTable
                (PTR_Swift__Swift__Set<undefined>_>Swift__Collection_100701860,SVar3.unknown);
      pcVar8 = FUN_100483f84;
      FUN_10047eb20(FUN_100483f84,auStack_a0,SVar3.unknown,OVar1.value,
                    PTR___type_metadata_for_Swift_Never_100702648,puVar7,
                    PTR___protocol_witness_table_for_Swift_Never___Swift_Error_in_Swift_100702658);
      _swift_bridgeObjectRelease(param_2);
      uVar5 = 0;
      local_68 = pcVar8;
      Swift::Array<undefined>::typeMetadataAccessor();
      puVar7 = PTR_Swift__Swift__Array<undefined>_>Swift__Sequence_100701718;
      _swift_getWitnessTable(PTR_Swift__Swift__Array<undefined>_>Swift__Sequence_100701718,uVar5);
      FUN_10049e838(uVar5,uVar6,puVar7);
      _swift_bridgeObjectRelease(pcVar8);
      uVar6 = 0;
      Swift::Array<undefined>::typeMetadataAccessor();
      param_1[3] = uVar6;
      *param_1 = uVar5;
    }
    else {
      SVar3 = Swift::Set::typeMetadataAccessor();
      puVar7 = PTR_Swift__Swift__Set<undefined>_>Swift__Sequence_100701850;
      _swift_getWitnessTable
                (PTR_Swift__Swift__Set<undefined>_>Swift__Sequence_100701850,SVar3.unknown);
      ppcVar4 = &local_68;
      Swift::Array<undefined>::_init(ppcVar4,param_3,SVar3.unknown,puVar7);
      uVar5 = 0;
      Swift::Array<undefined>::typeMetadataAccessor();
      param_1[3] = uVar5;
      *param_1 = ppcVar4;
    }
  }
  return;
}

