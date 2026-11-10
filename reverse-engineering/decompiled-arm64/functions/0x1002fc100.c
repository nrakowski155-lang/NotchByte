// rea decompile_all
// name: FUN_1002fc100
// address: 0x1002fc100
// body: available
// range: 0x1002fc100-0x1002fc187 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002fc100(long param_1,undefined8 param_2,uint param_3,code *param_4)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  uVar1 = *(ulong *)(param_1 + 0x10);
  uVar2 = 0;
  if (uVar1 != 0) {
    uVar2 = param_3 / uVar1;
  }
  puVar5 = (undefined8 *)(*(long *)(param_1 + 8) + ((ulong)param_3 - uVar2 * uVar1) * 8);
  puVar4 = (undefined8 *)*puVar5;
  if (puVar4 != (undefined8 *)0x0) {
    uVar3 = param_2;
    (*param_4)(param_2,*puVar4);
    if ((int)uVar3 != 0) {
      do {
        puVar5 = puVar4;
        puVar4 = (undefined8 *)puVar5[1];
        if (puVar4 == (undefined8 *)0x0) {
          return 0;
        }
        uVar3 = param_2;
        (*param_4)(param_2,*puVar4);
      } while ((int)uVar3 != 0);
      puVar5 = puVar5 + 1;
    }
    if ((undefined8 *)*puVar5 != (undefined8 *)0x0) {
      return *(undefined8 *)*puVar5;
    }
  }
  return 0;
}

