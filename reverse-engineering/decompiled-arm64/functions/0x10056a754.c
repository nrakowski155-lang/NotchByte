// rea decompile_all
// name: FUN_10056a754
// address: 0x10056a754
// body: available
// range: 0x10056a754-0x10056a7ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10056a754(byte param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 auStack_58 [24];
  
  if (DAT_10077e890 != -1) {
    _swift_once(&DAT_10077e890,FUN_10056a62c);
  }
  _swift_beginAccess(&DAT_1007847b0,auStack_58,1,0);
  uVar2 = DAT_1007847c0;
  uVar1 = DAT_1007847b8;
  DAT_1007847b0 = param_1 & 1;
  DAT_1007847b8 = param_2;
  DAT_1007847c0 = param_3;
  _swift_bridgeObjectRetain(param_2);
  _swift_bridgeObjectRelease();
  _swift_bridgeObjectRelease(uVar2);
  _swift_bridgeObjectRelease(uVar1);
  return;
}

