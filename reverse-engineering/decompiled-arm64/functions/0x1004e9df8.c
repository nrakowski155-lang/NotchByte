// rea decompile_all
// name: FUN_1004e9df8
// address: 0x1004e9df8
// body: available
// range: 0x1004e9df8-0x1004e9e6f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1004e9df8(undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  code *pcVar2;
  undefined *puVar3;
  undefined1 auVar4 [16];
  
  puVar1 = &DAT_10073f778;
  _swift_allocObject(&DAT_10073f778,0x18,7);
  *(undefined8 *)(puVar1 + 0x10) = param_2;
  pcVar2 = FUN_1004ea8dc;
  puVar3 = puVar1;
  FUN_1004e9a94(param_1,FUN_1004ea8dc,puVar1);
  _swift_release(puVar1);
  auVar4._8_8_ = puVar3;
  auVar4._0_8_ = pcVar2;
  return auVar4;
}

