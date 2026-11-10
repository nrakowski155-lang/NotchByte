// rea decompile_all
// name: FUN_100379c54
// address: 0x100379c54
// body: available
// range: 0x100379c54-0x100379cfb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100379c54(long param_1)

{
  undefined8 *puVar1;
  
  if (param_1 == 0) {
    if (DAT_100772c18 != -1) {
      _swift_once(&DAT_100772c18,FUN_100379f58);
    }
    puVar1 = &DAT_1007833f0;
  }
  else {
    if (param_1 != 1) {
      return;
    }
    if (DAT_100772c20 != -1) {
      _swift_once(&DAT_100772c20,FUN_10037a034);
    }
    puVar1 = &DAT_100783410;
  }
  _swift_unknownObjectRetain(*puVar1);
  return;
}

