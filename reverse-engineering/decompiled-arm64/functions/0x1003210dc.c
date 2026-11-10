// rea decompile_all
// name: FUN_1003210dc
// address: 0x1003210dc
// body: available
// range: 0x1003210dc-0x1003211d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003210dc(char *param_1,ulong param_2,long param_3)

{
  long lVar1;
  byte *pbVar2;
  int in_w8;
  int iVar3;
  uint uVar4;
  byte local_41;
  
  if (param_2 == 0) {
    if (*(int *)(param_3 + 0x14) == -1) {
      *(int *)(param_3 + 0x14) = in_w8;
    }
    else if (*(int *)(param_3 + 0x14) != in_w8) {
      return;
    }
    if (*(int *)(param_3 + 0x18) < 3) {
      *(int *)(param_3 + 0x18) = *(int *)(param_3 + 0x18) + 1;
    }
  }
  else if (param_2 < 5) {
    uVar4 = 0;
    do {
      if (param_2 == 0) {
        *(ushort *)(param_3 + in_w8) =
             (ushort)(uVar4 >> 8) & 0xff | (ushort)((uVar4 & 0xff00ff) << 8);
        iVar3 = *(int *)(param_3 + 0x10) + 2;
        goto LAB_100321190;
      }
      param_2 = param_2 - 1;
      pbVar2 = &local_41;
      FUN_1002fc76c(pbVar2,(long)*param_1);
      uVar4 = (uint)local_41 | uVar4 << 4;
      param_1 = param_1 + 1;
    } while ((int)pbVar2 != 0);
  }
  else if ((in_w8 < 0xd) && (param_1[param_2] == '\0')) {
    lVar1 = param_3 + in_w8;
    FUN_100320900(lVar1,param_1);
    if ((int)lVar1 != 0) {
      iVar3 = *(int *)(param_3 + 0x10) + 4;
LAB_100321190:
      *(int *)(param_3 + 0x10) = iVar3;
    }
  }
  return;
}

