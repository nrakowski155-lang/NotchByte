// rea decompile_all
// name: FUN_10022fe6c
// address: 0x10022fe6c
// body: available
// range: 0x10022fe6c-0x10022feef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10022fe6c(float2 *param_1,float2 *param_2,ulong param_3)

{
  float fVar1;
  uint uVar2;
  
  if (*param_2 < (float2)0 && (param_3 & 1) == 0) {
    fVar1 = NAN;
  }
  else {
    fVar1 = (float)*param_2;
    if (param_3 == 3) {
      fVar1 = (float)_cbrtf();
    }
    else {
      uVar2 = _powf(ABS(fVar1),1.0 / (float)(long)param_3);
      fVar1 = (float)(uVar2 ^ (uVar2 ^ (uint)fVar1) & 0x80000000);
    }
  }
  *param_1 = (float2)fVar1;
  return;
}

