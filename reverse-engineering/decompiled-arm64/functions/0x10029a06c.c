// rea decompile_all
// name: FUN_10029a06c
// address: 0x10029a06c
// body: available
// range: 0x10029a06c-0x10029a0df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_10029a06c(int param_1,uint param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  
  if (-1 < (int)param_2) {
    iVar3 = 1;
    if (0x1e < (int)param_3) {
      do {
        iVar3 = iVar3 + 1;
        bVar1 = 0x7f < param_3;
        param_3 = param_3 >> 7;
      } while (bVar1);
    }
    if (param_1 == 2) {
      iVar3 = iVar3 + 3;
    }
    else {
      iVar3 = iVar3 + 1;
      if (0x7f < (int)param_2) {
        uVar5 = (ulong)param_2;
        do {
          iVar3 = iVar3 + 1;
          uVar4 = (uint)uVar5;
          uVar5 = uVar5 >> 8;
        } while (0xff < uVar4);
      }
    }
    iVar2 = iVar3 + param_2;
    if ((int)(param_2 ^ 0x7fffffff) <= iVar3) {
      iVar2 = -1;
    }
    return iVar2;
  }
  return -1;
}

