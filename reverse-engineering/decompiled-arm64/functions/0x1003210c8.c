// rea decompile_all
// name: FUN_1003210c8
// address: 0x1003210c8
// body: available
// range: 0x1003210c8-0x1003210db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_1003210c8(char *param_1,ulong param_2,long param_3)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  byte bStack_41;
  
  iVar2 = *(int *)(param_3 + 0x10);
  if (iVar2 == 0x10) {
    return (byte *)0x0;
  }
  if (param_2 == 0) {
    if (*(int *)(param_3 + 0x14) == -1) {
      *(int *)(param_3 + 0x14) = iVar2;
    }
    else if (*(int *)(param_3 + 0x14) != iVar2) {
      return (byte *)0x0;
    }
    if (2 < *(int *)(param_3 + 0x18)) {
      return (byte *)0x0;
    }
    *(int *)(param_3 + 0x18) = *(int *)(param_3 + 0x18) + 1;
  }
  else {
    if (param_2 < 5) {
      uVar3 = 0;
      while (param_2 != 0) {
        param_2 = param_2 - 1;
        pbVar1 = &bStack_41;
        FUN_1002fc76c(pbVar1,(long)*param_1);
        uVar3 = (uint)bStack_41 | uVar3 << 4;
        param_1 = param_1 + 1;
        if ((int)pbVar1 == 0) {
          return pbVar1;
        }
      }
      *(ushort *)(param_3 + iVar2) = (ushort)(uVar3 >> 8) & 0xff | (ushort)((uVar3 & 0xff00ff) << 8)
      ;
      iVar2 = *(int *)(param_3 + 0x10) + 2;
    }
    else {
      if (0xc < iVar2) {
        return (byte *)0x0;
      }
      if (param_1[param_2] != '\0') {
        return (byte *)0x0;
      }
      pbVar1 = (byte *)(param_3 + iVar2);
      FUN_100320900(pbVar1,param_1);
      if ((int)pbVar1 == 0) {
        return pbVar1;
      }
      iVar2 = *(int *)(param_3 + 0x10) + 4;
    }
    *(int *)(param_3 + 0x10) = iVar2;
  }
  return (byte *)0x1;
}

