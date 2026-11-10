// rea decompile_all
// name: FUN_1002d22c0
// address: 0x1002d22c0
// body: available
// range: 0x1002d22c0-0x1002d235b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1002d22c0(long *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  long *plVar3;
  
  if ((int)param_2 < 0) {
    return (long *)0x0;
  }
  uVar2 = param_2 >> 6;
  if ((int)param_1[1] <= (int)(param_2 >> 6)) {
    plVar3 = param_1;
    FUN_1002c7ebc(param_1,uVar2 + 1);
    if ((int)plVar3 == 0) {
      return plVar3;
    }
    iVar1 = (int)param_1[1];
    if (iVar1 <= (int)uVar2) {
      _bzero((void *)(*param_1 + (long)iVar1 * 8),(ulong)(uVar2 - iVar1) * 8 + 8);
    }
    *(uint *)(param_1 + 1) = uVar2 + 1;
  }
  *(ulong *)(*param_1 + (ulong)uVar2 * 8) =
       *(ulong *)(*param_1 + (ulong)uVar2 * 8) | 1L << (param_2 & 0x3f);
  return (long *)0x1;
}

