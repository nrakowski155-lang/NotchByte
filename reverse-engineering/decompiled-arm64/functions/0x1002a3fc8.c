// rea decompile_all
// name: FUN_1002a3fc8
// address: 0x1002a3fc8
// body: available
// range: 0x1002a3fc8-0x1002a4067 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1002a3fc8(long *param_1,uint *param_2)

{
  uint uVar1;
  byte bVar2;
  bool bVar3;
  ulong uVar4;
  byte *pbVar5;
  ulong local_28;
  
  if (param_1[1] == 0) {
    return false;
  }
  pbVar5 = (byte *)*param_1;
  *param_1 = (long)(pbVar5 + 1);
  param_1[1] = param_1[1] + -1;
  bVar2 = *pbVar5;
  uVar1 = bVar2 & 0x1f;
  uVar4 = (ulong)uVar1;
  if (uVar1 == 0x1f) {
    FUN_1002a4794(param_1,&local_28);
    if ((int)param_1 == 0) {
      return false;
    }
    uVar4 = local_28;
    if (0x1fffffe0 < local_28 - 0x1f) {
      return false;
    }
  }
  uVar1 = (uint)uVar4 | (bVar2 & 0xe0) << 0x18;
  bVar3 = (uVar1 & 0xdfffffff) != 0;
  if (bVar3) {
    *param_2 = uVar1;
  }
  return bVar3;
}

