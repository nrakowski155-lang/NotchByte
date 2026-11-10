// rea decompile_all
// name: FUN_1001f6ecc
// address: 0x1001f6ecc
// body: available
// range: 0x1001f6ecc-0x1001f7073 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001f6ecc(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  LazyMapSequence LVar5;
  undefined *puVar6;
  undefined8 uVar7;
  TargetResilientWitness *pTVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auStack_c0 [8];
  undefined8 local_b8;
  long local_a0;
  long lStack_98;
  undefined *local_90;
  long local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  uVar11 = *(undefined8 *)(param_4 + 0x10);
  lVar10 = *(long *)(param_4 + 0x20);
  uVar3 = 0xff;
  local_b8 = param_3;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(lVar10 + 8),uVar11,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  uVar12 = *(undefined8 *)(param_4 + 0x18);
  lVar1 = *(long *)(param_4 + 0x28);
  lVar2 = *(long *)(param_4 + 0x30);
  local_70 = *(undefined8 *)(lVar2 + 8);
  uStack_68 = *(undefined8 *)(lVar1 + 8);
  uVar4 = 0xff;
  local_80 = uVar3;
  uStack_78 = uVar12;
  FUN_1001e06bc(0xff,&local_80);
  LVar5 = Swift::LazyMapSequence::typeMetadataAccessor();
  puVar6 = PTR_Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__Sequence_1007020b8;
  _swift_getWitnessTable
            (PTR_Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__Sequence_1007020b8,
             LVar5.unknown);
  uVar7 = 0xff;
  FUN_1001e8430(0xff,LVar5.unknown,puVar6);
  puVar6 = PTR__Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__Collection_1007020c0;
  local_88 = lVar10;
  _swift_getWitnessTable
            (PTR__Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__Collection_1007020c0,
             LVar5.unknown,&local_88);
  uVar3 = 0x1006280b0;
  local_90 = puVar6;
  _swift_getWitnessTable(0x1006280b0,uVar7,&local_90);
  pTVar8 = &TargetResilientWitness_100627738;
  local_a0 = lVar2;
  lStack_98 = lVar1;
  _swift_getWitnessTable(&TargetResilientWitness_100627738,uVar4,&local_a0);
  lVar9 = 0;
  FUN_1001e1c88(0,uVar7,uVar3,pTVar8);
  lVar9 = *(long *)(*(long *)(lVar9 + -8) + 0x40);
  uVar4 = 0;
  FUN_1001e1ab0(0,uVar7,uVar3,pTVar8);
  FUN_1001e3d88(auStack_c0 + -(lVar9 + 0xfU & 0xfffffffffffffff0),param_2,local_b8,uVar4);
  FUN_1001f6754(param_1,auStack_c0 + -(lVar9 + 0xfU & 0xfffffffffffffff0),uVar11,uVar12,lVar10,lVar1
                ,lVar2);
  return;
}

