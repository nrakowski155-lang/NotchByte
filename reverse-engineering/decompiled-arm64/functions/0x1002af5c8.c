// rea decompile_all
// name: FUN_1002af5c8
// address: 0x1002af5c8
// body: available
// range: 0x1002af5c8-0x1002af69f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002af5c8(long param_1,long param_2)

{
  undefined1 auStack_c0 [40];
  undefined1 auStack_98 [40];
  undefined1 auStack_70 [40];
  undefined1 auStack_48 [40];
  
  FUN_1002ae598(auStack_70);
  FUN_1002ae598(auStack_98,param_2 + 0x28);
  FUN_1002ae598(auStack_c0,param_2 + 0x50);
  FUN_1002ae900(auStack_48,auStack_c0,auStack_c0);
  FUN_1002ae840(auStack_c0,auStack_48);
  FUN_1002ae900(param_1 + 0x28,param_2,param_2 + 0x28);
  FUN_1002b1da0(auStack_48,param_1 + 0x28);
  FUN_1002ae900(param_1 + 0x28,auStack_98,auStack_70);
  FUN_1002ae77c(param_1 + 0x50,auStack_98,auStack_70);
  FUN_1002ae840(auStack_98,param_1 + 0x28);
  FUN_1002ae77c(param_1,auStack_48,auStack_98);
  FUN_1002ae840(auStack_98,param_1 + 0x50);
  FUN_1002ae77c(param_1 + 0x78,auStack_c0,auStack_98);
  return;
}

