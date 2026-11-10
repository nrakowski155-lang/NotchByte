// rea decompile_all
// name: FUN_1001f798c
// address: 0x1001f798c
// body: available
// range: 0x1001f798c-0x1001f7c03 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001f798c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  long param_5,undefined8 param_6,long param_7,long param_8,long param_9)

{
  LazySequence LVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  TargetResilientWitness *pTVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  undefined1 auStack_f0 [8];
  long local_e8;
  long local_e0;
  undefined8 local_d8;
  long local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  long local_b8;
  long local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  long local_98;
  long lStack_90;
  long local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  uVar10 = *(undefined8 *)(param_7 + 8);
  local_e8 = param_9;
  local_c8 = param_3;
  local_c0 = param_2;
  local_a8 = param_1;
  local_a0 = param_4;
  LVar1 = Swift::LazySequence::typeMetadataAccessor();
  local_b8 = *(long *)(LVar1.unknown + -8);
  lVar9 = *(long *)(local_b8 + 0x40);
  uVar2 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,uVar10,param_5,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  local_70 = *(undefined8 *)(param_9 + 8);
  uStack_68 = *(undefined8 *)(param_8 + 8);
  uVar3 = 0xff;
  local_80 = uVar2;
  uStack_78 = param_6;
  FUN_1001e06bc(0xff,&local_80);
  lVar4 = 0;
  local_d8 = uVar3;
  FUN_1001f22bc(0,param_5,uVar3,uVar10);
  local_b0 = *(long *)(lVar4 + -8);
  lVar11 = (long)(auStack_f0 + -(lVar9 + 0xfU & 0xfffffffffffffff0)) -
           (*(long *)(local_b0 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_d0 = lVar4;
  (extension_Swift)::Swift::Sequence::get_lazy();
  puVar5 = &DAT_100719c10;
  _swift_allocObject(&DAT_100719c10,0x38,7);
  lVar4 = local_e8;
  *(long *)(puVar5 + 0x10) = param_5;
  *(undefined8 *)(puVar5 + 0x18) = param_6;
  *(long *)(puVar5 + 0x20) = param_7;
  *(long *)(puVar5 + 0x28) = param_8;
  *(long *)(puVar5 + 0x30) = local_e8;
  puVar6 = &DAT_1007198d8;
  local_e0 = param_8;
  _swift_allocObject(&DAT_1007198d8,0x48,7);
  *(long *)(puVar6 + 0x10) = param_5;
  *(undefined8 *)(puVar6 + 0x18) = param_6;
  *(long *)(puVar6 + 0x20) = param_7;
  *(long *)(puVar6 + 0x28) = param_8;
  *(long *)(puVar6 + 0x30) = lVar4;
  *(undefined8 *)(puVar6 + 0x38) = local_c8;
  *(undefined8 *)(puVar6 + 0x40) = local_a0;
  _swift_retain();
  puVar7 = PTR_Swift__Swift__LazySequence<undefined>_>Swift__LazySequenceProtocol_100701e78;
  _swift_getWitnessTable
            (PTR_Swift__Swift__LazySequence<undefined>_>Swift__LazySequenceProtocol_100701e78,
             LVar1.unknown);
  uVar3 = local_d8;
  FUN_1001ee850(lVar11,thunk_FUN_100206404,puVar5,FUN_1001f7d54,puVar6,LVar1.unknown,local_d8,puVar7
               );
  _swift_release(puVar5);
  _swift_release(puVar6);
  (**(code **)(local_b8 + 8))(auStack_f0 + -(lVar9 + 0xfU & 0xfffffffffffffff0),LVar1.unknown);
  lVar9 = local_d0;
  uVar2 = 0x100628408;
  local_88 = param_7;
  _swift_getWitnessTable(0x100628408,local_d0,&local_88);
  local_98 = lVar4;
  lStack_90 = local_e0;
  pTVar8 = &TargetResilientWitness_100627738;
  _swift_getWitnessTable(&TargetResilientWitness_100627738,uVar3,&local_98);
  FUN_1001e6980(local_a8,lVar9,uVar2,pTVar8);
  _swift_release(local_a0);
  (**(code **)(*(long *)(param_5 + -8) + 8))(local_c0,param_5);
  (**(code **)(local_b0 + 8))(lVar11,lVar9);
  return;
}

