// rea decompile_all
// name: FUN_10023971c
// address: 0x10023971c
// body: available
// range: 0x10023971c-0x100239763 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_10023971c(undefined8 param_1)

{
  uint extraout_w8;
  uint uVar1;
  long unaff_x21;
  byte local_11;
  
  FUN_1002393a0(&local_11,PTR___type_metadata_for_Swift_Bool_100701758,param_1,
                PTR___type_metadata_for_Swift_Bool_100701758,
                PTR___protocol_witness_table_for_Swift_Bool___Swift_Decodable_in_Swift_100701770);
  uVar1 = extraout_w8;
  if (unaff_x21 == 0) {
    uVar1 = (uint)local_11;
  }
  return uVar1 & 1;
}

