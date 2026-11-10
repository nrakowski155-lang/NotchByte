// rea decompile_all
// name: FUN_1002fc05c
// address: 0x1002fc05c
// body: available
// range: 0x1002fc05c-0x1002fc0ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_1002fc05c(long param_1,undefined4 *param_2,undefined8 param_3,code *param_4,code *param_5)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  uVar3 = *(ulong *)(param_1 + 0x28);
  (*param_4)(uVar3,param_3);
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = (int)uVar3;
  }
  uVar1 = *(ulong *)(param_1 + 0x10);
  uVar2 = 0;
  if (uVar1 != 0) {
    uVar2 = (uVar3 & 0xffffffff) / uVar1;
  }
  puVar5 = (undefined8 *)(*(long *)(param_1 + 8) + ((uVar3 & 0xffffffff) - uVar2 * uVar1) * 8);
  puVar6 = (undefined8 *)*puVar5;
  if (puVar6 != (undefined8 *)0x0) {
    uVar4 = *(undefined8 *)(param_1 + 0x20);
    (*param_5)(uVar4,*puVar6,param_3);
    if ((int)uVar4 != 0) {
      do {
        puVar5 = puVar6;
        puVar6 = (undefined8 *)puVar5[1];
        if (puVar6 == (undefined8 *)0x0) break;
        uVar4 = *(undefined8 *)(param_1 + 0x20);
        (*param_5)(uVar4,*puVar6,param_3);
      } while ((int)uVar4 != 0);
      puVar5 = puVar5 + 1;
    }
  }
  return puVar5;
}

