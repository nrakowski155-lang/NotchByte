// rea decompile_all
// name: FUN_1002d8038
// address: 0x1002d8038
// body: available
// range: 0x1002d8038-0x1002d8083 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002d8038(undefined8 *param_1)

{
  undefined8 *extraout_x8;
  undefined8 *puVar1;
  
  FUN_1002fc508(param_1[1]);
  puVar1 = (undefined8 *)param_1[3];
  if (param_1[2] == 0) {
LAB_1002d8060:
    if (puVar1 == (undefined8 *)0x0) goto LAB_1002d806c;
  }
  else if (puVar1 == (undefined8 *)0x0) {
    FUN_10032dc98();
    puVar1 = extraout_x8;
    goto LAB_1002d8060;
  }
  (*(code *)*puVar1)();
LAB_1002d806c:
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return 1;
}

