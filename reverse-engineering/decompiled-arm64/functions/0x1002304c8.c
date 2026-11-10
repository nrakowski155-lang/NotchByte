// rea decompile_all
// name: FUN_1002304c8
// address: 0x1002304c8
// body: available
// range: 0x1002304c8-0x100230527 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1002304c8(float param_1)

{
  uint uVar1;
  ulong uVar2;
  byte bVar3;
  
  uVar2 = (ulong)(uint)(1.0 / param_1);
  uVar1 = (uint)(1.0 / param_1) >> 0x17 & 0xff;
  if (((uVar1 == 0xff || uVar1 == 0) && (uVar1 = (uint)param_1 >> 0x17 & 0xff, uVar1 != 0xff)) &&
     (uVar1 != 0 || ((uint)param_1 & 0x7fffff) != 0)) {
    uVar2 = 0;
    bVar3 = 1;
  }
  else {
    bVar3 = 0;
  }
  return uVar2 | (ulong)bVar3 << 0x20;
}

