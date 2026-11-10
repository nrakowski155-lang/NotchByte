// rea decompile_all
// name: FUN_1002d7b14
// address: 0x1002d7b14
// body: available
// range: 0x1002d7b14-0x1002d7bc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_1002d7b14(long param_1,undefined8 param_2,undefined8 *param_3)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  int iVar4;
  
  lVar1 = param_1;
  FUN_1002c8e3c();
  if (lVar1 == 0) {
    iVar4 = -1;
  }
  else {
    FUN_1002c8ec8();
    uVar2 = *param_3;
    FUN_1002c811c(uVar2);
    lVar3 = lVar1;
    FUN_1002c8f6c();
    if ((lVar3 == 0) || (FUN_1002d7bd0(param_3,lVar3,param_2,lVar1), (int)param_3 == 0)) {
      iVar4 = -1;
    }
    else {
      iVar4 = (int)uVar2;
      FUN_1002c891c(param_1,(long)iVar4,lVar3);
      if ((int)param_1 == 0) {
        iVar4 = -1;
      }
    }
    FUN_1002c9060(lVar1);
    FUN_1002c8e64(lVar1);
  }
  return iVar4;
}

