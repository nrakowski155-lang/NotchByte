// rea decompile_all
// name: FUN_1002c9e0c
// address: 0x1002c9e0c
// body: available
// range: 0x1002c9e0c-0x1002c9eb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1002c9e0c(undefined8 param_1,long param_2,long param_3,undefined8 param_4,long param_5)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  
  FUN_1002c8ec8(param_5);
  lVar3 = param_5;
  FUN_1002c8f6c();
  if (lVar3 != 0) {
    if (param_2 == param_3) {
      lVar4 = lVar3;
      FUN_1002cff70();
      iVar2 = (int)lVar4;
    }
    else {
      lVar4 = lVar3;
      FUN_1002cf5fc();
      iVar2 = (int)lVar4;
    }
    if (iVar2 != 0) {
      FUN_1002c94f0(param_1,lVar3,param_4,param_5);
      bVar1 = (int)param_1 != 0;
      goto LAB_1002c9e98;
    }
  }
  bVar1 = false;
LAB_1002c9e98:
  FUN_1002c9060(param_5);
  return bVar1;
}

