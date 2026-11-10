// rea decompile_all
// name: FUN_1003b4e60
// address: 0x1003b4e60
// body: available
// range: 0x1003b4e60-0x1003b4e97 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


String FUN_1003b4e60(undefined8 param_1)

{
  undefined *puVar1;
  String SVar2;
  undefined8 local_18;
  
  local_18 = param_1;
  _swift_errorRetain();
  puVar1 = &DAT_100774520;
  FUN_1001be828(&DAT_100774520);
  SVar2 = Swift::String::_init(&local_18,puVar1);
  return SVar2;
}

