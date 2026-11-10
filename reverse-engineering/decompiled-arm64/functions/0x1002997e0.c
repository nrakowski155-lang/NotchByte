// rea decompile_all
// name: FUN_1002997e0
// address: 0x1002997e0
// body: available
// range: 0x1002997e0-0x10029984f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002997e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 auStack_a0 [56];
  undefined1 auStack_68 [56];
  
  iVar1 = (int)auStack_a0;
  puVar2 = auStack_68;
  FUN_100299850(puVar2,param_3,1);
  if (((int)puVar2 != 0) && (FUN_100299850(auStack_a0,param_4,1), iVar1 != 0)) {
    FUN_10029ada4(param_1,param_2,auStack_68,auStack_a0);
  }
  return;
}

