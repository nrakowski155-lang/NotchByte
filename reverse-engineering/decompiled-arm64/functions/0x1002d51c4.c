// rea decompile_all
// name: FUN_1002d51c4
// address: 0x1002d51c4
// body: available
// range: 0x1002d51c4-0x1002d52e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1002d51c4(long param_1,long param_2,long param_3,ulong param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = param_1;
  FUN_1002d5650();
  if (*(int *)(lVar2 + 0x278) != 0) {
    if (param_4 >> 0x1f != 0) {
      return 0xffffffff;
    }
    if (*(int *)(lVar2 + 0x27c) == 0) {
      return 0xffffffff;
    }
    if (param_3 == 0) {
      if (*(int *)(param_1 + 0x1c) == 0) {
        if (*(int *)(lVar2 + 0x28c) < 0) {
          return 0xffffffff;
        }
        lVar3 = lVar2;
        FUN_1002e9e78(lVar2,param_1 + 0x44);
        if ((int)lVar3 == 0) {
          return 0xffffffff;
        }
      }
      else {
        FUN_1002e9f2c(lVar2,param_1 + 0x44,0x10);
        *(undefined4 *)(lVar2 + 0x28c) = 0x10;
      }
      *(undefined4 *)(lVar2 + 0x27c) = 0;
      return 0;
    }
    if (param_2 == 0) {
      FUN_1002e9424(lVar2,param_3,param_4);
      iVar1 = (int)lVar2;
    }
    else if (*(int *)(param_1 + 0x1c) == 0) {
      if (*(long *)(lVar2 + 0x298) == 0) {
        FUN_1002e979c(lVar2,lVar2 + 0x180,param_3,param_2,param_4);
        iVar1 = (int)lVar2;
      }
      else {
        FUN_1002e9c28();
        iVar1 = (int)lVar2;
      }
    }
    else if (*(long *)(lVar2 + 0x298) == 0) {
      FUN_1002e9538();
      iVar1 = (int)lVar2;
    }
    else {
      FUN_1002e99d8();
      iVar1 = (int)lVar2;
    }
    if (iVar1 != 0) {
      return param_4;
    }
  }
  return 0xffffffff;
}

