// rea decompile_all
// name: FUN_10047fe18
// address: 0x10047fe18
// body: available
// range: 0x10047fe18-0x10048010f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10047fe18(long *param_1,undefined8 param_2,long param_3,long param_4,long param_5)

{
  Optional OVar1;
  undefined7 extraout_var;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined *puVar8;
  code *pcVar9;
  long lVar10;
  long extraout_x8;
  long extraout_x8_00;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined1 auStack_b0 [16];
  long alStack_a0 [4];
  long local_80;
  long local_78;
  code *local_68;
  
  OVar1 = Swift::Optional::typeMetadataAccessor();
  lVar4 = CONCAT71(extraout_var,OVar1.value);
  lVar13 = *(long *)(lVar4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar13 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar12 = (long)&local_80 - extraout_x8;
  lVar14 = *(long *)(param_3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar14 + 0x40));
  lVar11 = lVar12 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (**(code **)(lVar13 + 0x10))(lVar12,param_2,lVar4);
  lVar10 = lVar12;
  (**(code **)(lVar14 + 0x30))(lVar12,1,param_3);
  if ((int)lVar10 == 1) {
    (**(code **)(lVar13 + 8))(lVar12,lVar4);
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
  }
  else {
    (**(code **)(lVar14 + 0x20))(lVar11,lVar12,param_3);
    uVar2 = 0;
    _swift_getAssociatedTypeWitness
              (0,*(undefined8 *)(param_4 + 8),param_3,
               PTR___protocol_requirements_base_descriptor_for_Swift_SetAlgebra_100701d18,
               PTR___associated_type_descriptor_for_Swift_SetAlgebra_Element_100701010);
    uVar3 = uVar2;
    (**(code **)(param_5 + 0x20))();
    lVar10 = param_3;
    (**(code **)(param_4 + 0x18))(param_3,param_4);
    if ((uVar3 & 1) == 0) {
      local_78 = lVar11;
      local_68 = (code *)lVar10;
      (*(code *)PTR____chkstk_darwin_1006fe2d8)();
      local_80 = lVar11 + -0x30;
      *(long *)(lVar11 + -0x20) = param_3;
      *(long *)(lVar11 + -0x18) = param_4;
      *(long *)(lVar11 + -0x10) = param_5;
      uVar5 = 0;
      Swift::Array<undefined>::typeMetadataAccessor();
      uVar6 = 0xff;
      _swift_getAssociatedTypeWitness
                (0xff,param_5,uVar2,0x10068f078,&TargetProtocolRequirement_10068f088);
      _swift_getAssociatedConformanceWitness
                (param_5,uVar2,uVar6,0x10068f078,&TargetProtocolRequirement_10068f080);
      uVar7 = 0xff;
      _swift_getAssociatedTypeWitness
                (0xff,param_5,uVar6,0x10068f0b0,&TargetProtocolRequirement_10068f0c0);
      OVar1 = Swift::Optional::typeMetadataAccessor();
      puVar8 = PTR_Swift__Swift__Array<undefined>_>Swift__Collection_100701730;
      _swift_getWitnessTable(PTR_Swift__Swift__Array<undefined>_>Swift__Collection_100701730,uVar5);
      pcVar9 = FUN_100484280;
      FUN_10047eb20(FUN_100484280,local_80,uVar5,OVar1.value,
                    PTR___type_metadata_for_Swift_Never_100702648,puVar8,
                    PTR___protocol_witness_table_for_Swift_Never___Swift_Error_in_Swift_100702658);
      _swift_bridgeObjectRelease(lVar10);
      lVar10 = 0;
      local_68 = pcVar9;
      Swift::Array<undefined>::typeMetadataAccessor();
      puVar8 = PTR_Swift__Swift__Array<undefined>_>Swift__Sequence_100701718;
      _swift_getWitnessTable(PTR_Swift__Swift__Array<undefined>_>Swift__Sequence_100701718,lVar10);
      FUN_10049e838(lVar10,uVar7,puVar8);
      _swift_bridgeObjectRelease(pcVar9);
      lVar4 = 0;
      Swift::Array<undefined>::typeMetadataAccessor();
      param_1[3] = lVar4;
      *param_1 = lVar10;
    }
    else {
      lVar4 = 0;
      Swift::Array<undefined>::typeMetadataAccessor();
      param_1[3] = lVar4;
      *param_1 = lVar10;
    }
    (**(code **)(lVar14 + 8))(lVar11,param_3);
  }
  return;
}

