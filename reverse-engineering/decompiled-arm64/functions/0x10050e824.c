// rea decompile_all
// name: FUN_10050e824
// address: 0x10050e824
// body: available
// range: 0x10050e824-0x10050e867 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10050e824(double *param_1,double param_2,double param_3,double param_4,double param_5)

{
  double dVar1;
  double dVar2;
  undefined1 auVar3 [16];
  double dVar4;
  double dVar5;
  
  auVar3 = NEON_fmov(0x4008000000000000,8);
  dVar4 = param_2 * auVar3._0_8_;
  dVar5 = param_3 * auVar3._8_8_;
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  dVar1 = (param_4 - param_2) * auVar3._0_8_ - dVar4;
  dVar2 = (param_5 - param_3) * auVar3._8_8_ - dVar5;
  auVar3 = NEON_fmov(0x3ff0000000000000,8);
  param_1[5] = (auVar3._8_8_ - dVar5) - dVar2;
  param_1[4] = (auVar3._0_8_ - dVar4) - dVar1;
  param_1[7] = dVar2;
  param_1[6] = dVar1;
  param_1[9] = dVar5;
  param_1[8] = dVar4;
  return;
}

