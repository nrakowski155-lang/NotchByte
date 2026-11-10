// rea decompile_all
// name: FUN_100304984
// address: 0x100304984
// body: available
// range: 0x100304984-0x100304a1f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100304984(undefined8 param_1,void *param_2,int param_3)

{
  void *pvVar1;
  undefined8 local_30;
  undefined8 local_28;
  
  if (param_2 == (void *)0x0) {
    if (param_3 != 0) {
      return 0;
    }
  }
  else if (param_3 != -1) {
    if (*(char *)((long)param_2 + (long)param_3) != '\0') {
      return 0;
    }
    if ((param_3 != 0) && (pvVar1 = _memchr(param_2,0,(long)param_3), pvVar1 != (void *)0x0)) {
      return 0;
    }
  }
  local_30 = 0;
  local_28 = 0;
  FUN_100304858(param_1,param_2,&local_28,&local_30,0);
  if ((int)param_1 == 0) {
    FUN_1002ba7d0();
    return 0;
  }
  FUN_1002bb478(local_28);
  FUN_10032a7b4(local_30);
  return 1;
}

