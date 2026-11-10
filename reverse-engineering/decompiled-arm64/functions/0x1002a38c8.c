// rea decompile_all
// name: FUN_1002a38c8
// address: 0x1002a38c8
// body: available
// range: 0x1002a38c8-0x1002a390f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002a38c8(long *param_1,uint *param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  
  if ((ulong)param_1[1] < 4) {
    return 0;
  }
  lVar2 = 0;
  uVar1 = 0;
  lVar3 = *param_1;
  *param_1 = lVar3 + 4;
  param_1[1] = param_1[1] - 4;
  do {
    uVar1 = (uint)*(byte *)(lVar3 + lVar2) | uVar1 << 8;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 4);
  *param_2 = uVar1;
  return 1;
}

