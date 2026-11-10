// rea decompile_all
// name: FUN_1002e5480
// address: 0x1002e5480
// body: available
// range: 0x1002e5480-0x1002e54ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002e5480(undefined8 param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  undefined1 auStack_118 [216];
  
  FUN_1002e3fb8(param_2,param_3);
  FUN_1002dc24c(param_1,auStack_118,param_3);
  lVar1 = 7;
  do {
    FUN_1002dbe60(param_1,param_2 + 0xd8,param_2,auStack_118);
    lVar1 = lVar1 + -1;
    param_2 = param_2 + 0xd8;
  } while (lVar1 != 0);
  return;
}

