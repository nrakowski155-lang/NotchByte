// rea decompile_all
// name: FUN_1001bd930
// address: 0x1001bd930
// body: available
// range: 0x1001bd930-0x1001bd98b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double FUN_1001bd930(double param_1,double param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  double dVar4;
  double dVar5;
  
  dVar4 = param_2 - param_1;
  bVar1 = false;
  bVar2 = true;
  bVar3 = false;
  if (param_1 < param_2) {
    bVar1 = false;
    bVar2 = false;
    bVar3 = true;
    if (!NAN(dVar4)) {
      bVar1 = dVar4 < 180.0;
      bVar2 = dVar4 == 180.0;
      bVar3 = false;
    }
  }
  if (bVar2 || bVar1 != bVar3) {
    dVar5 = param_1 - param_2;
    bVar1 = false;
    bVar2 = true;
    bVar3 = false;
    if (param_2 < param_1) {
      bVar1 = false;
      bVar2 = false;
      bVar3 = true;
      if (!NAN(dVar5)) {
        bVar1 = dVar5 < 180.0;
        bVar2 = dVar5 == 180.0;
        bVar3 = false;
      }
    }
    if (!bVar2 && bVar1 == bVar3) {
      dVar4 = (param_2 + 360.0) - param_1;
    }
    return dVar4;
  }
  return dVar4 + 360.0;
}

