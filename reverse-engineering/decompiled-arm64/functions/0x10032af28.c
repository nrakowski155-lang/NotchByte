// rea decompile_all
// name: FUN_10032af28
// address: 0x10032af28
// body: available
// range: 0x10032af28-0x10032afab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_10032af28(ulong param_1,long *param_2)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  
  if (param_2 != (long *)0x0) {
    lVar3 = *param_2;
    if (lVar3 != 0) goto LAB_10032af54;
    FUN_10032fac8();
  }
  lVar3 = 0;
LAB_10032af54:
  uVar1 = param_1;
  FUN_10032ab50(param_1,param_2);
  if (((param_1 != 0) && (0 < (int)uVar1)) && (uVar2 = *(ulong *)(param_1 + 0x88), uVar2 != 0)) {
    FUN_10032b1f8(uVar2,param_2);
    if ((int)uVar2 < 0) {
      uVar1 = uVar2;
      if (lVar3 != 0) {
        *param_2 = lVar3;
      }
    }
    else {
      uVar1 = (ulong)(uint)((int)uVar2 + (int)uVar1);
    }
  }
  return uVar1;
}

