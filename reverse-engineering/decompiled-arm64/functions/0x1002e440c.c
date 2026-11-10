// rea decompile_all
// name: FUN_1002e440c
// address: 0x1002e440c
// body: available
// range: 0x1002e440c-0x1002e4477 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002e440c(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  undefined1 auStack_78 [72];
  
  lVar1 = param_1;
  FUN_1002dce0c(param_1,param_2 + 0x90);
  if ((lVar1 != 0) && (lVar1 = param_1, FUN_1002daee0(param_1,auStack_78,param_2), (int)lVar1 != 0))
  {
    FUN_1002e3994(param_1,auStack_78,param_3);
  }
  return;
}

