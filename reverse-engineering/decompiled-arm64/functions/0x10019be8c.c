// rea decompile_all
// name: FUN_10019be8c
// address: 0x10019be8c
// body: available
// range: 0x10019be8c-0x10019bf83 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_10019be8c(byte param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  
  uVar3 = 0xea00000000006574;
  uVar4 = 0x80000001005a7420;
  uVar2 = 0xd000000000000014;
  if (param_1 != 5) {
    uVar4 = 0xe900000000000074;
    uVar2 = 0x73696c6b63656863;
  }
  uVar5 = 0xef6c6c69662e6172;
  uVar1 = 0x656d61632e626577;
  if (param_1 != 3) {
    uVar5 = 0xe900000000000074;
    uVar1 = 0x7865742e65746f6e;
  }
  if (param_1 < 5) {
    uVar4 = uVar5;
    uVar2 = uVar1;
  }
  uVar5 = 0x6f6e2e636973756d;
  if (param_1 != 1) {
    uVar3 = 0xe800000000000000;
    uVar5 = 0x73656c6b72617073;
  }
  uVar1 = 0x7261646e656c6163;
  if (param_1 != 0) {
    uVar1 = uVar5;
  }
  uVar5 = 0xe800000000000000;
  if (param_1 != 0) {
    uVar5 = uVar3;
  }
  if (param_1 < 3) {
    uVar4 = uVar5;
    uVar2 = uVar1;
  }
  auVar6._8_8_ = uVar4;
  auVar6._0_8_ = uVar2;
  return auVar6;
}

