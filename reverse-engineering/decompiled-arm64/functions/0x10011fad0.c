// rea decompile_all
// name: FUN_10011fad0
// address: 0x10011fad0
// body: available
// range: 0x10011fad0-0x10011fb2f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10011fad0(undefined8 *param_1)

{
  _swift_bridgeObjectRelease(*param_1);
  FUN_1000654b4(param_1[1],param_1[2],*(undefined1 *)(param_1 + 3));
  FUN_10002e9c0(param_1[4],param_1[5],param_1[6],param_1[7],param_1[8],param_1[9],param_1[10],
                (ulong)*(uint6 *)(param_1 + 0xb),*(undefined1 *)((long)param_1 + 0x5e));
  return;
}

