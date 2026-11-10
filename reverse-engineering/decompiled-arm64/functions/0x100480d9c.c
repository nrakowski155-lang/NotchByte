// rea decompile_all
// name: FUN_100480d9c
// address: 0x100480d9c
// body: available
// range: 0x100480d9c-0x1004810a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100480d9c(undefined8 param_1,undefined8 param_2,long param_3,long param_4,long param_5)

{
  Optional OVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined *puVar9;
  code *pcVar10;
  code *pcVar11;
  undefined1 auStack_d0 [16];
  long local_c0;
  long lStack_b8;
  long local_b0;
  long local_a0;
  undefined1 *local_98;
  long local_88;
  code *local_80 [3];
  long local_68;
  
  uVar2 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(*(long *)(param_4 + 8) + 8),param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  uVar3 = uVar2;
  (**(code **)(param_5 + 0x20))();
  if ((uVar3 & 1) == 0) {
    FUN_10023643c(param_2,local_80,&DAT_100777c00);
    if (local_68 == 0) goto LAB_10048105c;
    uVar4 = 0xff;
    _swift_getAssociatedTypeWitness
              (0xff,param_5,uVar2,0x10068f078,&TargetProtocolRequirement_10068f088);
    lVar5 = param_5;
    _swift_getAssociatedConformanceWitness
              (param_5,uVar2,uVar4,0x10068f078,&TargetProtocolRequirement_10068f080);
    _swift_getAssociatedTypeWitness
              (0xff,lVar5,uVar4,0x10068f0b0,&TargetProtocolRequirement_10068f0c0);
    uVar6 = 0;
    Swift::Array<undefined>::typeMetadataAccessor();
    plVar7 = &local_88;
    _swift_dynamicCast(plVar7,local_80,PTR___type_metadata_for_Any_1007028c8 + 8,uVar6,6);
    if (((ulong)plVar7 & 1) != 0) {
      local_a0 = local_88;
      local_80[0] = (code *)local_88;
      local_98 = (undefined1 *)&local_a0;
      (*(code *)PTR____chkstk_darwin_1006fe2d8)();
      uVar8 = 0xff;
      local_c0 = param_3;
      lStack_b8 = param_4;
      local_b0 = param_5;
      _swift_getAssociatedTypeWitness
                (0xff,lVar5,uVar4,0x10068f0b0,&TargetProtocolRequirement_10068f0b8);
      OVar1 = Swift::Optional::typeMetadataAccessor();
      puVar9 = PTR_Swift__Swift__Array<undefined>_>Swift__Collection_100701730;
      _swift_getWitnessTable(PTR_Swift__Swift__Array<undefined>_>Swift__Collection_100701730,uVar6);
      pcVar10 = FUN_1004842e0;
      FUN_10047eb20(FUN_1004842e0,auStack_d0,uVar6,OVar1.value,
                    PTR___type_metadata_for_Swift_Never_100702648,puVar9,
                    PTR___protocol_witness_table_for_Swift_Never___Swift_Error_in_Swift_100702658);
      _swift_bridgeObjectRelease(local_a0);
      pcVar11 = (code *)0x0;
      local_80[0] = pcVar10;
      Swift::Array<undefined>::typeMetadataAccessor();
      puVar9 = PTR_Swift__Swift__Array<undefined>_>Swift__Sequence_100701718;
      _swift_getWitnessTable(PTR_Swift__Swift__Array<undefined>_>Swift__Sequence_100701718,pcVar11);
      FUN_10049e838(pcVar11,uVar8,puVar9);
      _swift_bridgeObjectRelease(pcVar10);
      pcVar10 = pcVar11;
      Swift::__arrayConditionalCast(pcVar11,uVar8,uVar2);
      _swift_bridgeObjectRelease(pcVar11);
      if (pcVar10 != (code *)0x0) {
        pcVar11 = *(code **)(param_4 + 0x18);
        goto LAB_100481044;
      }
    }
  }
  else {
    FUN_10023643c(param_2,local_80,&DAT_100777c00);
    if (local_68 == 0) {
LAB_10048105c:
      FUN_10024dacc(local_80,&DAT_100777c00);
    }
    else {
      uVar4 = 0;
      Swift::Array<undefined>::typeMetadataAccessor();
      plVar7 = &local_88;
      _swift_dynamicCast(plVar7,local_80,PTR___type_metadata_for_Any_1007028c8 + 8,uVar4,6);
      if (((ulong)plVar7 & 1) != 0) {
        pcVar11 = *(code **)(param_4 + 0x18);
        pcVar10 = (code *)local_88;
LAB_100481044:
        (*pcVar11)(param_1,pcVar10,param_3,param_4);
        uVar4 = 0;
        goto LAB_100481070;
      }
    }
  }
  uVar4 = 1;
LAB_100481070:
  (**(code **)(*(long *)(param_3 + -8) + 0x38))(param_1,uVar4,1,param_3);
  return;
}

