// rea decompile_all
// name: FUN_100467434
// address: 0x100467434
// body: available
// range: 0x100467434-0x10046749b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100467434(long *param_1,long param_2)

{
  long lVar1;
  code *pcVar2;
  long lVar3;
  
  if (param_2 < 0) {
    lVar1 = -param_2;
    if (SBORROW8(0,param_2)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100467498);
      (*pcVar2)();
    }
    if (lVar1 < 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10046749c);
      (*pcVar2)();
    }
    lVar3 = *param_1;
    FUN_100476d80(lVar3,param_1[1],(char)param_1[2],param_1[3]);
    if (lVar1 < lVar3) {
      FUN_100471440(lVar1);
    }
    else {
      FUN_10045d140();
    }
  }
  else {
    FUN_10047084c(param_2);
  }
  return;
}

