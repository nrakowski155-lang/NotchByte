// rea decompile_all
// name: FUN_1002a6f40
// address: 0x1002a6f40
// body: available
// range: 0x1002a6f40-0x1002a706f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002a6f40(void)

{
  long in_x3;
  long in_x4;
  undefined1 auVar1 [16];
  
  while( true ) {
    if (in_x4 == 0) {
      return;
    }
    if (in_x4 < 0x10) break;
    in_x3 = in_x3 + 0x10;
    in_x4 = in_x4 + -0x10;
  }
  if (in_x4 != 0) {
    auVar1 = ZEXT216(0);
    do {
      in_x4 = in_x4 + -1;
      auVar1 = NEON_ext(auVar1,auVar1,0xf,1);
      auVar1[0] = *(undefined1 *)(in_x3 + in_x4);
    } while (0 < in_x4);
  }
  return;
}

