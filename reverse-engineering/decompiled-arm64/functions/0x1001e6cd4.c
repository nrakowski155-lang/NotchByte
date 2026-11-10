// rea decompile_all
// name: FUN_1001e6cd4
// address: 0x1001e6cd4
// body: available
// range: 0x1001e6cd4-0x1001e6dc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001e6cd4(long param_1)

{
  undefined8 uVar1;
  Optional OVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined7 extraout_var;
  ulong uVar6;
  undefined8 uVar7;
  long local_40;
  long local_38;
  
  uVar1 = *(undefined8 *)(param_1 + 0x10);
  uVar5 = *(ulong *)(param_1 + 0x18);
  lVar3 = 0x13f;
  uVar6 = uVar5;
  _swift_getAssociatedTypeWitness
            (0x13f,uVar5,uVar1,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  if (uVar6 < 0x40) {
    local_40 = *(long *)(lVar3 + -8) + 0x40;
    uVar7 = *(undefined8 *)(param_1 + 0x20);
    uVar4 = 0xff;
    _swift_getAssociatedTypeWitness
              (0xff,*(undefined8 *)(uVar5 + 8),uVar1,
               PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
               PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
    uVar5 = 0xff;
    _swift_getAssociatedTypeWitness
              (0xff,uVar7,uVar4,
               PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
               PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
    OVar2 = Swift::Optional::typeMetadataAccessor();
    if (uVar5 < 0x40) {
      local_38 = *(long *)(CONCAT71(extraout_var,OVar2.value) + -8) + 0x40;
      _swift_initStructMetadata(param_1,0,2,&local_40,param_1 + 0x28);
    }
  }
  return;
}

