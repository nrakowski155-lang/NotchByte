// rea decompile_all
// name: FUN_10029ff4c
// address: 0x10029ff4c
// body: available
// range: 0x10029ff4c-0x10029ff97 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_10029ff4c(long param_1,void *param_2,int param_3)

{
  size_t sVar1;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    sVar1 = _fwrite(param_2,(long)param_3,1,*(FILE **)(param_1 + 0x28));
    if ((int)sVar1 < 1) {
      param_3 = (int)sVar1;
    }
    return param_3;
  }
  return 0;
}

