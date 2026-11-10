// rea decompile_all
// name: FUN_10029f6f4
// address: 0x10029f6f4
// body: available
// range: 0x10029f6f4-0x10029f77f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10029f6f4(ulong param_1,long param_2,int param_3)

{
  uint uVar1;
  void *pvVar2;
  ulong uVar3;
  void *pvVar4;
  
  FUN_10029ed04();
  if (0 < param_3) {
    uVar3 = **(ulong **)(param_1 + 0x28);
    uVar1 = (uint)uVar3;
    if (param_3 - 1U <= uVar3) {
      uVar1 = param_3 - 1U;
    }
    uVar3 = (ulong)uVar1;
    if (uVar1 != 0) {
      pvVar4 = (void *)(*(ulong **)(param_1 + 0x28))[1];
      pvVar2 = _memchr(pvVar4,10,uVar3);
      if (pvVar2 != (void *)0x0) {
        uVar3 = (ulong)(((int)pvVar2 - (int)pvVar4) + 1);
      }
    }
    FUN_10029f638(param_1,param_2,uVar3);
    if (-1 < (int)param_1) {
      *(undefined1 *)(param_2 + (param_1 & 0xffffffff)) = 0;
    }
  }
  return;
}

