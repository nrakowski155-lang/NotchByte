// rea decompile_all
// name: FUN_1001fe488
// address: 0x1001fe488
// body: available
// range: 0x1001fe488-0x1001fe58b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1001fe488(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  Iterator IVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  long local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  uVar5 = *(undefined8 *)(param_1 + 0x10);
  uVar6 = *(undefined8 *)(param_1 + 0x20);
  lVar1 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,uVar6,uVar5,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  uStack_48 = *(undefined8 *)(param_1 + 0x18);
  auVar7 = NEON_ext(*(undefined1 (*) [16])(param_1 + 0x28),*(undefined1 (*) [16])(param_1 + 0x28),8,
                    1);
  uStack_38 = auVar7._8_8_;
  local_40 = auVar7._0_8_;
  uVar2 = 0xff;
  local_50 = lVar1;
  FUN_1001e06bc(0xff,&local_50);
  uVar3 = 0xff;
  FUN_1001f22bc(0xff,uVar5,uVar2,uVar6);
  _swift_getWitnessTable(0x100628330,uVar3);
  _swift_getWitnessTable(&TargetResilientWitness_1006276d0,uVar2);
  IVar4 = Swift::FlattenSequence::Iterator::typeMetadataAccessor();
  if (uVar3 < 0x40) {
    local_50 = *(long *)(IVar4._depth + -8) + 0x40;
    _swift_initStructMetadata(param_1,0,1,&local_50,param_1 + 0x38);
    IVar4._depth = 0;
    uVar2 = 0;
  }
  else {
    uVar2 = 0x3f;
  }
  auVar7._8_8_ = uVar2;
  auVar7._0_8_ = IVar4._depth;
  return auVar7;
}

