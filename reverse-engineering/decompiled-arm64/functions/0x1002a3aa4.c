// rea decompile_all
// name: FUN_1002a3aa4
// address: 0x1002a3aa4
// body: available
// range: 0x1002a3aa4-0x1002a3afb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002a3aa4(long *param_1,long *param_2,ulong param_3)

{
  byte *pbVar1;
  ulong uVar2;
  ulong uVar3;
  byte *pbVar4;
  
  uVar2 = param_1[1] - param_3;
  if ((ulong)param_1[1] < param_3) {
    return 0;
  }
  pbVar4 = (byte *)*param_1;
  pbVar1 = pbVar4 + param_3;
  *param_1 = (long)pbVar1;
  param_1[1] = uVar2;
  uVar3 = 0;
  if (param_3 != 0) {
    do {
      uVar3 = (ulong)*pbVar4 | uVar3 << 8;
      param_3 = param_3 - 1;
      pbVar4 = pbVar4 + 1;
    } while (param_3 != 0);
    if (uVar2 < uVar3) {
      return 0;
    }
  }
  *param_1 = (long)(pbVar1 + uVar3);
  param_1[1] = uVar2 - uVar3;
  *param_2 = (long)pbVar1;
  param_2[1] = uVar3;
  return 1;
}

