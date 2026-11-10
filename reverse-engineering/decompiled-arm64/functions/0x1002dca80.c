// rea decompile_all
// name: FUN_1002dca80
// address: 0x1002dca80
// body: available
// range: 0x1002dca80-0x1002dcbe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002dcaf4 to 0x1002e440c FUN_1002e440c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1002dca80(long param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  undefined1 *puVar3;
  undefined1 auStack_118 [72];
  undefined1 auStack_d0 [72];
  undefined1 auStack_88 [72];
  
  if ((*(int *)(param_1 + 0x218) == 0) || (*(int *)(param_1 + 0x148) != *(int *)(param_1 + 0x108)))
  {
    FUN_1002e440c(param_1,param_2,param_3);
    return param_1;
  }
  lVar2 = param_1;
  FUN_1002e403c(param_1,param_2);
  if ((int)lVar2 == 0) {
    FUN_1002cefac(auStack_d0,param_2 + 0x90,param_2 + 0x90,(long)*(int *)(param_1 + 0x148),
                  param_1 + 0x128);
    iVar1 = *(int *)(param_1 + 0x148);
    if (iVar1 != 0) {
      ___memcpy_chk(auStack_88,param_3,(long)iVar1 << 3,0x48);
    }
    FUN_1002cefac(auStack_88,auStack_88,auStack_d0,(long)iVar1,param_1 + 0x128);
    FUN_1002cf0ac(auStack_118,(long)*(int *)(param_1 + 0x148),param_2,
                  (long)*(int *)(param_1 + 0x148),param_1 + 0x128);
    lVar2 = param_1;
    FUN_1002dcecc(param_1,auStack_88,auStack_118);
    if ((int)lVar2 != 0) {
      return 1;
    }
    puVar3 = auStack_88;
    FUN_1002c7750(puVar3,param_3,*(undefined8 *)(param_1 + 0x100),(long)*(int *)(param_1 + 0x148));
    if (puVar3 == (undefined1 *)0x0) {
      puVar3 = auStack_88;
      FUN_1002c8b7c(puVar3,*(undefined8 *)(param_1 + 0x140),(long)*(int *)(param_1 + 0x148));
      if ((int)puVar3 != 0) {
        FUN_1002cefac(auStack_88,auStack_88,auStack_d0,(long)*(int *)(param_1 + 0x148),
                      param_1 + 0x128);
        FUN_1002dcecc(param_1,auStack_88,auStack_118);
        if ((int)param_1 != 0) {
          return 1;
        }
      }
    }
  }
  return 0;
}

