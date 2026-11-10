// rea decompile_all
// name: FUN_1004522a4
// address: 0x1004522a4
// body: available
// range: 0x1004522a4-0x1004522eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004522a4(undefined8 param_1)

{
  undefined2 *unaff_x20;
  undefined1 auStack_30 [16];
  undefined2 *local_20;
  undefined2 local_12;
  
  local_12 = *unaff_x20;
  local_20 = &local_12;
  FUN_10045661c(2,0,0,param_1,FUN_100457bd0,auStack_30);
  return;
}

