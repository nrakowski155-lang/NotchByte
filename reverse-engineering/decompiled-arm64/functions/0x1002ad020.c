// rea decompile_all
// name: FUN_1002ad020
// address: 0x1002ad020
// body: available
// range: 0x1002ad020-0x1002ad09f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_1002ad020(long param_1)

{
  undefined8 *puVar1;
  code *pcVar2;
  
  if (param_1 == 0) {
    puVar1 = (undefined8 *)0x10;
    FUN_1002fc430();
    if (puVar1 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    pcVar2 = FUN_1002ad0a0;
    FUN_1002fbf40(FUN_1002ad0a0,FUN_1002ad0a8);
    puVar1[1] = pcVar2;
    pcVar2 = FUN_1002ad0b4;
    FUN_1002fbf40(FUN_1002ad0b4,FUN_1002ad0e8);
    *puVar1 = pcVar2;
    if (puVar1[1] != 0 && pcVar2 != (code *)0x0) {
      return puVar1;
    }
    FUN_1002ad12c(puVar1);
  }
  return (undefined8 *)0x0;
}

