// rea decompile_all
// name: FUN_100429c64
// address: 0x100429c64
// body: available
// range: 0x100429c64-0x100429d17 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100429d14 to 0x10059d18c _free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100429c64(undefined8 *param_1,ulong param_2)

{
  void *pvVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  void *pvVar4;
  long lVar5;
  code *pcVar6;
  undefined8 uVar7;
  
  param_1 = (undefined8 *)*param_1;
  pvVar1 = (void *)param_1[5];
  pvVar4 = (void *)param_1[6];
  uVar2 = param_1[3];
  lVar5 = param_1[4];
  uVar3 = param_1[1];
  uVar7 = *param_1;
  if ((param_2 & 1) == 0) {
    FUN_10042c77c(pvVar4,uVar7,uVar3);
    pcVar6 = *(code **)(lVar5 + 8);
  }
  else {
    (**(code **)(lVar5 + 0x10))(pvVar1,pvVar4,uVar2);
    FUN_10042c77c(pvVar1,uVar7,uVar3);
    pcVar6 = *(code **)(lVar5 + 8);
    (*pcVar6)(pvVar1,uVar2);
  }
  (*pcVar6)(pvVar4,uVar2);
  _free(pvVar4);
  _free(pvVar1);
  _free(param_1);
  return;
}

