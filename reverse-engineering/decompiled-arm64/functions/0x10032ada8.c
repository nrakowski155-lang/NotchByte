// rea decompile_all
// name: FUN_10032ada8
// address: 0x10032ada8
// body: available
// range: 0x10032ada8-0x10032ae73 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_10032ada8(long *param_1,long *param_2,long param_3)

{
  long *plVar1;
  long *plVar2;
  bool bVar3;
  long local_48;
  
  local_48 = *param_2;
  if ((param_1 == (long *)0x0) || (*param_1 == 0)) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  plVar1 = param_1;
  FUN_10032a85c(param_1,&local_48,param_3);
  if (plVar1 != (long *)0x0) {
    if (0 < (*param_2 - local_48) + param_3) {
      plVar2 = plVar1 + 0x11;
      FUN_10032b1ec(plVar2,&local_48);
      if (plVar2 == (long *)0x0) {
        if ((!bVar3) && (FUN_10032a7b4(plVar1), param_1 != (long *)0x0)) {
          *param_1 = 0;
          return (long *)0x0;
        }
        return (long *)0x0;
      }
    }
    *param_2 = local_48;
  }
  return plVar1;
}

