// rea decompile_all
// name: FUN_1002c77e8
// address: 0x1002c77e8
// body: available
// range: 0x1002c77e8-0x1002c7893 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002c77e8(long param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_2 + 0x10);
  if (iVar3 == *(int *)(param_3 + 0x10)) {
    lVar1 = param_1;
    FUN_1002c78f4();
    if ((int)lVar1 == 0) goto LAB_1002c7880;
  }
  else {
    lVar1 = param_2;
    if (iVar3 != 0) {
      lVar1 = param_3;
      param_3 = param_2;
    }
    lVar2 = lVar1;
    FUN_1002c8a08(lVar1,param_3);
    if ((int)lVar2 < 0) {
      lVar2 = param_1;
      FUN_1002c7c60(param_1,param_3,lVar1);
      if ((int)lVar2 == 0) {
        return;
      }
      iVar3 = 1;
    }
    else {
      lVar2 = param_1;
      FUN_1002c7c60(param_1,lVar1,param_3);
      iVar3 = 0;
      if ((int)lVar2 == 0) {
        return;
      }
    }
  }
  FUN_1002c8554(param_1);
LAB_1002c7880:
  *(int *)(param_1 + 0x10) = iVar3;
  return;
}

