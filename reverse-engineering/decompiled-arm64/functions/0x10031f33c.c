// rea decompile_all
// name: FUN_10031f33c
// address: 0x10031f33c
// body: available
// range: 0x10031f33c-0x10031f407 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10031f36c to 0x1002a17d8 FUN_1002a17d8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_10031f33c(char *param_1)

{
  size_t sVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar3 = param_1;
  FUN_1002c808c();
  if ((uint)pcVar3 < 0x20) {
    FUN_1002a17d8(param_1);
    return param_1;
  }
  FUN_1002a14d0();
  if (param_1 == (char *)0x0) {
    pcVar3 = (char *)0x0;
  }
  else {
    sVar1 = _strlen(param_1);
    pcVar3 = (char *)(sVar1 + 3);
    FUN_1002fc430();
    if (pcVar3 != (char *)0x0) {
      if (*param_1 == '-') {
        FUN_1002fcb08(pcVar3,"-0x",sVar1 + 3);
        pcVar2 = param_1 + 1;
      }
      else {
        FUN_1002fcb08(pcVar3,"0x",sVar1 + 3);
        pcVar2 = param_1;
      }
      FUN_1002fcb7c(pcVar3,pcVar2,sVar1 + 3);
    }
    FUN_1002fc508(param_1);
  }
  return pcVar3;
}

