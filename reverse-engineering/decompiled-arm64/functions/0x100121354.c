// rea decompile_all
// name: FUN_100121354
// address: 0x100121354
// body: available
// range: 0x100121354-0x10012141f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100121354(byte param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  
  uVar2 = 0x73646f70726961;
  if (param_1 != 4) {
    uVar2 = 0x6c69662e746c6f62;
  }
  uVar1 = 0xe700000000000000;
  if (param_1 != 4) {
    uVar1 = 0xe90000000000006c;
  }
  uVar4 = 0x80000001005a7370;
  uVar5 = 0xd000000000000011;
  if (param_1 != 3) {
    uVar4 = uVar1;
    uVar5 = uVar2;
  }
  uVar2 = 0xe90000000000006c;
  uVar1 = 0x6c69662e79617274;
  if (param_1 != 1) {
    uVar2 = 0x80000001005a44d0;
    uVar1 = 0xd000000000000018;
  }
  uVar3 = 0xea00000000006574;
  uVar6 = 0x6f6e2e636973756d;
  if (param_1 != 0) {
    uVar3 = uVar2;
    uVar6 = uVar1;
  }
  if (param_1 < 3) {
    uVar4 = uVar3;
    uVar5 = uVar6;
  }
  auVar7._8_8_ = uVar4;
  auVar7._0_8_ = uVar5;
  return auVar7;
}

