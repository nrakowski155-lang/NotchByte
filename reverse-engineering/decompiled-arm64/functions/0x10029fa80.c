// rea decompile_all
// name: FUN_10029fa80
// address: 0x10029fa80
// body: available
// range: 0x10029fa80-0x10029fad3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ssize_t FUN_10029fa80(long param_1,void *param_2,int param_3)

{
  ssize_t sVar1;
  ssize_t sVar2;
  
  sVar1 = _write(*(int *)(param_1 + 0x20),param_2,(long)param_3);
  FUN_10029ed04(param_1);
  if (((int)sVar1 < 1) && (sVar2 = sVar1, FUN_10029f948(), (int)sVar2 != 0)) {
    FUN_10029ece4(param_1);
  }
  return sVar1;
}

