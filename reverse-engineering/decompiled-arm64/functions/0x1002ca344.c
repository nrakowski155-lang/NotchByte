// rea decompile_all
// name: FUN_1002ca344
// address: 0x1002ca344
// body: available
// range: 0x1002ca344-0x1002ca413 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002ca344(long *param_1,undefined8 *param_2,ulong param_3)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  
  if ((param_3 == 0) || (*(int *)(param_2 + 1) == 0)) {
    FUN_1002c8138(param_1);
  }
  else {
    uVar3 = param_3 - 1 >> 6;
    if (uVar3 < (ulong)(long)*(int *)(param_2 + 1)) {
      lVar1 = uVar3 + 1;
      plVar2 = param_1;
      FUN_1002c7ebc(param_1,lVar1);
      if ((int)plVar2 != 0) {
        _memcpy((void *)*param_1,(void *)*param_2,lVar1 * 8);
        if ((param_3 & 0x3f) != 0) {
          *(ulong *)(*param_1 + uVar3 * 8) =
               *(ulong *)(*param_1 + uVar3 * 8) & (-1L << (param_3 & 0x3f) ^ 0xffffffffffffffffU);
        }
        *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
        *(int *)(param_1 + 1) = (int)lVar1;
        FUN_1002c8554(param_1);
      }
    }
    else {
      FUN_1002c7e50(param_1,param_2);
    }
  }
  return;
}

