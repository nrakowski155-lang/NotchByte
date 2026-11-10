// rea decompile_all
// name: FUN_1003dbe2c
// address: 0x1003dbe2c
// body: available
// range: 0x1003dbe2c-0x1003dbf17 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003dbee8 to 0x10059d2c4 _memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_1003dbe2c(void *param_1,void *param_2,long param_3)

{
  void *pvVar1;
  void *pvVar2;
  size_t sVar3;
  long lVar4;
  long lVar5;
  code *pcVar6;
  
  lVar4 = *(long *)(param_3 + 0x10);
  lVar5 = *(long *)(lVar4 + -8);
  pcVar6 = *(code **)(lVar5 + 0x30);
  pvVar2 = param_1;
  (*pcVar6)(param_1,1,lVar4);
  pvVar1 = param_2;
  (*pcVar6)(param_2,1,lVar4);
  if ((int)pvVar2 == 0) {
    if ((int)pvVar1 != 0) {
      (**(code **)(lVar5 + 8))(param_1,lVar4);
      goto LAB_1003dbec0;
    }
    (**(code **)(lVar5 + 0x28))(param_1,param_2,lVar4);
  }
  else {
    if ((int)pvVar1 != 0) {
LAB_1003dbec0:
      sVar3 = *(size_t *)(lVar5 + 0x40);
      if (*(int *)(lVar5 + 0x54) == 0) {
        sVar3 = sVar3 + 1;
      }
      pvVar2 = _memcpy(param_1,param_2,sVar3);
      return pvVar2;
    }
    (**(code **)(lVar5 + 0x20))(param_1,param_2,lVar4);
    (**(code **)(lVar5 + 0x38))(param_1,0,1,lVar4);
  }
  return param_1;
}

