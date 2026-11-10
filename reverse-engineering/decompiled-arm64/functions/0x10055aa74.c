// rea decompile_all
// name: FUN_10055aa74
// address: 0x10055aa74
// body: available
// range: 0x10055aa74-0x10055aaeb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10055aa74(void)

{
  undefined *puVar1;
  
  puVar1 = &DAT_100780bd0;
  FUN_1001be828();
  _swift_allocObject();
  *(undefined8 *)(puVar1 + 0x18) = 0x1c;
  *(undefined8 *)(puVar1 + 0x10) = 0xe;
  *(undefined8 *)(puVar1 + 0x28) = 0x4028000000000000;
  *(undefined8 *)(puVar1 + 0x20) = 0x4024000000000000;
  *(undefined8 *)(puVar1 + 0x38) = 0x4032000000000000;
  *(undefined8 *)(puVar1 + 0x30) = 0x402c000000000000;
  *(undefined8 *)(puVar1 + 0x48) = 0x4036000000000000;
  *(undefined8 *)(puVar1 + 0x40) = 0x4034000000000000;
  *(undefined8 *)(puVar1 + 0x58) = 0x403c000000000000;
  *(undefined8 *)(puVar1 + 0x50) = 0x4038000000000000;
  *(undefined8 *)(puVar1 + 0x68) = 0x4048000000000000;
  *(undefined8 *)(puVar1 + 0x60) = 0x4042000000000000;
  *(undefined8 *)(puVar1 + 0x78) = 0x4052000000000000;
  *(undefined8 *)(puVar1 + 0x70) = 0x4050000000000000;
  *(undefined8 *)(puVar1 + 0x88) = 0x4062000000000000;
  *(undefined8 *)(puVar1 + 0x80) = 0x4058000000000000;
  return;
}

