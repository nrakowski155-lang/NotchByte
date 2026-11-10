// rea decompile_all
// name: FUN_100299264
// address: 0x100299264
// body: available
// range: 0x100299264-0x1002992fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_100299264(undefined4 param_1)

{
  void *pvVar1;
  undefined4 local_48 [10];
  
  local_48[0] = param_1;
  pvVar1 = _bsearch(local_48,&DAT_100630078,0x13,0x28,(int *)FUN_100299498);
  if (pvVar1 == (void *)0x0) {
    FUN_10030a36c(&DAT_100771c98);
    if (DAT_1007abee0 == (void *)0x0) {
      pvVar1 = (void *)0x0;
    }
    else {
      pvVar1 = DAT_1007abee0;
      FUN_1002fc024(DAT_1007abee0,local_48,FUN_1002994b0,FUN_1002994bc);
    }
    FUN_10030a3a4(&DAT_100771c98);
  }
  return pvVar1;
}

