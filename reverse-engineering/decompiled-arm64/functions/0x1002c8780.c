// rea decompile_all
// name: thunk_FUN_1002c86d8
// address: 0x1002c8780
// body: available
// range: 0x1002c8780-0x1002c8783 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * thunk_FUN_1002c86d8(undefined8 *param_1,size_t param_2,undefined8 *param_3)

{
  long lVar1;
  undefined8 *puVar2;
  void *pvVar3;
  undefined8 *puVar4;
  ulong uVar5;
  
  if (param_3 == (undefined8 *)0x0) {
    param_3 = param_1;
    FUN_1002c7d78();
    puVar4 = param_3;
    if (param_3 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
  }
  else {
    puVar4 = (undefined8 *)0x0;
  }
  if (param_2 == 0) {
    *(undefined4 *)(param_3 + 1) = 0;
    *(undefined4 *)(param_3 + 2) = 0;
  }
  else {
    uVar5 = param_2 - 1 >> 3;
    lVar1 = uVar5 + 1;
    puVar2 = param_3;
    FUN_1002c7ebc(param_3,lVar1);
    if ((int)puVar2 == 0) {
      FUN_1002c7db4(puVar4);
      param_3 = (undefined8 *)0x0;
    }
    else {
      *(int *)(param_3 + 1) = (int)lVar1;
      pvVar3 = (void *)*param_3;
      *(undefined8 *)((long)pvVar3 + uVar5 * 8) = 0;
      _memcpy(pvVar3,param_1,param_2);
    }
  }
  return param_3;
}

