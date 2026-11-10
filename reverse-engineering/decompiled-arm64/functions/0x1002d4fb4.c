// rea decompile_all
// name: FUN_1002d4fb4
// address: 0x1002d4fb4
// body: available
// range: 0x1002d4fb4-0x1002d5013 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002d4fb4(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x10);
  if (*(code **)(lVar1 + 0x100) == (code *)0x0) {
    if (*(int *)(param_1 + 0x1c) == 0) {
      FUN_1002e8798(param_3,param_2,param_4,lVar1,param_1 + 0x34,*(undefined8 *)(lVar1 + 0xf8));
    }
    else {
      FUN_1002e8648();
    }
  }
  else {
    (**(code **)(lVar1 + 0x100))
              (param_3,param_2,param_4,lVar1,param_1 + 0x34,*(undefined4 *)(param_1 + 0x1c));
  }
  return 1;
}

