// rea decompile_all
// name: FUN_100543534
// address: 0x100543534
// body: available
// range: 0x100543534-0x1005435cb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100543534(byte param_1)

{
  undefined8 uVar1;
  ulong uVar2;
  undefined8 uVar3;
  uint uVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  
  uVar1 = 0xeb00000000676e69;
  uVar5 = 0x63617053656e696c;
  if (param_1 != 3) {
    uVar1 = 0xeb00000000747069;
    uVar5 = 0x7263737265707573;
  }
  uVar2 = 0x746e65646e69;
  if (param_1 != 2) {
    uVar2 = uVar5;
  }
  uVar3 = 0xe600000000000000;
  if (param_1 != 2) {
    uVar3 = uVar1;
  }
  uVar4 = 0x746e6f66;
  if (param_1 != 0) {
    uVar4 = 0x74786574;
  }
  if (param_1 < 2) {
    uVar3 = 0xe400000000000000;
    uVar2 = (ulong)uVar4;
  }
  auVar6._8_8_ = uVar3;
  auVar6._0_8_ = uVar2;
  return auVar6;
}

