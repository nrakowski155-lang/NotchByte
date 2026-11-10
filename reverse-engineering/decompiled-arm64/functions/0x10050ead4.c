// rea decompile_all
// name: FUN_10050ead4
// address: 0x10050ead4
// body: available
// range: 0x10050ead4-0x10050eceb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double FUN_10050ead4(double param_1)

{
  long unaff_x20;
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  dVar1 = *(double *)(unaff_x20 + 0x20);
  dVar4 = dVar1 * 3.0;
  dVar2 = *(double *)(unaff_x20 + 0x30);
  dVar5 = dVar2 + dVar2;
  dVar3 = *(double *)(unaff_x20 + 0x40);
  dVar6 = dVar3 + (dVar4 * param_1 + dVar5) * param_1;
  if (dVar6 == 0.0) {
    return param_1;
  }
  dVar6 = param_1 - ((dVar3 + (dVar2 + dVar1 * param_1) * param_1) * param_1 - param_1) / dVar6;
  dVar7 = dVar3 + dVar6 * (dVar5 + dVar4 * dVar6);
  if (dVar7 == 0.0) {
    return dVar6;
  }
  dVar6 = dVar6 - (dVar6 * (dVar3 + dVar6 * (dVar2 + dVar1 * dVar6)) - param_1) / dVar7;
  dVar7 = dVar3 + dVar6 * (dVar5 + dVar4 * dVar6);
  if (dVar7 == 0.0) {
    return dVar6;
  }
  dVar6 = dVar6 - (dVar6 * (dVar3 + dVar6 * (dVar2 + dVar1 * dVar6)) - param_1) / dVar7;
  dVar7 = dVar3 + dVar6 * (dVar5 + dVar4 * dVar6);
  if (dVar7 == 0.0) {
    return dVar6;
  }
  dVar6 = dVar6 - (dVar6 * (dVar3 + dVar6 * (dVar2 + dVar1 * dVar6)) - param_1) / dVar7;
  dVar7 = dVar3 + dVar6 * (dVar5 + dVar4 * dVar6);
  if (dVar7 == 0.0) {
    return dVar6;
  }
  dVar6 = dVar6 - (dVar6 * (dVar3 + dVar6 * (dVar2 + dVar1 * dVar6)) - param_1) / dVar7;
  dVar7 = dVar3 + dVar6 * (dVar5 + dVar4 * dVar6);
  if (dVar7 == 0.0) {
    return dVar6;
  }
  dVar6 = dVar6 - (dVar6 * (dVar3 + dVar6 * (dVar2 + dVar1 * dVar6)) - param_1) / dVar7;
  dVar7 = dVar3 + dVar6 * (dVar5 + dVar4 * dVar6);
  if (dVar7 == 0.0) {
    return dVar6;
  }
  dVar6 = dVar6 - (dVar6 * (dVar3 + dVar6 * (dVar2 + dVar1 * dVar6)) - param_1) / dVar7;
  dVar4 = dVar3 + dVar6 * (dVar5 + dVar4 * dVar6);
  if (dVar4 == 0.0) {
    return dVar6;
  }
  return dVar6 - (dVar6 * (dVar3 + dVar6 * (dVar2 + dVar1 * dVar6)) - param_1) / dVar4;
}

