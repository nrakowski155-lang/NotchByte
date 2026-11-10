// rea decompile_all
// name: FUN_100571f14
// address: 0x100571f14
// body: available
// range: 0x100571f14-0x100571f77 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100571f14(void)

{
  undefined *puVar1;
  
  puVar1 = &DAT_100780bd0;
  FUN_1001be828();
  _swift_allocObject();
  *(undefined8 *)(puVar1 + 0x18) = 0x14;
  *(undefined8 *)(puVar1 + 0x10) = 10;
  *(undefined8 *)(puVar1 + 0x28) = 0x4000000000000000;
  *(undefined8 *)(puVar1 + 0x20) = 0x3ff0000000000000;
  *(undefined8 *)(puVar1 + 0x38) = 0x4010000000000000;
  *(undefined8 *)(puVar1 + 0x30) = 0x4008000000000000;
  *(undefined8 *)(puVar1 + 0x48) = 0x4018000000000000;
  *(undefined8 *)(puVar1 + 0x40) = 0x4014000000000000;
  *(undefined8 *)(puVar1 + 0x58) = 0x4020000000000000;
  *(undefined8 *)(puVar1 + 0x50) = 0x401c000000000000;
  *(undefined8 *)(puVar1 + 0x68) = 0x4024000000000000;
  *(undefined8 *)(puVar1 + 0x60) = 0x4022000000000000;
  return;
}

