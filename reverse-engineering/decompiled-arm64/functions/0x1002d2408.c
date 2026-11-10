// rea decompile_all
// name: FUN_1002d2408
// address: 0x1002d2408
// body: available
// range: 0x1002d2408-0x1002d246b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002d2408(long *param_1,uint param_2)

{
  uint uVar1;
  
  if ((int)param_2 < 0) {
    return 0;
  }
  uVar1 = param_2 >> 6;
  if ((int)uVar1 < (int)param_1[1]) {
    if ((param_2 & 0x3f) != 0) {
      *(ulong *)(*param_1 + (ulong)uVar1 * 8) =
           *(ulong *)(*param_1 + (ulong)uVar1 * 8) & (-1L << (param_2 & 0x3f) ^ 0xffffffffffffffffU)
      ;
      uVar1 = uVar1 + 1;
    }
    *(uint *)(param_1 + 1) = uVar1;
    FUN_1002c8554();
    return 1;
  }
  return 1;
}

