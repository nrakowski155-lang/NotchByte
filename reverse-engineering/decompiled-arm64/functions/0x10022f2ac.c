// rea decompile_all
// name: FUN_10022f2ac
// address: 0x10022f2ac
// body: available
// range: 0x10022f2ac-0x10022f333 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10022f2ac(float *param_1,float *param_2,ulong param_3)

{
  ulong uVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = *param_2;
  uVar1 = param_3;
  FUN_10022ec24();
  if ((uVar1 >> 0x20 & 1) == 0) {
    _powf(fVar3,(int)uVar1);
  }
  else {
    uVar1 = ((long)param_3 >> 0x3f & 0xffffffU) + param_3 & 0xffffffffff000000;
    fVar2 = fVar3;
    _powf(fVar3,(float)(long)(param_3 - uVar1));
    _powf(fVar3,(float)(long)uVar1);
    fVar3 = fVar2 * fVar3;
  }
  *param_1 = fVar3;
  return;
}

