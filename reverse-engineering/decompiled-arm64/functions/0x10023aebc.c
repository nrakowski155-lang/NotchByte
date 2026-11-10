// rea decompile_all
// name: FUN_10023aebc
// address: 0x10023aebc
// body: available
// range: 0x10023aebc-0x10023af83 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10023aebc(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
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
  puVar3 = &DAT_1007700a8;
  FUN_1001be828(&DAT_1007700a8);
  puVar4 = &DAT_1007700b0;
  FUN_10023acb0(&DAT_1007700b0,
                PTR___protocol_witness_table_for_Swift_String___Swift_Encodable_in_Swift_100701488,
                PTR__Swift__protocol_conformance_descriptor_for_<A_where_A:_Swift_Encodable>_A____Swift_Encodable_in_Swift_>Swift__Encodable_100702898
               );
  Swift::SingleValueEncodingContainer::_encode(&local_78,puVar3,puVar4,local_50,uStack_48);
  FUN_100009f08(auStack_68);
  return;
}

