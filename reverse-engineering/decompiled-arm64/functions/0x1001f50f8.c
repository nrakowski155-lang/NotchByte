// rea decompile_all
// name: FUN_1001f50f8
// address: 0x1001f50f8
// body: available
// range: 0x1001f50f8-0x1001f53c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001f50f8(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
                  long param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 uVar1;
  long lVar2;
  LazySequence LVar3;
  LazyMapSequence LVar4;
  undefined *puVar5;
  long lVar6;
  long lVar7;
  undefined1 *puVar8;
  long lVar9;
  undefined1 auStack_f0 [8];
  long local_e8;
  undefined *local_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  undefined8 uStack_c0;
  long local_b8;
  undefined8 local_b0;
  long local_a8;
  undefined8 local_a0;
  long local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  long lStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  uVar1 = 0xff;
  local_c8 = param_5;
  uStack_c0 = param_7;
  local_b0 = param_8;
  local_a0 = param_2;
  local_90 = param_3;
  local_88 = param_1;
  _swift_getAssociatedTypeWitness
            (0xff,param_6,param_4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar2 = 0;
  local_80 = uVar1;
  lStack_78 = param_5;
  local_70 = param_8;
  uStack_68 = param_7;
  FUN_1001e06bc(0,&local_80);
  local_98 = *(long *)(lVar2 + -8);
  puVar8 = auStack_f0 + -(*(long *)(local_98 + 0x40) + 0xfU & 0xfffffffffffffff0);
  LVar3 = Swift::LazySequence::typeMetadataAccessor();
  local_d8 = *(long *)(LVar3.unknown + -8);
  lVar7 = (long)puVar8 - (*(long *)(local_d8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_d0 = param_4;
  LVar4 = Swift::LazyMapSequence::typeMetadataAccessor();
  local_a8 = *(long *)(LVar4.unknown + -8);
  lVar9 = lVar7 - (*(long *)(local_a8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  puVar5 = PTR_Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__Sequence_1007020b8;
  _swift_getWitnessTable
            (PTR_Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__Sequence_1007020b8,
             LVar4.unknown);
  lVar6 = 0;
  local_e0 = puVar5;
  FUN_1001e8430(0,LVar4.unknown,puVar5);
  local_e8 = lVar9 - (*(long *)(*(long *)(lVar6 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_b8 = lVar6;
  (extension_Swift)::Swift::Sequence::get_lazy();
  puVar5 = &DAT_100719c88;
  _swift_allocObject(&DAT_100719c88,0x38,7);
  lVar6 = local_c8;
  *(long *)(puVar5 + 0x10) = param_4;
  *(long *)(puVar5 + 0x18) = local_c8;
  *(undefined8 *)(puVar5 + 0x20) = param_6;
  *(undefined8 *)(puVar5 + 0x28) = uStack_c0;
  *(undefined8 *)(puVar5 + 0x30) = local_b0;
  _swift_getWitnessTable
            (PTR_Swift__Swift__LazySequence<undefined>_>Swift__LazySequenceProtocol_100701e78,
             LVar3.unknown);
  (extension_Swift)::Swift::LazySequenceProtocol::_map();
  _swift_release(puVar5);
  (**(code **)(local_d8 + 8))(lVar7,LVar3.unknown);
  uVar1 = local_90;
  lVar7 = *(long *)(lVar6 + -8);
  (**(code **)(lVar7 + 0x10))(puVar8,local_90,lVar6);
  _swift_storeEnumTagMultiPayload(puVar8,lVar2,1);
  FUN_1001ee768(local_e8,puVar8,LVar4.unknown,local_e0);
  (**(code **)(local_98 + 8))(puVar8,lVar2);
  (**(code **)(local_a8 + 8))(lVar9,LVar4.unknown);
  _swift_getWitnessTable(0x100627fb0,local_b8);
  _swift_getWitnessTable(&TargetResilientWitness_1006276d0,lVar2);
  (extension_Swift)::Swift::Sequence::_joined();
  (**(code **)(lVar7 + 8))(uVar1,lVar6);
  (**(code **)(*(long *)(local_d0 + -8) + 8))(local_a0);
  return;
}

