// rea decompile_all
// name: FUN_1002d0e9c
// address: 0x1002d0e9c
// body: available
// range: 0x1002d0e9c-0x1002d0f8f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002d0e9c(long *param_1,long param_2,long param_3)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  
  lVar3 = param_3;
  FUN_1002c8f6c();
  *param_1 = lVar3;
  lVar3 = param_3;
  FUN_1002c8f6c();
  param_1[1] = lVar3;
  lVar3 = param_3;
  FUN_1002c8f6c();
  param_1[2] = lVar3;
  lVar3 = param_3;
  FUN_1002c8f6c();
  param_1[3] = lVar3;
  lVar4 = *param_1;
  if ((((lVar4 != 0) && (param_1[1] != 0)) && (uVar2 = 0, param_1[2] != 0)) && (lVar3 != 0)) {
    FUN_1002c7fc4(0);
    FUN_1002c7c60(lVar4,param_2 + 0x18,uVar2);
    if ((int)lVar4 != 0) {
      lVar4 = *param_1;
      FUN_1002d246c();
      *(int *)((long)param_1 + 0x24) = (int)lVar4;
      lVar3 = param_1[1];
      FUN_1002d2104(lVar3,*param_1,lVar4,param_3);
      if ((int)lVar3 != 0) {
        iVar1 = (int)param_2 + 0x18;
        FUN_1002c808c();
        *(int *)(param_1 + 4) = iVar1;
        lVar3 = param_1[2];
        FUN_1002ceea8(lVar3,param_2,param_3);
        if ((int)lVar3 != 0) {
          FUN_1002c7c60(param_1[3],param_2 + 0x18,param_1[2]);
        }
      }
    }
  }
  return;
}

