// rea decompile_all
// name: FUN_1002b521c
// address: 0x1002b521c
// body: available
// range: 0x1002b521c-0x1002b5287 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1002b521c(long param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  
  if (param_1 == 0) {
    FUN_1002c7d78();
    lVar2 = param_1;
    if (param_1 == 0) {
      return 0;
    }
  }
  else {
    lVar2 = 0;
  }
  lVar1 = param_1;
  FUN_1002c823c(param_1,param_2,param_3);
  if ((int)lVar1 == 0) {
    FUN_1002c7db4(lVar2);
    param_1 = 0;
  }
  return param_1;
}

