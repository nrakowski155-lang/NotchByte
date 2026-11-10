// rea decompile_all
// name: FUN_10023d160
// address: 0x10023d160
// body: available
// range: 0x10023d160-0x10023d1df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10023d160(void)

{
  long in_x5;
  undefined8 in_x7;
  long extraout_x12;
  code *extraout_x13;
  long unaff_x21;
  long lVar1;
  
  lVar1 = *(long *)(in_x5 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  (*extraout_x13)();
  if (unaff_x21 != 0) {
    (**(code **)(lVar1 + 0x20))
              (in_x7,&stack0xffffffffffffffd0 + -(extraout_x12 + 0xfU & 0xfffffffffffffff0),in_x5);
  }
  return;
}

