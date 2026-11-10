// rea decompile_all
// name: FUN_100303ab4
// address: 0x100303ab4
// body: available
// range: 0x100303ab4-0x100303b77 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100303ab4(ulong param_1,char *param_2,int param_3)

{
  size_t sVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 local_48;
  ulong local_40;
  undefined8 local_38;
  
  if ((param_2 == (char *)0x0) || (param_3 != -1)) {
    sVar1 = (size_t)param_3;
  }
  else {
    sVar1 = _strlen(param_2);
  }
  local_38 = 0;
  FUN_10032a5e4(param_1,&local_38);
  if ((int)param_1 < 0) {
    puVar3 = (undefined8 *)0x0;
    puVar2 = (undefined8 *)0x0;
  }
  else {
    local_40 = param_1 & 0xffffffff;
    local_48 = local_38;
    puVar2 = &local_48;
    FUN_10030349c(puVar2,param_2,sVar1);
    if ((puVar2 == (undefined8 *)0x0) || (local_40 != 0)) {
      puVar3 = (undefined8 *)0x0;
    }
    else {
      puVar3 = puVar2;
      FUN_1003039b8(puVar2);
    }
  }
  FUN_1002fc508(local_38);
  FUN_1002bb478(puVar2);
  return puVar3;
}

