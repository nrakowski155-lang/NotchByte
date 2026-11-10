// rea decompile_all
// name: FUN_1001f5e6c
// address: 0x1001f5e6c
// body: available
// range: 0x1001f5e6c-0x1001f5f57 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001f5e6c(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  Iterator IVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  uVar4 = *(undefined8 *)(param_2 + 0x10);
  uVar5 = *(undefined8 *)(param_2 + 0x20);
  uVar1 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,uVar5,uVar4,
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
  uVar1 = 0xff;
  FUN_1001f22bc(0xff,uVar4,uVar2,uVar5);
  _swift_getWitnessTable(0x100628330,uVar1);
  _swift_getWitnessTable(&TargetResilientWitness_1006276d0,uVar2);
  IVar3 = Swift::FlattenSequence::Iterator::typeMetadataAccessor();
  (**(code **)(*(long *)(IVar3._depth + -8) + 0x28))();
  return;
}

