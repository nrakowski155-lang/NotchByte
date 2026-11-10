// rea decompile_all
// name: FUN_1002cc2d0
// address: 0x1002cc2d0
// body: available
// range: 0x1002cc2d0-0x1002cc3d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1002cc2d0(long param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined1 auStack_44 [4];
  
  if (param_1 == 0) {
    FUN_1002c7d78();
    lVar4 = param_1;
    if (param_1 == 0) {
      return 0;
    }
  }
  else {
    lVar4 = 0;
  }
  if ((*(int *)(param_2 + 0x10) == 0) &&
     (lVar2 = param_2, FUN_1002c8a08(param_2,param_3), (int)lVar2 < 0)) {
    lVar5 = 0;
LAB_1002cc364:
    uVar3 = param_3;
    FUN_1002c8d00();
    if ((int)uVar3 == 0) {
      lVar2 = param_1;
      FUN_1002ccb30(param_1,auStack_44,param_2,param_3,param_4);
      iVar1 = (int)lVar2;
    }
    else {
      lVar2 = param_1;
      FUN_1002cbfc4(param_1,auStack_44,param_2,param_3,param_4);
      iVar1 = (int)lVar2;
    }
    param_2 = lVar5;
    if (iVar1 != 0) goto LAB_1002cc398;
  }
  else {
    FUN_1002c7e04();
    if (param_2 == 0) {
      param_2 = 0;
    }
    else {
      lVar2 = param_2;
      FUN_1002c94f0();
      lVar5 = param_2;
      if ((int)lVar2 != 0) goto LAB_1002cc364;
    }
  }
  FUN_1002c7db4(lVar4);
  param_1 = 0;
  lVar5 = param_2;
LAB_1002cc398:
  FUN_1002c7db4(lVar5);
  return param_1;
}

