// rea decompile_all
// name: FUN_100557bb8
// address: 0x100557bb8
// body: available
// range: 0x100557bb8-0x100557c47 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100557bb8(void)

{
  undefined1 auStack_38 [24];
  
  if (DAT_10077e718 != -1) {
    _swift_once(&DAT_10077e718,FUN_1005579a4);
  }
  _swift_beginAccess(&DAT_100784630,auStack_38,0,0);
  DAT_100780f58 = DAT_100784630;
  DAT_100780f60 = DAT_100784638;
  DAT_100780f68 = DAT_100784640;
  DAT_100780f69 = DAT_100784641;
  _swift_bridgeObjectRetain();
  return;
}

