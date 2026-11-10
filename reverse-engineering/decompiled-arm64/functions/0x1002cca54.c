// rea decompile_all
// name: FUN_1002cca54
// address: 0x1002cca54
// body: available
// range: 0x1002cca54-0x1002ccb2f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1002cca54(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  bool bVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  undefined4 local_44;
  
  FUN_1002c8ec8(param_4);
  lVar2 = param_4;
  FUN_1002c8f6c();
  if ((((lVar2 == 0) ||
       (uVar3 = param_1, FUN_1002cf89c(param_1,param_2,param_3,param_4), (int)uVar3 == 0)) ||
      (lVar4 = lVar2, FUN_1002cc694(lVar2,&local_44,param_2,param_3,param_4), (int)lVar4 == 0)) ||
     (uVar3 = param_1, FUN_1002c970c(param_1,0,param_1,lVar2,0,param_4), (int)uVar3 == 0)) {
    bVar1 = false;
  }
  else {
    FUN_1002d2104(param_1,param_1,local_44,param_4);
    bVar1 = (int)param_1 != 0;
  }
  FUN_1002c9060(param_4);
  return bVar1;
}

