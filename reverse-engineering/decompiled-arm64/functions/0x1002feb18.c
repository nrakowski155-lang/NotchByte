// rea decompile_all
// name: FUN_1002feb18
// address: 0x1002feb18
// body: available
// range: 0x1002feb18-0x1002feb67 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_1002feb18(long param_1,undefined8 param_2)

{
  undefined1 uVar1;
  long lVar2;
  undefined8 local_28;
  
  if (*(long *)(param_1 + 8) == 0) {
    lVar2 = 0;
    local_28 = param_2;
    FUN_100329170(0,&local_28);
    *(long *)(param_1 + 8) = lVar2;
    uVar1 = lVar2 == 0;
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}

