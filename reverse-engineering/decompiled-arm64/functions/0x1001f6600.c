// rea decompile_all
// name: FUN_1001f6600
// address: 0x1001f6600
// body: available
// range: 0x1001f6600-0x1001f6753 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001f6600(undefined8 param_1,long param_2,code *param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  LazyMapSequence LVar4;
  undefined *puVar5;
  undefined8 uVar6;
  TargetResilientWitness *pTVar7;
  long lVar8;
  long lVar9;
  long local_a0;
  long lStack_98;
  undefined *local_90;
  long local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  lVar9 = *(long *)(param_2 + 0x20);
  uVar2 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(lVar9 + 8),*(undefined8 *)(param_2 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  uStack_78 = *(undefined8 *)(param_2 + 0x18);
  lVar8 = *(long *)(param_2 + 0x28);
  lVar1 = *(long *)(param_2 + 0x30);
  local_70 = *(undefined8 *)(lVar1 + 8);
  uStack_68 = *(undefined8 *)(lVar8 + 8);
  uVar3 = 0xff;
  local_80 = uVar2;
  FUN_1001e06bc(0xff,&local_80);
  LVar4 = Swift::LazyMapSequence::typeMetadataAccessor();
  puVar5 = PTR_Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__Sequence_1007020b8;
  _swift_getWitnessTable
            (PTR_Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__Sequence_1007020b8,
             LVar4.unknown);
  uVar6 = 0xff;
  FUN_1001e8430(0xff,LVar4.unknown,puVar5);
  puVar5 = PTR__Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__Collection_1007020c0;
  local_88 = lVar9;
  _swift_getWitnessTable
            (PTR__Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__Collection_1007020c0,
             LVar4.unknown,&local_88);
  uVar2 = 0x1006280b0;
  local_90 = puVar5;
  _swift_getWitnessTable(0x1006280b0,uVar6,&local_90);
  pTVar7 = &TargetResilientWitness_100627738;
  local_a0 = lVar1;
  lStack_98 = lVar8;
  _swift_getWitnessTable(&TargetResilientWitness_100627738,uVar3,&local_a0);
  lVar8 = 0;
  (*param_3)(0,uVar6,uVar2,pTVar7);
  (**(code **)(*(long *)(lVar8 + -8) + 0x10))(param_1);
  return;
}

