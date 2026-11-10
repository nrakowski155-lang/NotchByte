// rea decompile_all
// name: FUN_1001bf2d4
// address: 0x1001bf2d4
// body: available
// range: 0x1001bf2d4-0x1001bf35b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1001bf2d4(double param_1,undefined8 param_2,char param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  
  FUN_1001bf038();
  dVar1 = param_1;
  FUN_1001bf038();
  dVar2 = dVar1;
  FUN_1001bf038();
  dVar3 = param_1;
  if (dVar2 <= param_1) {
    dVar3 = dVar2;
  }
  if (param_1 < dVar1) {
    param_1 = dVar1;
  }
  return *(double *)(&DAT_1006253a8 + (long)param_3 * 8) < (param_1 + 0.05) / (dVar3 + 0.05);
}

