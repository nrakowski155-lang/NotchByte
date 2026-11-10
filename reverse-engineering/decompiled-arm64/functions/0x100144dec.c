// rea decompile_all
// name: FUN_100144dec
// address: 0x100144dec
// body: available
// range: 0x100144dec-0x100144eaf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100144dec(long *param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  
  if (((((*param_1 == *param_2) && (param_1[1] == param_2[1])) &&
       (((*(byte *)(param_1 + 2) ^ *(byte *)(param_2 + 2)) & 1) == 0)) &&
      ((((*(byte *)((long)param_1 + 0x11) ^ *(byte *)((long)param_2 + 0x11)) & 1) == 0 &&
       (((*(byte *)((long)param_1 + 0x12) ^ *(byte *)((long)param_2 + 0x12)) & 1) == 0)))) &&
     ((param_1[3] == param_2[3] && (param_1[4] == param_2[4])))) {
    uVar1 = param_1[5];
    lVar2 = param_2[5];
    if (uVar1 == 0) {
      if (lVar2 != 0) {
        return 0;
      }
      FUN_1000d0128(param_2);
    }
    else if ((lVar2 == 0) || (FUN_10006b0f4(uVar1,lVar2), (uVar1 & 1) == 0)) {
      return 0;
    }
    return 1;
  }
  return 0;
}

