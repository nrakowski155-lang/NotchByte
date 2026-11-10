// rea decompile_all
// name: FUN_1002e6b84
// address: 0x1002e6b84
// body: available
// range: 0x1002e6b84-0x1002e6c47 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_1002e6b84(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined1 *puVar1;
  undefined1 auStack_b8 [8];
  undefined1 auStack_b0 [96];
  
  FUN_1002e6c48(auStack_b8);
  puVar1 = auStack_b8;
  FUN_1002e6c80(puVar1,param_2,param_3,param_1,0);
  if ((int)puVar1 != 0) {
    puVar1 = auStack_b0;
    FUN_1002d835c(puVar1,param_4,param_5);
    if ((int)puVar1 != 0) {
      puVar1 = auStack_b8;
      FUN_1002e6e80(puVar1,param_6,param_7);
      FUN_1002e6f3c(auStack_b8);
      if ((int)puVar1 == 0) {
        return 0;
      }
      return param_6;
    }
  }
  FUN_1002e6f3c(auStack_b8);
  return 0;
}

