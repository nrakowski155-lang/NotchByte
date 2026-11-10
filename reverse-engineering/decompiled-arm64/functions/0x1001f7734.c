// rea decompile_all
// name: FUN_1001f7734
// address: 0x1001f7734
// body: available
// range: 0x1001f7734-0x1001f794f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001f7734(undefined8 param_1,undefined8 param_2,long param_3,long param_4,long param_5,
                  long param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  LazyMapSequence LVar3;
  undefined *puVar4;
  undefined8 uVar5;
  TargetResilientWitness *pTVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  long local_100;
  long local_f8;
  long lStack_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  long local_c8;
  long lStack_c0;
  undefined *local_b8;
  long local_b0;
  long local_a8;
  long lStack_a0;
  undefined *local_98;
  long local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  
  uVar10 = *(undefined8 *)(param_3 + 0x10);
  lVar9 = *(long *)(param_4 + 8);
  uVar1 = 0xff;
  local_100 = param_4;
  local_f8 = param_5;
  lStack_f0 = param_6;
  local_e0 = param_2;
  local_d8 = param_1;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(lVar9 + 8),uVar10,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  local_e8 = *(undefined8 *)(param_3 + 0x18);
  lVar11 = *(long *)(param_6 + 8);
  local_78 = *(undefined8 *)(lVar11 + 8);
  lVar12 = *(long *)(param_5 + 8);
  uStack_70 = *(undefined8 *)(lVar12 + 8);
  uVar2 = 0xff;
  local_88 = uVar1;
  uStack_80 = local_e8;
  FUN_1001e06bc(0xff,&local_88);
  LVar3 = Swift::LazyMapSequence::typeMetadataAccessor();
  puVar4 = PTR_Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__Sequence_1007020b8;
  _swift_getWitnessTable
            (PTR_Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__Sequence_1007020b8,
             LVar3.unknown);
  uVar5 = 0xff;
  FUN_1001e8430(0xff,LVar3.unknown,puVar4);
  puVar4 = PTR__Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__Collection_1007020c0;
  local_90 = lVar9;
  _swift_getWitnessTable
            (PTR__Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__Collection_1007020c0,
             LVar3.unknown,&local_90);
  uVar1 = 0x1006280b0;
  local_98 = puVar4;
  _swift_getWitnessTable(0x1006280b0,uVar5,&local_98);
  pTVar6 = &TargetResilientWitness_100627738;
  local_a8 = lVar11;
  lStack_a0 = lVar12;
  _swift_getWitnessTable(&TargetResilientWitness_100627738,uVar2,&local_a8);
  lVar7 = 0;
  FUN_1001e1c88(0,uVar5,uVar1,pTVar6);
  lVar7 = (long)&local_100 - (*(long *)(*(long *)(lVar7 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  uVar8 = 0;
  FUN_1001e1ab0(0,uVar5,uVar1,pTVar6);
  local_b0 = local_100;
  puVar4 = 
  PTR__Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__BidirectionalCollection_1007020b0;
  _swift_getWitnessTable
            (PTR__Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__BidirectionalCollection_1007020b0
             ,LVar3.unknown,&local_b0);
  pTVar6 = &TargetResilientWitness_10062819c;
  local_b8 = puVar4;
  _swift_getWitnessTable(&TargetResilientWitness_10062819c,uVar5,&local_b8);
  local_c8 = lStack_f0;
  lStack_c0 = local_f8;
  uVar1 = 0x100627830;
  _swift_getWitnessTable(0x100627830,uVar2,&local_c8);
  FUN_1001e6180(lVar7,local_e0,uVar8,pTVar6,uVar1);
  FUN_1001f6754(local_d8,lVar7,uVar10,local_e8,lVar9,lVar12,lVar11);
  return;
}

