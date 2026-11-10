// rea decompile_all
// name: FUN_10038f5cc
// address: 0x10038f5cc
// body: available
// range: 0x10038f5cc-0x10038f627 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10038f5cc(long param_1,long param_2)

{
  long lVar1;
  undefined1 auVar2 [16];
  
  if (*(long *)(param_1 + 0x10) == 0) {
    param_1 = 0;
  }
  else {
    _swift_bridgeObjectRetain();
  }
  lVar1 = *(long *)(param_2 + 0x10);
  _swift_bridgeObjectRelease();
  if (lVar1 == 0) {
    _swift_bridgeObjectRelease(param_2);
    param_2 = 0;
  }
  auVar2._8_8_ = param_2;
  auVar2._0_8_ = param_1;
  return auVar2;
}

