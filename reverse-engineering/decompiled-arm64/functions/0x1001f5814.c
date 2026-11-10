// rea decompile_all
// name: FUN_1001f5814
// address: 0x1001f5814
// body: available
// range: 0x1001f5814-0x1001f59af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001f5814(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  LazyMapSequence LVar4;
  undefined *puVar5;
  FlattenSequence FVar6;
  Iterator IVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 unaff_x20;
  undefined8 uVar11;
  long lVar12;
  undefined8 uVar13;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  uVar11 = *(undefined8 *)(param_2 + 0x10);
  uVar10 = *(undefined8 *)(param_2 + 0x20);
  uVar2 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,uVar10,uVar11,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  uVar13 = *(undefined8 *)(param_2 + 0x18);
  uVar1 = *(undefined8 *)(param_2 + 0x28);
  local_98 = *(undefined8 *)(param_2 + 0x30);
  uVar3 = 0xff;
  local_80 = uVar2;
  uStack_78 = uVar13;
  local_70 = local_98;
  uStack_68 = uVar1;
  FUN_1001e06bc(0xff,&local_80);
  LVar4 = Swift::LazyMapSequence::typeMetadataAccessor();
  puVar5 = PTR_Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__Sequence_1007020b8;
  _swift_getWitnessTable
            (PTR_Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__Sequence_1007020b8,
             LVar4.unknown);
  uVar2 = 0xff;
  FUN_1001e8430(0xff,LVar4.unknown,puVar5);
  _swift_getWitnessTable(0x100627fb0,uVar2);
  _swift_getWitnessTable(&TargetResilientWitness_1006276d0,uVar3);
  FVar6 = Swift::FlattenSequence::typeMetadataAccessor();
  lVar12 = *(long *)(FVar6.unknown + -8);
  lVar8 = *(long *)(lVar12 + 0x40);
  IVar7 = Swift::FlattenSequence::Iterator::typeMetadataAccessor();
  lVar9 = *(long *)(*(long *)(IVar7._depth + -8) + 0x40);
  (**(code **)(lVar12 + 0x10))
            (auStack_a0 + -(lVar8 + 0xfU & 0xfffffffffffffff0),unaff_x20,FVar6.unknown);
  Swift::FlattenSequence::_makeIterator(FVar6);
  FUN_1001f55f8(param_1,(long)(auStack_a0 + -(lVar8 + 0xfU & 0xfffffffffffffff0)) -
                        (lVar9 + 0xfU & 0xfffffffffffffff0),uVar11,uVar13,uVar10,uVar1,local_98);
  return;
}

