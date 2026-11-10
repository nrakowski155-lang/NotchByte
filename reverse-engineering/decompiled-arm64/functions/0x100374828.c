// rea decompile_all
// name: FUN_100374828
// address: 0x100374828
// body: available
// range: 0x100374828-0x1003748bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


String FUN_100374828(void)

{
  char *pcVar1;
  undefined8 *unaff_x20;
  String SVar2;
  String local_48;
  undefined8 local_38;
  
  pcVar1 = (char *)*unaff_x20;
  local_48.bridgeObject = FUN_1003745f4;
  local_48.str = pcVar1;
  local_38 = 0;
  _swift_bridgeObjectRetain(pcVar1);
  FUN_1001be828(&DAT_100773f88);
  FUN_10033b98c();
  SVar2.bridgeObject = (void *)0xe100000000000000;
  SVar2.str = (char *)0x2c;
  SVar2 = (extension_Swift)::Swift::BidirectionalCollection::_joined(SVar2);
  _swift_bridgeObjectRelease(pcVar1);
  local_48 = SVar2;
  SVar2 = Swift::String::_init(&local_48,PTR___type_metadata_for_Swift_String_100701480);
  return SVar2;
}

