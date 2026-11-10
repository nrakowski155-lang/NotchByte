// rea decompile_all
// name: FUN_1001f729c
// address: 0x1001f729c
// body: available
// range: 0x1001f729c-0x1001f742b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001f729c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  long param_5,long param_6,long param_7)

{
  undefined8 uVar1;
  undefined8 uVar2;
  LazyMapSequence LVar3;
  undefined *puVar4;
  undefined8 uVar5;
  TargetResilientWitness *pTVar6;
  long lVar7;
  long lVar8;
  undefined1 auStack_b0 [8];
  undefined8 local_a8;
  long local_98;
  long lStack_90;
  undefined *local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  uVar1 = 0xff;
  local_a8 = param_1;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(param_5 + 8),param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  local_70 = *(undefined8 *)(param_7 + 8);
  uStack_68 = *(undefined8 *)(param_6 + 8);
  uVar2 = 0xff;
  local_80 = uVar1;
  uStack_78 = param_4;
  FUN_1001e06bc(0xff,&local_80);
  LVar3 = Swift::LazyMapSequence::typeMetadataAccessor();
  puVar4 = PTR_Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__Sequence_1007020b8;
  _swift_getWitnessTable
            (PTR_Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__Sequence_1007020b8,
             LVar3.unknown);
  uVar5 = 0xff;
  FUN_1001e8430(0xff,LVar3.unknown,puVar4);
  puVar4 = PTR__Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__Collection_1007020c0;
  local_58 = param_5;
  _swift_getWitnessTable
            (PTR__Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__Collection_1007020c0,
             LVar3.unknown,&local_58);
  uVar1 = 0x1006280b0;
  local_88 = puVar4;
  _swift_getWitnessTable(0x1006280b0,uVar5,&local_88);
  pTVar6 = &TargetResilientWitness_100627738;
  local_98 = param_7;
  lStack_90 = param_6;
  _swift_getWitnessTable(&TargetResilientWitness_100627738,uVar2,&local_98);
  lVar7 = 0;
  FUN_1001e1c88(0,uVar5,uVar1,pTVar6);
  lVar8 = *(long *)(*(long *)(lVar7 + -8) + 0x40);
  (**(code **)(*(long *)(lVar7 + -8) + 0x10))
            (auStack_b0 + -(lVar8 + 0xfU & 0xfffffffffffffff0),param_2,lVar7);
  FUN_1001f6754(local_a8,auStack_b0 + -(lVar8 + 0xfU & 0xfffffffffffffff0),param_3,param_4,param_5,
                param_6,param_7);
  return;
}

