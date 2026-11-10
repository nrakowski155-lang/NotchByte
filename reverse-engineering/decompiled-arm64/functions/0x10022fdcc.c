// rea decompile_all
// name: FUN_10022fdcc
// address: 0x10022fdcc
// body: available
// range: 0x10022fdcc-0x10022fe17 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10022fdcc(float2 *param_1,float2 *param_2,float2 *param_3)

{
  float fVar1;
  
  if ((float2)0 <= *param_2) {
    fVar1 = (float)*param_2;
    _powf(SUB42(fVar1,0),SUB42((float)*param_3,0));
  }
  else {
    fVar1 = 4.52003e-41;
  }
  *param_1 = (float2)fVar1;
  return;
}

