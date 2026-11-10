// rea decompile_all
// name: FUN_10021abec
// address: 0x10021abec
// body: available
// range: 0x10021abec-0x10021ac97 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10021abec(long param_1)

{
  Optional OVar1;
  long lVar2;
  undefined7 extraout_var;
  ulong uVar3;
  long local_38;
  long local_30;
  undefined *puStack_28;
  
  uVar3 = *(ulong *)(param_1 + 0x20);
  lVar2 = 0x13f;
  _swift_getAssociatedTypeWitness
            (0x13f,uVar3,*(undefined8 *)(param_1 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  if (uVar3 < 0x40) {
    local_38 = *(long *)(lVar2 + -8) + 0x40;
    uVar3 = *(ulong *)(param_1 + 0x18);
    OVar1 = Swift::Optional::typeMetadataAccessor();
    if (uVar3 < 0x40) {
      local_30 = *(long *)(CONCAT71(extraout_var,OVar1.value) + -8) + 0x40;
      puStack_28 = PTR___value_witness_table_for_____>____1007028e0 + 0x40;
      _swift_initStructMetadata(param_1,0,3,&local_38,param_1 + 0x28);
    }
  }
  return;
}

