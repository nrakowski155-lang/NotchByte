// rea decompile_all
// name: FUN_10015ffe0
// address: 0x10015ffe0
// body: available
// range: 0x10015ffe0-0x10016001b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10015ffe0(ulong param_1)

{
  undefined8 uVar1;
  undefined1 *puVar2;
  bool bVar3;
  undefined1 auVar4 [16];
  
  bVar3 = (param_1 & 1) == 0;
  uVar1 = 0x6b63617274;
  if (bVar3) {
    uVar1 = 0x746163696c707061;
  }
  puVar2 = &DAT_e500000000000000;
  if (bVar3) {
    puVar2 = (undefined1 *)0xeb000000006e6f69;
  }
  auVar4._8_8_ = puVar2;
  auVar4._0_8_ = uVar1;
  return auVar4;
}

