// rea decompile_all
// name: FUN_1001e06c8
// address: 0x1001e06c8
// body: available
// range: 0x1001e06c8-0x1001e0793 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1001e06c8(long param_1)

{
  Optional OVar1;
  ulong uVar2;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  long lVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  long local_30;
  long local_28;
  
  uVar2 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  OVar1 = Swift::Optional::typeMetadataAccessor();
  lVar3 = CONCAT71(extraout_var,OVar1.value);
  if (uVar2 < 0x40) {
    local_30 = *(long *)(lVar3 + -8) + 0x40;
    uVar2 = 0xff;
    _swift_getAssociatedTypeWitness
              (0xff,*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x18),
               PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
               PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
    OVar1 = Swift::Optional::typeMetadataAccessor();
    lVar3 = CONCAT71(extraout_var_00,OVar1.value);
    if (uVar2 < 0x40) {
      local_28 = *(long *)(lVar3 + -8) + 0x40;
      _swift_initStructMetadata(param_1,0,2,&local_30,param_1 + 0x30);
      lVar3 = 0;
      uVar4 = 0;
      goto LAB_1001e0784;
    }
  }
  uVar4 = 0x3f;
LAB_1001e0784:
  auVar5._8_8_ = uVar4;
  auVar5._0_8_ = lVar3;
  return auVar5;
}

