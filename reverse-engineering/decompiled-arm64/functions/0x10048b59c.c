// rea decompile_all
// name: FUN_10048b59c
// address: 0x10048b59c
// body: available
// range: 0x10048b59c-0x10048b64b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10048b648 to 0x10059d18c _free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10048b59c(undefined8 *param_1,ulong param_2)

{
  void *pvVar1;
  undefined8 uVar2;
  void *pvVar3;
  long lVar4;
  undefined8 uVar5;
  code *pcVar6;
  
  param_1 = (undefined8 *)*param_1;
  pvVar1 = (void *)param_1[3];
  pvVar3 = (void *)param_1[4];
  uVar2 = param_1[1];
  lVar4 = param_1[2];
  uVar5 = *param_1;
  if ((param_2 & 1) == 0) {
    _swift_retain(uVar5);
    FUN_10048e560(pvVar3,uVar5);
    pcVar6 = *(code **)(lVar4 + 8);
  }
  else {
    (**(code **)(lVar4 + 0x10))(pvVar1,pvVar3,uVar2);
    _swift_retain(uVar5);
    FUN_10048e560(pvVar1,uVar5);
    pcVar6 = *(code **)(lVar4 + 8);
    (*pcVar6)(pvVar1,uVar2);
  }
  (*pcVar6)(pvVar3,uVar2);
  _free(pvVar3);
  _free(pvVar1);
  _free(param_1);
  return;
}

