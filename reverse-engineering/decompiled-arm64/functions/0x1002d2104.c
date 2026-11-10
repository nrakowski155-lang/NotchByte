// rea decompile_all
// name: FUN_1002d2104
// address: 0x1002d2104
// body: available
// range: 0x1002d2104-0x1002d21ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002d2104(undefined8 *param_1,undefined8 param_2,uint param_3,undefined8 *param_4)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  uint uVar5;
  
  FUN_1002c8ec8(param_4);
  puVar2 = param_4;
  FUN_1002c8f6c();
  if (((puVar2 == (undefined8 *)0x0) ||
      (puVar3 = param_1, FUN_1002c7e50(param_1,param_2), puVar3 == (undefined8 *)0x0)) ||
     (puVar3 = puVar2, FUN_1002c7ebc(puVar2,(long)*(int *)(param_1 + 1)), (int)puVar3 == 0)) {
    uVar4 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 1);
    if (iVar1 == 0) {
      uVar4 = 1;
    }
    else {
      uVar5 = 0;
      do {
        uVar4 = 1;
        FUN_1002d1f94(*puVar2,*param_1,1 << (ulong)(uVar5 & 0x1f),(long)*(int *)(param_1 + 1));
        FUN_1002c8528(*param_1,-(ulong)(param_3 >> (ulong)(uVar5 & 0x1f) & 1),*puVar2,*param_1,
                      (long)*(int *)(param_1 + 1));
        uVar5 = uVar5 + 1;
      } while ((uint)(iVar1 << 6) >> (ulong)(uVar5 & 0x1f) != 0);
    }
  }
  FUN_1002c9060(param_4);
  return uVar4;
}

