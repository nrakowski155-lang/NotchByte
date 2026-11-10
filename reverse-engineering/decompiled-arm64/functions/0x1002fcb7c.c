// rea decompile_all
// name: FUN_1002fcb7c
// address: 0x1002fcb7c
// body: available
// range: 0x1002fcb7c-0x1002fcbd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1002fcb7c(long param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar1 = param_1;
  if (param_3 != 0) {
    lVar3 = 0;
    lVar1 = param_1 + param_3;
    lVar2 = param_3;
    do {
      if (*(char *)(param_1 + lVar3) == '\0') {
        lVar1 = param_1 + lVar3;
        param_3 = lVar3;
        break;
      }
      lVar3 = lVar3 + 1;
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
  }
  FUN_1002fcb08(lVar1);
  return lVar1 + param_3;
}

