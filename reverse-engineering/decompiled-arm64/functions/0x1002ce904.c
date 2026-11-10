// rea decompile_all
// name: FUN_1002ce904
// address: 0x1002ce904
// body: available
// range: 0x1002ce904-0x1002ce9b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1002ce904(long param_1,undefined8 param_2,long param_3)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  
  lVar4 = param_1;
  FUN_1002ce9b8();
  if ((int)lVar4 == 0) {
    return false;
  }
  if (param_3 == 0) {
    FUN_1002c8e3c();
    param_3 = lVar4;
    if (lVar4 == 0) {
      return false;
    }
  }
  else {
    lVar4 = 0;
  }
  iVar2 = *(int *)(param_1 + 0x20);
  FUN_1002c8138(param_1);
  lVar3 = param_1;
  FUN_1002d22c0(param_1,iVar2 << 7);
  if ((int)lVar3 != 0) {
    iVar2 = 0;
    FUN_1002c90a4(0,param_1,param_1,param_1 + 0x18,param_3);
    if (iVar2 != 0) {
      FUN_1002c8484(param_1,(long)*(int *)(param_1 + 0x20));
      bVar1 = (int)param_1 != 0;
      goto LAB_1002ce99c;
    }
  }
  bVar1 = false;
LAB_1002ce99c:
  FUN_1002c8e64(lVar4);
  return bVar1;
}

