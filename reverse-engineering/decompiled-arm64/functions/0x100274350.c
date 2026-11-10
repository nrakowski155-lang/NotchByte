// rea decompile_all
// name: FUN_100274350
// address: 0x100274350
// body: available
// range: 0x100274350-0x1002743ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100274350(long param_1)

{
  undefined *puVar1;
  
  puVar1 = &DAT_100771058;
  FUN_100002a04(&DAT_100771058,FUN_100272894,&DAT_10062e8b0);
  *(undefined **)(param_1 + 8) = puVar1;
  puVar1 = &DAT_100771060;
  FUN_100002a04(&DAT_100771060,FUN_100272894,&DAT_10062e8d8);
  *(undefined **)(param_1 + 0x10) = puVar1;
  return;
}

