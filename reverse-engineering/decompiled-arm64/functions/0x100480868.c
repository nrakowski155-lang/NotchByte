// rea decompile_all
// name: FUN_100480868
// address: 0x100480868
// body: available
// range: 0x100480868-0x100480b73 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100480868(long *param_1,undefined8 param_2,long param_3,long param_4,long param_5)

{
  Optional OVar1;
  undefined7 extraout_var;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 uVar5;
  code *pcVar6;
  undefined *puVar7;
  long extraout_x8;
  long extraout_x8_00;
  long lVar8;
  long extraout_x12;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  undefined1 auStack_b0 [16];
  long alStack_a0 [4];
  long local_80;
  long local_78;
  code *local_70;
  
  OVar1 = Swift::Optional::typeMetadataAccessor();
  lVar11 = CONCAT71(extraout_var,OVar1.value);
  lVar9 = *(long *)(lVar11 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar9 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar10 = (long)&local_80 - extraout_x8;
  lVar14 = *(long *)(param_3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar14 + 0x40));
  lVar12 = lVar10 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar8 = lVar12 - extraout_x12;
  local_78 = lVar8;
  (**(code **)(lVar9 + 0x10))(lVar10,param_2,lVar11);
  lVar2 = lVar10;
  (**(code **)(lVar14 + 0x30))(lVar10,1,param_3);
  if ((int)lVar2 == 1) {
    (**(code **)(lVar9 + 8))(lVar10,lVar11);
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
  }
  else {
    (**(code **)(lVar14 + 0x20))(local_78,lVar10,param_3);
    lVar11 = *(long *)(param_4 + 8);
    uVar13 = *(undefined8 *)(lVar11 + 8);
    uVar3 = 0;
    _swift_getAssociatedTypeWitness
              (0,uVar13,param_3,
               PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
               PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
    uVar4 = uVar3;
    (**(code **)(param_5 + 0x20))();
    lVar2 = local_78;
    if ((uVar4 & 1) == 0) {
      local_80 = lVar8;
      (*(code *)PTR____chkstk_darwin_1006fe2d8)();
      *(long *)(lVar8 + -0x20) = param_3;
      *(long *)(lVar8 + -0x18) = param_4;
      *(long *)(lVar8 + -0x10) = param_5;
      uVar13 = 0xff;
      _swift_getAssociatedTypeWitness
                (0xff,param_5,uVar3,0x10068f078,&TargetProtocolRequirement_10068f088);
      _swift_getAssociatedConformanceWitness
                (param_5,uVar3,uVar13,0x10068f078,&TargetProtocolRequirement_10068f080);
      uVar5 = 0xff;
      _swift_getAssociatedTypeWitness
                (0xff,param_5,uVar13,0x10068f0b0,&TargetProtocolRequirement_10068f0c0);
      OVar1 = Swift::Optional::typeMetadataAccessor();
      lVar2 = local_78;
      pcVar6 = FUN_1004842c0;
      FUN_10047eb20(FUN_1004842c0,lVar8 + -0x30,param_3,OVar1.value,
                    PTR___type_metadata_for_Swift_Never_100702648,lVar11,
                    PTR___protocol_witness_table_for_Swift_Never___Swift_Error_in_Swift_100702658);
      lVar11 = 0;
      local_70 = pcVar6;
      Swift::Array<undefined>::typeMetadataAccessor();
      puVar7 = PTR_Swift__Swift__Array<undefined>_>Swift__Sequence_100701718;
      _swift_getWitnessTable(PTR_Swift__Swift__Array<undefined>_>Swift__Sequence_100701718,lVar11);
      FUN_10049e838(lVar11,uVar5,puVar7);
      _swift_bridgeObjectRelease(pcVar6);
      lVar12 = 0;
      Swift::Array<undefined>::typeMetadataAccessor();
      param_1[3] = lVar12;
      *param_1 = lVar11;
    }
    else {
      (**(code **)(lVar14 + 0x10))(lVar12,local_78,param_3);
      Swift::Array<undefined>::_init(lVar12,uVar3,param_3,uVar13);
      lVar11 = 0;
      Swift::Array<undefined>::typeMetadataAccessor();
      param_1[3] = lVar11;
      *param_1 = lVar12;
    }
    (**(code **)(lVar14 + 8))(lVar2,param_3);
  }
  return;
}

