// rea decompile_all
// name: FUN_10050ecec
// address: 0x10050ecec
// body: available
// range: 0x10050ecec-0x10050ed6f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double FUN_10050ecec(double param_1,UnitPoint param_2,UnitPoint param_3,UnitPoint param_4)

{
  bool bVar1;
  long unaff_x20;
  double dVar2;
  double dVar3;
  double dVar4;
  
  dVar2 = *(double *)(unaff_x20 + 0x28);
  dVar4 = *(double *)(unaff_x20 + 0x38);
  dVar3 = *(double *)(unaff_x20 + 0x48);
  bVar1 = SwiftUI::UnitPoint::___infix(param_2,param_3,param_4);
  if (!bVar1) {
    FUN_10050ead4(param_1);
    param_1 = param_1 * (dVar3 + param_1 * (param_1 * dVar2 + dVar4));
  }
  return param_1;
}

