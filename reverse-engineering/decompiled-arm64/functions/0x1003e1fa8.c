// rea decompile_all
// name: FUN_1003e1fa8
// address: 0x1003e1fa8
// body: available
// range: 0x1003e1fa8-0x1003e1fd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_1003e1fa8(long param_1,undefined8 param_2,long param_3,long param_4,ulong param_5)

{
  long lVar1;
  code *pcVar2;
  
  lVar1 = param_4 + param_1;
  if (SCARRY8(param_4,param_1)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1003e1fd0);
    (*pcVar2)();
  }
  if ((param_4 <= lVar1) && (lVar1 < (long)(param_5 >> 1))) {
    return *(undefined1 *)(param_3 + lVar1);
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x1003e1fd4);
  (*pcVar2)();
}

