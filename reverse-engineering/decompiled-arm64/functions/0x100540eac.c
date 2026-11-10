// rea decompile_all
// name: FUN_100540eac
// address: 0x100540eac
// body: available
// range: 0x100540eac-0x100540f53 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100540eac(byte param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  
  uVar1 = 0x656b6f727473;
  if (param_1 != 3) {
    uVar1 = 0x6e696c7265646e75;
  }
  uVar2 = 0xe600000000000000;
  if (param_1 != 3) {
    uVar2 = 0xe900000000000065;
  }
  uVar3 = 0xed00006867756f72;
  uVar4 = 0x6874656b69727473;
  if (param_1 != 2) {
    uVar3 = uVar2;
    uVar4 = uVar1;
  }
  uVar1 = 0x756f726765726f66;
  if (param_1 != 0) {
    uVar1 = 0x756f72676b636162;
  }
  if (param_1 < 2) {
    uVar3 = 0xea0000000000646e;
    uVar4 = uVar1;
  }
  auVar5._8_8_ = uVar3;
  auVar5._0_8_ = uVar4;
  return auVar5;
}

