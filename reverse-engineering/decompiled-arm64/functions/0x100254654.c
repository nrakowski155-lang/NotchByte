// rea decompile_all
// name: FUN_100254654
// address: 0x100254654
// body: available
// range: 0x100254654-0x10025467f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100254654(ulong param_1)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if ((param_1 & 0xe000000000000000) == 0x4000000000000000) {
    uVar1 = *(undefined8 *)((param_1 & 0x1fffffffffffffff) + 0x10);
  }
  else {
    uVar1 = 0;
  }
  auVar2[8] = (param_1 & 0xe000000000000000) != 0x4000000000000000;
  auVar2._0_8_ = uVar1;
  auVar2._9_7_ = 0;
  return auVar2;
}

