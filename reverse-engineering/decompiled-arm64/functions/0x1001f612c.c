// rea decompile_all
// name: FUN_1001f612c
// address: 0x1001f612c
// body: available
// range: 0x1001f612c-0x1001f62a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001f612c(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  FlattenSequence FVar4;
  Iterator IVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 unaff_x20;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  uVar9 = *(undefined8 *)(param_2 + 0x10);
  uVar8 = *(undefined8 *)(param_2 + 0x20);
  uVar2 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,uVar8,uVar9,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  uVar11 = *(undefined8 *)(param_2 + 0x18);
  uVar1 = *(undefined8 *)(param_2 + 0x28);
  local_98 = *(undefined8 *)(param_2 + 0x30);
  uVar3 = 0xff;
  local_80 = uVar2;
  uStack_78 = uVar11;
  local_70 = local_98;
  uStack_68 = uVar1;
  FUN_1001e06bc(0xff,&local_80);
  uVar2 = 0xff;
  FUN_1001f22bc(0xff,uVar9,uVar3,uVar8);
  _swift_getWitnessTable(0x100628330,uVar2);
  _swift_getWitnessTable(&TargetResilientWitness_1006276d0,uVar3);
  FVar4 = Swift::FlattenSequence::typeMetadataAccessor();
  lVar10 = *(long *)(FVar4.unknown + -8);
  lVar6 = *(long *)(lVar10 + 0x40);
  IVar5 = Swift::FlattenSequence::Iterator::typeMetadataAccessor();
  lVar7 = *(long *)(*(long *)(IVar5._depth + -8) + 0x40);
  (**(code **)(lVar10 + 0x10))
            (auStack_a0 + -(lVar6 + 0xfU & 0xfffffffffffffff0),unaff_x20,FVar4.unknown);
  Swift::FlattenSequence::_makeIterator(FVar4);
  FUN_1001f5f58(param_1,(long)(auStack_a0 + -(lVar6 + 0xfU & 0xfffffffffffffff0)) -
                        (lVar7 + 0xfU & 0xfffffffffffffff0),uVar9,uVar11,uVar8,uVar1,local_98);
  return;
}

