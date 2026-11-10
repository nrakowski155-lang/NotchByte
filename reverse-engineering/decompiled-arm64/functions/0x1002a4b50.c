// rea decompile_all
// name: FUN_1002a4b50
// address: 0x1002a4b50
// body: available
// range: 0x1002a4b50-0x1002a4beb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1002a4b50(long *param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  ulong uVar4;
  
  if (param_1[1] != 0) {
    pbVar3 = (byte *)*param_1;
    *param_1 = (long)(pbVar3 + 1);
    param_1[1] = param_1[1] + -1;
    bVar1 = *pbVar3;
    uVar4 = (ulong)bVar1;
    FUN_1002fc740();
    if ((int)uVar4 != 0) {
      if (param_1[1] == 0) {
        uVar4 = 0;
      }
      else {
        pbVar3 = (byte *)*param_1;
        *param_1 = (long)(pbVar3 + 1);
        param_1[1] = param_1[1] + -1;
        bVar2 = *pbVar3;
        uVar4 = (ulong)bVar2;
        FUN_1002fc740();
        if ((int)uVar4 != 0) {
          *param_2 = (uint)bVar2 + (uint)bVar1 * 10 + -0x210;
          uVar4 = 1;
        }
      }
    }
    return uVar4;
  }
  return 0;
}

