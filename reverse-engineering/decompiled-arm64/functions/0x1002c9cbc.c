// rea decompile_all
// name: FUN_1002c9cbc
// address: 0x1002c9cbc
// body: available
// range: 0x1002c9cbc-0x1002c9d97 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_1002c9cbc(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
             undefined8 param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  FUN_1002c8ec8(param_5);
  FUN_1002c9b90(param_2,(long)*(int *)(param_4 + 1),param_5);
  FUN_1002c9b90(param_3,(long)*(int *)(param_4 + 1),param_5);
  puVar1 = (undefined8 *)(long)*(int *)(param_4 + 1);
  FUN_1002c9c18(puVar1,param_5);
  if (((param_2 == (undefined8 *)0x0 || param_3 == (undefined8 *)0x0) || puVar1 == (undefined8 *)0x0
      ) || (puVar2 = param_1, FUN_1002c7ebc(param_1,(long)*(int *)(param_4 + 1)), (int)puVar2 == 0))
  {
    uVar3 = 0;
  }
  else {
    FUN_1002c9654(*param_1,*param_2,*param_3,*param_4,*puVar1,(long)*(int *)(param_4 + 1));
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_4 + 1);
    *(undefined4 *)(param_1 + 2) = 0;
    uVar3 = 1;
  }
  FUN_1002c9060(param_5);
  return uVar3;
}

