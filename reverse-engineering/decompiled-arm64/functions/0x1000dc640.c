// rea decompile_all
// name: FUN_1000dc640
// address: 0x1000dc640
// body: available
// range: 0x1000dc640-0x1000dc6ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1000dc640(uint param_1)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar4 = 0;
  if (param_1 == 0x6b434469) {
    uVar4 = 0x6b434469;
  }
  uVar3 = 0x6b54726b;
  if (param_1 != 0x6b54726b) {
    uVar3 = uVar4;
  }
  uVar1 = 0;
  if (param_1 != 0x6b54726b) {
    uVar1 = (uint)(param_1 != 0x6b434469);
  }
  uVar4 = (ulong)param_1;
  if (param_1 != 0x6b416c62) {
    uVar4 = uVar3;
  }
  uVar2 = 0;
  if (param_1 != 0x6b416c62) {
    uVar2 = uVar1;
  }
  return uVar4 | (ulong)uVar2 << 0x20;
}

