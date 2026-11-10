// rea decompile_all
// name: FUN_1001f54e8
// address: 0x1001f54e8
// body: available
// range: 0x1001f54e8-0x1001f55f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001f54e8(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  LazyMapSequence LVar3;
  undefined *puVar4;
  Iterator IVar5;
  undefined1 auVar6 [16];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  uVar1 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(param_2 + 0x20),*(undefined8 *)(param_2 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  uStack_58 = *(undefined8 *)(param_2 + 0x18);
  auVar6 = NEON_ext(*(undefined1 (*) [16])(param_2 + 0x28),*(undefined1 (*) [16])(param_2 + 0x28),8,
                    1);
  uStack_48 = auVar6._8_8_;
  local_50 = auVar6._0_8_;
  uVar2 = 0xff;
  local_60 = uVar1;
  FUN_1001e06bc(0xff,&local_60);
  LVar3 = Swift::LazyMapSequence::typeMetadataAccessor();
  puVar4 = PTR_Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__Sequence_1007020b8;
  _swift_getWitnessTable
            (PTR_Swift__Swift__LazyMapSequence<undefined,undefined>_>Swift__Sequence_1007020b8,
             LVar3.unknown);
  uVar1 = 0xff;
  FUN_1001e8430(0xff,LVar3.unknown,puVar4);
  _swift_getWitnessTable(0x100627fb0,uVar1);
  _swift_getWitnessTable(&TargetResilientWitness_1006276d0,uVar2);
  IVar5 = Swift::FlattenSequence::Iterator::typeMetadataAccessor();
  (**(code **)(*(long *)(IVar5._depth + -8) + 0x28))();
  return;
}

