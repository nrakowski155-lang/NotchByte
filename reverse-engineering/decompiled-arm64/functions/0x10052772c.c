// rea decompile_all
// name: thunk_FUN_100527730
// address: 0x10052772c
// body: available
// range: 0x10052772c-0x10052772f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] thunk_FUN_100527730(void)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined1 auStack_38 [24];
  
  if (DAT_10077e8e0 != -1) {
    _swift_once(&DAT_10077e8e0,FUN_100581d78);
  }
  _swift_beginAccess(&DAT_100784858,auStack_38,0,0);
  uVar2 = DAT_100784860;
  auVar1._8_8_ = DAT_100784860;
  auVar1._0_8_ = DAT_100784858;
  _swift_retain(DAT_100784858);
  _swift_retain(uVar2);
  return auVar1;
}

