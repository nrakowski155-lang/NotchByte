// rea decompile_all
// name: FUN_100295500
// address: 0x100295500
// body: available
// range: 0x100295500-0x100295573 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100295500(long param_1,long param_2,long param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined8 local_38 [3];
  
  if (param_1 != 0) {
    if (SBORROW8(param_2 - param_1,param_3)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x100295574);
      (*pcVar1)();
    }
    FUN_10029220c(local_38,param_3 + param_1,(param_2 - param_1) - param_3);
    param_4 = local_38[0];
  }
  return param_4;
}

