// rea decompile_all
// name: FUN_100321c50
// address: 0x100321c50
// body: available
// range: 0x100321c50-0x100321cab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_100321c50(ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  
  FUN_100309f9c();
  if ((param_1 != 0) && (uVar2 = param_1, FUN_100309a1c(), uVar2 != 0)) {
    uVar2 = 0;
    do {
      FUN_100309a68(param_1,uVar2);
      FUN_10032ad64();
      uVar2 = uVar2 + 1;
      uVar1 = param_1;
      FUN_100309a1c();
    } while (uVar2 < uVar1);
  }
  return param_1;
}

