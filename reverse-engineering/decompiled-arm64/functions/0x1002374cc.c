// rea decompile_all
// name: FUN_1002374cc
// address: 0x1002374cc
// body: available
// range: 0x1002374cc-0x10023756f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002374cc(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *unaff_x20;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [24];
  undefined8 local_50;
  undefined8 uStack_48;
  
  uVar1 = *unaff_x20;
  uVar2 = unaff_x20[1];
  FUN_10003655c(param_1,*(undefined8 *)(param_1 + 0x18));
  Swift::Encoder::_singleValueContainer();
  local_78 = uVar1;
  uStack_70 = uVar2;
  FUN_10023628c(auStack_68,local_50);
  Swift::SingleValueEncodingContainer::_encode
            (&local_78,PTR___type_metadata_for_Swift_String_100701480,
             PTR___protocol_witness_table_for_Swift_String___Swift_Encodable_in_Swift_100701488,
             local_50,uStack_48);
  FUN_100009f08(auStack_68);
  return;
}

