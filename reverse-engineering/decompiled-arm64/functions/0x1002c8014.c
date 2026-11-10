// rea decompile_all
// name: FUN_1002c8014
// address: 0x1002c8014
// body: available
// range: 0x1002c8014-0x1002c808b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_1002c8014(ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  byte bVar5;
  ulong uVar6;
  ulong uVar7;
  
  uVar6 = param_1 >> 0x20;
  uVar2 = uVar6;
  if (uVar6 == 0) {
    uVar2 = param_1;
  }
  uVar7 = uVar2 >> 0x10;
  uVar1 = uVar7;
  if (uVar7 == 0) {
    uVar1 = uVar2;
  }
  uVar2 = uVar1 >> 8;
  if (uVar1 < 0x100) {
    uVar2 = uVar1;
  }
  uVar3 = uVar2 >> 4;
  if (uVar2 < 0x10) {
    uVar3 = uVar2;
  }
  uVar4 = uVar3 >> 2;
  if (uVar3 < 4) {
    uVar4 = uVar3;
  }
  bVar5 = param_1 != 0 | (uVar6 != 0) << 5 | (uVar7 != 0) << 4 | (0xff < uVar1) << 3 |
          (0xf < uVar2) << 2 | (3 < uVar3) << 1;
  if (1 < uVar4) {
    bVar5 = bVar5 + 1;
  }
  return bVar5;
}

