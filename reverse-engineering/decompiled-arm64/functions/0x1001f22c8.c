// rea decompile_all
// name: FUN_1001f22c8
// address: 0x1001f22c8
// body: available
// range: 0x1001f22c8-0x1001f238f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001f22c8(long param_1)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long local_50;
  undefined *puStack_48;
  undefined *local_40;
  long local_38;
  
  uVar3 = *(ulong *)(param_1 + 0x20);
  uVar4 = *(ulong *)(param_1 + 0x10);
  lVar1 = 0x13f;
  uVar2 = uVar3;
  _swift_getAssociatedTypeWitness
            (0x13f,uVar3,uVar4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  if (uVar2 < 0x40) {
    local_50 = *(long *)(lVar1 + -8) + 0x40;
    puStack_48 = PTR___value_witness_table_for_____>____1007028e0 + 0x40;
    lVar1 = 0x13f;
    local_40 = puStack_48;
    FUN_1001eaf54(0x13f,uVar4,*(undefined8 *)(param_1 + 0x18),uVar3);
    if (uVar4 < 0x40) {
      local_38 = *(long *)(lVar1 + -8) + 0x40;
      _swift_initStructMetadata(param_1,0,4,&local_50,param_1 + 0x28);
    }
  }
  return;
}

