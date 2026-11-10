// rea decompile_all
// name: FUN_1001f62bc
// address: 0x1001f62bc
// body: available
// range: 0x1001f62bc-0x1001f65f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001f62bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
                  long param_5,long param_6,long param_7,long param_8)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  LazySequence LVar5;
  LazyMapSequence LVar6;
  undefined *puVar7;
  long lVar8;
  TargetResilientWitness *pTVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long local_120;
  long local_118;
  undefined *local_110;
  long local_108;
  long local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  undefined8 local_e0;
  long local_d8;
  long local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  long local_b8;
  long lStack_b0;
  long local_a8;
  long lStack_a0;
  undefined *local_98;
  long local_90;
  undefined8 local_88;
  long lStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  
  uVar3 = 0xff;
  local_f0 = param_6;
  local_e0 = param_2;
  local_c8 = param_3;
  local_c0 = param_1;
  local_b8 = param_8;
  lStack_b0 = param_7;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(param_6 + 8),param_4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  local_78 = *(undefined8 *)(param_8 + 8);
  uStack_70 = *(undefined8 *)(param_7 + 8);
  lVar4 = 0;
  local_88 = uVar3;
  lStack_80 = param_5;
  FUN_1001e06bc(0,&local_88);
  local_d8 = *(long *)(lVar4 + -8);
  lVar11 = (long)&local_120 - (*(long *)(local_d8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  LVar5 = Swift::LazySequence::typeMetadataAccessor();
  local_108 = *(long *)(LVar5.unknown + -8);
  lVar10 = lVar11 - (*(long *)(local_108 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_e8 = param_4;
  LVar6 = Swift::LazyMapSequence::typeMetadataAccessor();
  local_100 = *(long *)(LVar6.unknown + -8);
  lVar12 = lVar10 - (*(long *)(local_100 + 0x40) + 0xfU & 0xfffffffffffffff0);
  puVar7 = PTR_Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__Sequence_1007020b8;
  _swift_getWitnessTable
            (PTR_Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__Sequence_1007020b8,
             LVar6.unknown);
  lVar8 = 0;
  local_110 = puVar7;
  FUN_1001e8430(0,LVar6.unknown,puVar7);
  local_d0 = *(long *)(lVar8 + -8);
  local_120 = lVar12 - (*(long *)(local_d0 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_f8 = lVar8;
  (extension_Swift)::Swift::Sequence::get_lazy();
  puVar7 = &DAT_100719c38;
  _swift_allocObject(&DAT_100719c38,0x38,7);
  lVar1 = local_f0;
  *(long *)(puVar7 + 0x10) = param_4;
  *(long *)(puVar7 + 0x18) = param_5;
  *(long *)(puVar7 + 0x20) = local_f0;
  *(long *)(puVar7 + 0x28) = lStack_b0;
  *(long *)(puVar7 + 0x30) = local_b8;
  _swift_getWitnessTable
            (PTR_Swift__Swift__LazySequence<undefined>_>Swift__LazySequenceProtocol_100701e78,
             LVar5.unknown);
  (extension_Swift)::Swift::LazySequenceProtocol::_map();
  _swift_release(puVar7);
  (**(code **)(local_108 + 8))(lVar10,LVar5.unknown);
  uVar2 = local_c8;
  lVar10 = *(long *)(param_5 + -8);
  local_118 = param_5;
  (**(code **)(lVar10 + 0x10))(lVar11,local_c8,param_5);
  _swift_storeEnumTagMultiPayload(lVar11,lVar4,1);
  lVar8 = local_120;
  FUN_1001ee768(local_120,lVar11,LVar6.unknown,local_110);
  (**(code **)(local_d8 + 8))(lVar11,lVar4);
  (**(code **)(local_100 + 8))(lVar12,LVar6.unknown);
  local_90 = lVar1;
  puVar7 = PTR__Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__Collection_1007020c0;
  _swift_getWitnessTable
            (PTR__Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__Collection_1007020c0,
             LVar6.unknown,&local_90);
  lVar1 = local_f8;
  uVar3 = 0x1006280b0;
  local_98 = puVar7;
  _swift_getWitnessTable(0x1006280b0,local_f8,&local_98);
  local_a8 = local_b8;
  lStack_a0 = lStack_b0;
  pTVar9 = &TargetResilientWitness_100627738;
  _swift_getWitnessTable(&TargetResilientWitness_100627738,lVar4,&local_a8);
  FUN_1001e6980(local_c0,lVar1,uVar3,pTVar9);
  (**(code **)(lVar10 + 8))(uVar2,local_118);
  (**(code **)(*(long *)(local_e8 + -8) + 8))(local_e0);
  (**(code **)(local_d0 + 8))(lVar8,lVar1);
  return;
}

