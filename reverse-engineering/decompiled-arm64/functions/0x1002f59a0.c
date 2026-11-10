// rea decompile_all
// name: FUN_1002f59a0
// address: 0x1002f59a0
// body: available
// range: 0x1002f59a0-0x1002f5abb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002f5a94 to 0x1002f5abc FUN_1002f5abc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002f59a0(void *param_1,void *param_2,size_t param_3,long param_4,ulong param_5,
                  undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9,
                  undefined8 param_10,undefined8 param_11)

{
  void *pvVar1;
  ulong uVar2;
  
  if (param_3 == 0) {
    return;
  }
  pvVar1 = param_2;
  _bzero(param_2,param_3);
  FUN_1002d886c();
  uVar2 = param_5;
  if (pvVar1 == param_1) {
    uVar2 = param_5 - (param_5 >> 1);
    FUN_1002d8540();
    param_1 = param_2;
    FUN_1002f5abc(param_2,param_3,pvVar1,param_4,uVar2,param_6,param_7,param_8,param_9,param_10,
                  param_11);
    if ((int)param_1 == 0) {
      return;
    }
    param_4 = param_4 + (param_5 >> 1);
    FUN_1002d85b4();
  }
  FUN_1002f5abc(param_2,param_3,param_1,param_4,uVar2,param_6,param_7,param_8);
  return;
}

