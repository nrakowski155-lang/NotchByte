// rea decompile_all
// name: FUN_100483fa4
// address: 0x100483fa4
// body: available
// range: 0x100483fa4-0x10048427f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100484244 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined * FUN_100483fa4(undefined8 param_1,ulong param_2,undefined8 param_3,long param_4)

{
  Optional OVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  code **ppcVar6;
  undefined8 uVar7;
  undefined *puVar8;
  code *pcVar9;
  code *pcVar10;
  Set<undefined> SVar11;
  undefined1 auStack_c0 [16];
  ulong local_b0;
  undefined8 uStack_a8;
  long local_a0;
  code *local_88;
  code *local_80 [3];
  long local_68;
  
  uVar2 = param_2;
  (**(code **)(param_4 + 0x20))(param_2,param_4);
  if ((uVar2 & 1) == 0) {
    FUN_10023643c(param_1,local_80,&DAT_100777c00);
    if (local_68 != 0) {
      uVar3 = 0xff;
      _swift_getAssociatedTypeWitness
                (0xff,param_4,param_2,0x10068f078,&TargetProtocolRequirement_10068f088);
      lVar4 = param_4;
      _swift_getAssociatedConformanceWitness
                (param_4,param_2,uVar3,0x10068f078,&TargetProtocolRequirement_10068f080);
      _swift_getAssociatedTypeWitness
                (0xff,lVar4,uVar3,0x10068f0b0,&TargetProtocolRequirement_10068f0c0);
      uVar5 = 0;
      Swift::Array<undefined>::typeMetadataAccessor();
      ppcVar6 = &local_88;
      _swift_dynamicCast(ppcVar6,local_80,PTR___type_metadata_for_Any_1007028c8 + 8,uVar5,6);
      if (((ulong)ppcVar6 & 1) == 0) {
        return (undefined *)0x0;
      }
      local_80[0] = local_88;
      (*(code *)PTR____chkstk_darwin_1006fe2d8)();
      uVar7 = 0xff;
      local_b0 = param_2;
      uStack_a8 = param_3;
      local_a0 = param_4;
      _swift_getAssociatedTypeWitness
                (0xff,lVar4,uVar3,0x10068f0b0,&TargetProtocolRequirement_10068f0b8);
      OVar1 = Swift::Optional::typeMetadataAccessor();
      puVar8 = PTR_Swift__Swift__Array<undefined>_>Swift__Collection_100701730;
      _swift_getWitnessTable(PTR_Swift__Swift__Array<undefined>_>Swift__Collection_100701730,uVar5);
      pcVar9 = FUN_100484510;
      FUN_10047eb20(FUN_100484510,auStack_c0,uVar5,OVar1.value,
                    PTR___type_metadata_for_Swift_Never_100702648,puVar8,
                    PTR___protocol_witness_table_for_Swift_Never___Swift_Error_in_Swift_100702658);
      _swift_bridgeObjectRelease(local_88);
      pcVar10 = (code *)0x0;
      local_80[0] = pcVar9;
      Swift::Array<undefined>::typeMetadataAccessor();
      puVar8 = PTR_Swift__Swift__Array<undefined>_>Swift__Sequence_100701718;
      _swift_getWitnessTable(PTR_Swift__Swift__Array<undefined>_>Swift__Sequence_100701718,pcVar10);
      FUN_10049e838(pcVar10,uVar7,puVar8);
      _swift_bridgeObjectRelease(pcVar9);
      pcVar9 = pcVar10;
      Swift::__arrayConditionalCast(pcVar10,uVar7,param_2);
      _swift_bridgeObjectRelease(pcVar10);
      if (pcVar9 == (code *)0x0) {
        return (undefined *)0x0;
      }
      uVar3 = 0;
      local_80[0] = pcVar9;
      Swift::Array<undefined>::typeMetadataAccessor();
      goto LAB_100484220;
    }
  }
  else {
    FUN_10023643c(param_1,local_80,&DAT_100777c00);
    if (local_68 != 0) {
      uVar3 = 0;
      Swift::Array<undefined>::typeMetadataAccessor();
      ppcVar6 = &local_88;
      _swift_dynamicCast(ppcVar6,local_80,PTR___type_metadata_for_Any_1007028c8 + 8,uVar3,6);
      if (((ulong)ppcVar6 & 1) == 0) {
        return (undefined *)0x0;
      }
      local_80[0] = local_88;
LAB_100484220:
      puVar8 = PTR_Swift__Swift__Array<undefined>_>Swift__Sequence_100701718;
      _swift_getWitnessTable(PTR_Swift__Swift__Array<undefined>_>Swift__Sequence_100701718,uVar3);
      SVar11 = Swift::Set::_init(puVar8,param_2,uVar3,param_3,puVar8);
      return SVar11.unknown;
    }
  }
  FUN_10024dacc(local_80,&DAT_100777c00);
  return (undefined *)0x0;
}

