// rea decompile_all
// name: FUN_1000e1af8
// address: 0x1000e1af8
// body: available
// range: 0x1000e1af8-0x1000e1b2b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1000e1af8(void)

{
  undefined8 uVar1;
  char *unaff_x20;
  undefined1 auVar2 [16];
  
  uVar1 = 0x6369646f69726570;
  if (*unaff_x20 == '\0') {
    uVar1 = 0x746e6174736e6f63;
  }
  auVar2._8_8_ = 0xe800000000000000;
  auVar2._0_8_ = uVar1;
  return auVar2;
}

