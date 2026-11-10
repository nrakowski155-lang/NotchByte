// rea decompile_all
// name: FUN_1002aeba8
// address: 0x1002aeba8
// body: available
// range: 0x1002aeba8-0x1002aec93 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002aeba8(long param_1,long param_2,long param_3)

{
  undefined1 auStack_d0 [40];
  undefined1 auStack_a8 [40];
  undefined1 auStack_80 [40];
  undefined1 auStack_58 [40];
  
  FUN_1002ae900(param_1,param_2 + 0x28,param_2);
  FUN_1002ae77c(param_1 + 0x28,param_2 + 0x28,param_2);
  FUN_1002b1b0c(auStack_a8,param_1,param_3);
  FUN_1002b1b0c(auStack_80,param_1 + 0x28,param_3 + 0x28);
  FUN_1002b1b0c(auStack_d0,param_3 + 0x78,param_2 + 0x78);
  FUN_1002b1b0c(auStack_58,param_2 + 0x50,param_3 + 0x50);
  FUN_1002ae900(param_1 + 0x78,auStack_58,auStack_58);
  FUN_1002ae77c(param_1,auStack_a8,auStack_80);
  FUN_1002ae900(param_1 + 0x28,auStack_a8,auStack_80);
  FUN_1002ae840(auStack_a8,param_1 + 0x78);
  FUN_1002ae900(param_1 + 0x50,auStack_a8,auStack_d0);
  FUN_1002ae77c(param_1 + 0x78,auStack_a8,auStack_d0);
  return;
}

