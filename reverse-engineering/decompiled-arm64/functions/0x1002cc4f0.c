// rea decompile_all
// name: FUN_1002cc4f0
// address: 0x1002cc4f0
// body: available
// range: 0x1002cc4f0-0x1002cc597 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1002cc4f0(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
                  undefined8 param_5)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  
  FUN_1002c8ec8(param_4);
  lVar2 = param_4;
  FUN_1002c8f6c();
  if (((lVar2 == 0) || (lVar3 = lVar2, FUN_1002c7e50(), lVar3 == 0)) ||
     (lVar3 = lVar2, FUN_1002c7aa4(lVar2,2), (int)lVar3 == 0)) {
    bVar1 = false;
  }
  else {
    FUN_1002cabcc(param_1,param_2,lVar2,param_3,param_4,param_5);
    bVar1 = (int)param_1 != 0;
  }
  FUN_1002c9060(param_4);
  return bVar1;
}

