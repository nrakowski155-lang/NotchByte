// rea decompile_all
// name: FUN_10029ad10
// address: 0x10029ad10
// body: available
// range: 0x10029ad10-0x10029ada3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10029ada0 to 0x10029aa78 FUN_10029aa78 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10029ad10(undefined8 param_1,int param_2,long param_3)

{
  undefined8 uVar1;
  ulong uVar2;
  long local_38;
  
  uVar1 = param_1;
  FUN_10029a894(param_1,&local_38);
  if ((((int)uVar1 != 0) &&
      (uVar2 = local_38 + (long)param_2 * 0x15180,
      (long)uVar2 < 1 || param_3 <= (long)(uVar2 ^ 0x7fffffffffffffff))) &&
     ((-1 < (long)uVar2 || ((long)(-0x8000000000000000 - uVar2) <= param_3)))) {
    param_3 = uVar2 + param_3;
    FUN_10029aa78(param_3,param_1);
    return param_3;
  }
  return 0;
}

