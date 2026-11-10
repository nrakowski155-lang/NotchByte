// rea decompile_all
// name: FUN_10022ea10
// address: 0x10022ea10
// body: available
// range: 0x10022ea10-0x10022ea93 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10022ea10(double *param_1,double *param_2,long param_3)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  double dVar4;
  double dVar5;
  
  uVar2 = (uint)param_3;
  dVar5 = *param_2;
  lVar1 = param_3;
  FUN_10022e394(param_3);
  if ((uVar2 & 1) == 0) {
    _pow(dVar5,lVar1);
  }
  else {
    uVar3 = param_3 + ((long)(int)((ulong)param_3 >> 0x20) >> 0x1f & 0xffffffffU) &
            0xffffffff00000000;
    dVar4 = dVar5;
    _pow(dVar5,(double)(long)(param_3 - uVar3));
    _pow(dVar5,(double)(long)uVar3);
    dVar5 = dVar4 * dVar5;
  }
  *param_1 = dVar5;
  return;
}

