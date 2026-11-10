// rea decompile_all
// name: FUN_10011c280
// address: 0x10011c280
// body: available
// range: 0x10011c280-0x10011c32b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10011c280(byte param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  
  uVar4 = 0x657a6973;
  uVar2 = 0x80000001005a7250;
  uVar3 = 0xd000000000000017;
  if (param_1 != 3) {
    uVar2 = 0xef73656764456c6c;
    uVar3 = 0x6f72635365646166;
  }
  uVar1 = 0x65646f4d65646f63;
  if (param_1 != 2) {
    uVar1 = uVar3;
  }
  uVar3 = 0xe800000000000000;
  if (param_1 != 2) {
    uVar3 = uVar2;
  }
  if (param_1 != 0) {
    uVar4 = 0xd000000000000013;
  }
  uVar2 = 0xe400000000000000;
  if (param_1 != 0) {
    uVar2 = 0x80000001005a7230;
  }
  if (param_1 < 2) {
    uVar3 = uVar2;
    uVar1 = uVar4;
  }
  auVar5._8_8_ = uVar3;
  auVar5._0_8_ = uVar1;
  return auVar5;
}

