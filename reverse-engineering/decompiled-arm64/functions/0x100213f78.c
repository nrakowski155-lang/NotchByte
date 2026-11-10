// rea decompile_all
// name: FUN_100213f78
// address: 0x100213f78
// body: available
// range: 0x100213f78-0x1002140a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100213f78(long param_1)

{
  Optional OVar1;
  long lVar2;
  undefined7 extraout_var;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
  long local_50;
  long local_48;
  long local_40;
  long local_38;
  
  uVar5 = *(ulong *)(param_1 + 0x20);
  uVar6 = *(undefined8 *)(param_1 + 0x10);
  lVar2 = 0x13f;
  uVar3 = uVar5;
  _swift_getAssociatedTypeWitness
            (0x13f,uVar5,uVar6,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  if (uVar3 < 0x40) {
    local_50 = *(long *)(lVar2 + -8) + 0x40;
    uVar3 = *(ulong *)(*(long *)(param_1 + 0x28) + 8);
    uVar4 = *(ulong *)(param_1 + 0x18);
    lVar2 = 0x13f;
    _swift_getAssociatedTypeWitness
              (0x13f,uVar3,uVar4,
               PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
               PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
    if (uVar3 < 0x40) {
      local_48 = *(long *)(lVar2 + -8) + 0x40;
      uVar3 = 0xff;
      _swift_getAssociatedTypeWitness
                (0xff,uVar5,uVar6,
                 PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
                 PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
      OVar1 = Swift::Optional::typeMetadataAccessor();
      if (uVar3 < 0x40) {
        local_40 = *(long *)(CONCAT71(extraout_var,OVar1.value) + -8) + 0x40;
        lVar2 = 0x13f;
        _swift_checkMetadataState();
        if (uVar4 < 0x40) {
          local_38 = *(long *)(lVar2 + -8) + 0x40;
          _swift_initStructMetadata(param_1,0,4,&local_50,param_1 + 0x30);
        }
      }
    }
  }
  return;
}

