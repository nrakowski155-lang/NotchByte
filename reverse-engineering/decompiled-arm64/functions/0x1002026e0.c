// rea decompile_all
// name: FUN_1002026e0
// address: 0x1002026e0
// body: available
// range: 0x1002026e0-0x10020284b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002026e0(long param_1,undefined8 param_2,undefined8 param_3,code *param_4)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  LazyMapSequence LVar4;
  undefined *puVar5;
  ulong uVar6;
  undefined8 uVar7;
  TargetResilientWitness *pTVar8;
  long lVar9;
  long lVar10;
  long local_90;
  long lStack_88;
  undefined *local_80;
  long local_78;
  long local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  lVar10 = *(long *)(param_1 + 0x20);
  lVar2 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(lVar10 + 8),*(undefined8 *)(param_1 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  uStack_68 = *(undefined8 *)(param_1 + 0x18);
  lVar9 = *(long *)(param_1 + 0x28);
  lVar1 = *(long *)(param_1 + 0x30);
  local_60 = *(undefined8 *)(lVar1 + 8);
  uStack_58 = *(undefined8 *)(lVar9 + 8);
  uVar3 = 0xff;
  local_70 = lVar2;
  FUN_1001e06bc(0xff,&local_70);
  LVar4 = Swift::LazyMapSequence::typeMetadataAccessor();
  puVar5 = PTR_Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__Sequence_1007020b8;
  _swift_getWitnessTable
            (PTR_Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__Sequence_1007020b8,
             LVar4.unknown);
  uVar6 = 0xff;
  FUN_1001e8430(0xff,LVar4.unknown,puVar5);
  puVar5 = PTR__Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__Collection_1007020c0;
  local_78 = lVar10;
  _swift_getWitnessTable
            (PTR__Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__Collection_1007020c0,
             LVar4.unknown,&local_78);
  uVar7 = 0x1006280b0;
  local_80 = puVar5;
  _swift_getWitnessTable(0x1006280b0,uVar6,&local_80);
  pTVar8 = &TargetResilientWitness_100627738;
  local_90 = lVar1;
  lStack_88 = lVar9;
  _swift_getWitnessTable(&TargetResilientWitness_100627738,uVar3,&local_90);
  lVar9 = 0x13f;
  (*param_4)(0x13f,uVar6,uVar7,pTVar8);
  if (uVar6 < 0x40) {
    local_70 = *(long *)(lVar9 + -8) + 0x40;
    _swift_initStructMetadata(param_1,0,1,&local_70,param_1 + 0x38);
  }
  return;
}

