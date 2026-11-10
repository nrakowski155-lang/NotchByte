// rea decompile_all
// name: FUN_10057be3c
// address: 0x10057be3c
// body: available
// range: 0x10057be3c-0x10057bea7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10057be3c(undefined8 param_1)

{
  undefined1 auVar1 [16];
  
  if (DAT_10077e8d8 != -1) {
    _swift_once(&DAT_10077e8d8,FUN_10057bc3c);
  }
  _swift_beginAccess(&DAT_100784840,param_1,0x21,0);
  auVar1._8_8_ = &DAT_100784840;
  auVar1._0_8_ = _swift_endAccess;
  return auVar1;
}

