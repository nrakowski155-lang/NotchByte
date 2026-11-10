// rea decompile_all
// name: FUN_100482318
// address: 0x100482318
// body: available
// range: 0x100482318-0x100482383 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100482318(undefined8 *param_1,undefined8 param_2)

{
  undefined1 auStack_40 [24];
  long local_28;
  
  FUN_10023643c(param_2,auStack_40,&DAT_100777cc8);
  if (local_28 == 0) {
    FUN_10024dacc(auStack_40,&DAT_100777cc8);
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
  }
  else {
    FUN_10000e624(auStack_40,param_1);
    FUN_10047db9c(auStack_40);
  }
  return;
}

