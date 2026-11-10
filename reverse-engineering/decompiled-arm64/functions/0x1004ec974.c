// rea decompile_all
// name: FUN_1004ec974
// address: 0x1004ec974
// body: available
// range: 0x1004ec974-0x1004ec9e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004ec974(undefined8 param_1)

{
  undefined8 uVar1;
  undefined1 auStack_38 [24];
  
  if (DAT_10077a4f0 != -1) {
    _swift_once(&DAT_10077a4f0,FUN_1004ec898);
  }
  _swift_beginAccess(&DAT_1007844a0,auStack_38,1,0);
  uVar1 = DAT_1007844a0;
  DAT_1007844a0 = param_1;
  _swift_bridgeObjectRelease(uVar1);
  return;
}

