// rea decompile_all
// name: FUN_1002a3b0c
// address: 0x1002a3b0c
// body: available
// range: 0x1002a3b0c-0x1002a3b77 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002a3b0c(long *param_1,undefined8 *param_2,int param_3)

{
  void *pvVar1;
  ulong uVar2;
  void *pvVar3;
  ulong uVar4;
  
  uVar4 = param_1[1];
  if (uVar4 != 0) {
    pvVar3 = (void *)*param_1;
    pvVar1 = _memchr(pvVar3,param_3,uVar4);
    if (pvVar1 == (void *)0x0) {
      return 0;
    }
    uVar2 = (long)pvVar1 - (long)pvVar3;
    if (uVar2 <= uVar4) {
      *param_1 = (long)pvVar3 + uVar2;
      param_1[1] = uVar4 - uVar2;
      *param_2 = pvVar3;
      param_2[1] = uVar2;
      return 1;
    }
  }
  return 0;
}

