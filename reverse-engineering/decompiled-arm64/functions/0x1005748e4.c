// rea decompile_all
// name: FUN_1005748e4
// address: 0x1005748e4
// body: available
// range: 0x1005748e4-0x10057495b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1005748e4(undefined8 *param_1)

{
  undefined1 auStack_38 [24];
  
  if (DAT_10077e8c0 != -1) {
    _swift_once(&DAT_10077e8c0,FUN_100574808);
  }
  _swift_beginAccess(&DAT_100784800,auStack_38,1,0);
  DAT_100784808 = param_1[1];
  DAT_100784800 = *param_1;
  DAT_100784818 = param_1[3];
  DAT_100784810 = param_1[2];
  DAT_100784828 = param_1[5];
  DAT_100784820 = param_1[4];
  return;
}

