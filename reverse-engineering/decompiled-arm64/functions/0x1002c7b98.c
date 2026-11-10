// rea decompile_all
// name: FUN_1002c7b98
// address: 0x1002c7b98
// body: available
// range: 0x1002c7b98-0x1002c7c5f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002c7b98(long param_1,long param_2,long param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined4 uVar4;
  long lVar5;
  
  if (*(int *)(param_2 + 0x10) == 0) {
    lVar2 = param_2;
    lVar5 = param_3;
    if (*(int *)(param_3 + 0x10) == 0) goto LAB_1002c7bf4;
    uVar4 = 0;
LAB_1002c7bd8:
    lVar2 = param_1;
    FUN_1002c78f4(param_1,param_2,param_3);
    iVar1 = (int)lVar2;
  }
  else {
    lVar2 = param_3;
    lVar5 = param_2;
    if (*(int *)(param_3 + 0x10) == 0) {
      uVar4 = 1;
      goto LAB_1002c7bd8;
    }
LAB_1002c7bf4:
    lVar3 = lVar2;
    FUN_1002c8a08(lVar2,lVar5);
    if ((int)lVar3 < 0) {
      lVar3 = param_1;
      FUN_1002c7c60(param_1,lVar5,lVar2);
      if ((int)lVar3 == 0) {
        return;
      }
      uVar4 = 1;
      goto LAB_1002c7c40;
    }
    lVar3 = param_1;
    FUN_1002c7c60(param_1,lVar2,lVar5);
    uVar4 = 0;
    iVar1 = (int)lVar3;
  }
  if (iVar1 == 0) {
    return;
  }
LAB_1002c7c40:
  FUN_1002c8554(param_1);
  *(undefined4 *)(param_1 + 0x10) = uVar4;
  return;
}

