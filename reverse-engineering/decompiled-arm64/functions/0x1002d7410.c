// rea decompile_all
// name: FUN_1002d7410
// address: 0x1002d7410
// body: available
// range: 0x1002d7410-0x1002d752f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002d7410(undefined8 *param_1,undefined8 param_2,uint *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  
  *param_3 = 0;
  puVar1 = param_1;
  FUN_1002d7348();
  if (((int)puVar1 == 0) || (FUN_1002c8e3c(), puVar1 == (undefined8 *)0x0)) {
    return 0;
  }
  puVar2 = puVar1;
  FUN_1002c8ec8();
  FUN_1002c7fc4();
  uVar4 = param_2;
  FUN_1002c8b04(param_2,puVar2);
  if ((int)uVar4 < 1) {
    *param_3 = *param_3 | 1;
  }
  puVar2 = puVar1;
  FUN_1002c8f6c();
  if (((puVar2 == (undefined8 *)0x0) ||
      (puVar3 = puVar2, FUN_1002c7e50(), puVar3 == (undefined8 *)0x0)) ||
     (puVar3 = puVar2, FUN_1002c7aa4(puVar2,1), (int)puVar3 == 0)) {
LAB_1002d7504:
    uVar4 = 0;
  }
  else {
    uVar4 = param_2;
    FUN_1002c8b04(param_2,puVar2);
    if (-1 < (int)uVar4) {
      *param_3 = *param_3 | 2;
    }
    if (param_1[2] != 0) {
      puVar3 = puVar2;
      FUN_1002cabcc(puVar2,param_2,param_1[2],*param_1,puVar1,0);
      if ((int)puVar3 == 0) goto LAB_1002d7504;
      FUN_1002c8c48();
      if ((int)puVar2 == 0) {
        *param_3 = *param_3 | 4;
      }
    }
    uVar4 = 1;
  }
  FUN_1002c9060(puVar1);
  FUN_1002c8e64(puVar1);
  return uVar4;
}

