// rea decompile_all
// name: FUN_1003bef74
// address: 0x1003bef74
// body: available
// range: 0x1003bef74-0x1003befef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003bef74(undefined8 *param_1)

{
  char cVar1;
  undefined8 *puVar2;
  char *unaff_x20;
  undefined1 auStack_50 [16];
  undefined8 *local_40;
  undefined8 local_38;
  
  cVar1 = *unaff_x20;
  puVar2 = param_1;
  FUN_10043af88();
  local_38 = *(undefined8 *)(&DAT_100670530 + (long)cVar1 * 8);
  local_40 = &local_38;
  FUN_10033af88(*puVar2,*(undefined1 *)(puVar2 + 1),0,param_1,FUN_1003a7334,auStack_50);
  return;
}

