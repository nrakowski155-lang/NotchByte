// rea decompile_all
// name: FUN_1002359fc
// address: 0x1002359fc
// body: available
// range: 0x1002359fc-0x100235b33 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002359fc(long param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long local_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [24];
  undefined8 local_50;
  undefined8 uStack_48;
  
  FUN_10003655c(param_1,*(undefined8 *)(param_1 + 0x18));
  Swift::Encoder::_singleValueContainer();
  if (*(long *)(param_2 + 0x10) == 0) {
    uVar3 = 0;
  }
  else {
    local_78 = *(long *)(param_2 + 0x20);
    uVar3 = *(undefined8 *)(param_2 + 0x28);
    uStack_70 = uVar3;
    if (*(long *)(param_2 + 0x10) == 1) {
      FUN_10023628c(auStack_68,local_50);
      Swift::SingleValueEncodingContainer::_encode
                (&local_78,PTR___type_metadata_for_Swift_String_100701480,
                 PTR___protocol_witness_table_for_Swift_String___Swift_Encodable_in_Swift_100701488,
                 local_50,uStack_48);
      goto LAB_100235b10;
    }
    _swift_bridgeObjectRetain(uVar3);
  }
  local_78 = param_2;
  FUN_10023628c(auStack_68,local_50);
  puVar1 = &DAT_10076f8e8;
  FUN_1001be828(&DAT_10076f8e8);
  puVar2 = &DAT_10076f930;
  FUN_1002360c4(&DAT_10076f930,
                PTR___protocol_witness_table_for_Swift_String___Swift_Encodable_in_Swift_100701488,
                PTR__Swift__Swift__Array<undefined>_>Swift__Encodable_1007016f0);
  Swift::SingleValueEncodingContainer::_encode(&local_78,puVar1,puVar2,local_50,uStack_48);
  _swift_bridgeObjectRelease(uVar3);
LAB_100235b10:
  FUN_100009f08(auStack_68);
  return;
}

