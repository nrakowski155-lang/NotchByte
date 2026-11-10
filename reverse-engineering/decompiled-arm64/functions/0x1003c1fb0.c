// rea decompile_all
// name: FUN_1003c1fb0
// address: 0x1003c1fb0
// body: available
// range: 0x1003c1fb0-0x1003c2003 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_1003c1fb0(void *param_1,void *param_2)

{
  uint uVar1;
  undefined1 auStack_3a0 [448];
  undefined1 auStack_1e0 [448];
  
  uVar1 = 0;
  _memcpy(auStack_3a0,param_1,0x1c0);
  _memcpy(auStack_1e0,param_2,0x1c0);
  FUN_1003c2a6c(auStack_3a0,auStack_1e0);
  return uVar1 & 1;
}

