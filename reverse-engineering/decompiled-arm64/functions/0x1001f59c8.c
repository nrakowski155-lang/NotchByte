// rea decompile_all
// name: FUN_1001f59c8
// address: 0x1001f59c8
// body: available
// range: 0x1001f59c8-0x1001f5bfb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001f59c8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  long param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  undefined8 param_9)

{
  LazySequence LVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  long lVar9;
  undefined1 auStack_c0 [8];
  undefined8 local_b8;
  long local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  long local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  local_a8 = param_3;
  uStack_a0 = param_4;
  local_98 = param_2;
  local_88 = param_1;
  LVar1 = Swift::LazySequence::typeMetadataAccessor();
  local_90 = *(long *)(LVar1.unknown + -8);
  lVar8 = *(long *)(local_90 + 0x40);
  uVar2 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,param_7,param_5,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  uVar3 = 0xff;
  local_80 = uVar2;
  uStack_78 = param_6;
  local_70 = param_9;
  uStack_68 = param_8;
  FUN_1001e06bc(0xff,&local_80);
  lVar4 = 0;
  local_b8 = uVar3;
  FUN_1001f22bc(0,param_5,uVar3,param_7);
  lVar9 = *(long *)(*(long *)(lVar4 + -8) + 0x40);
  local_b0 = lVar4;
  (extension_Swift)::Swift::Sequence::get_lazy();
  puVar5 = &DAT_100719c60;
  _swift_allocObject(&DAT_100719c60,0x38,7);
  *(long *)(puVar5 + 0x10) = param_5;
  *(undefined8 *)(puVar5 + 0x18) = param_6;
  *(undefined8 *)(puVar5 + 0x20) = param_7;
  *(undefined8 *)(puVar5 + 0x28) = param_8;
  *(undefined8 *)(puVar5 + 0x30) = param_9;
  puVar6 = &DAT_1007198b0;
  _swift_allocObject(&DAT_1007198b0,0x48,7);
  uVar3 = uStack_a0;
  *(long *)(puVar6 + 0x10) = param_5;
  *(undefined8 *)(puVar6 + 0x18) = param_6;
  *(undefined8 *)(puVar6 + 0x20) = param_7;
  *(undefined8 *)(puVar6 + 0x28) = param_8;
  *(undefined8 *)(puVar6 + 0x30) = param_9;
  *(undefined8 *)(puVar6 + 0x38) = local_a8;
  *(undefined8 *)(puVar6 + 0x40) = uStack_a0;
  _swift_retain(uStack_a0);
  puVar7 = PTR_Swift__Swift__LazySequence<undefined>_>Swift__LazySequenceProtocol_100701e78;
  _swift_getWitnessTable
            (PTR_Swift__Swift__LazySequence<undefined>_>Swift__LazySequenceProtocol_100701e78,
             LVar1.unknown);
  uVar2 = local_b8;
  FUN_1001ee850((long)(auStack_c0 + -(lVar8 + 0xfU & 0xfffffffffffffff0)) -
                (lVar9 + 0xfU & 0xfffffffffffffff0),thunk_FUN_100206434,puVar5,FUN_1001f5d64,puVar6,
                LVar1.unknown,local_b8,puVar7);
  _swift_release(puVar5);
  _swift_release(puVar6);
  (**(code **)(local_90 + 8))(auStack_c0 + -(lVar8 + 0xfU & 0xfffffffffffffff0),LVar1.unknown);
  _swift_getWitnessTable(0x100628330,local_b0);
  _swift_getWitnessTable(&TargetResilientWitness_1006276d0,uVar2);
  (extension_Swift)::Swift::Sequence::_joined();
  _swift_release(uVar3);
  (**(code **)(*(long *)(param_5 + -8) + 8))(local_98,param_5);
  return;
}

