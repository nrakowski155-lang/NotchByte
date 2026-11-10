// rea decompile_all
// name: FUN_1002c9a8c
// address: 0x1002c9a8c
// body: available
// range: 0x1002c9a8c-0x1002c9b8f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_1002c9a8c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
             undefined8 param_5)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  FUN_1002c8ec8(param_5);
  FUN_1002c9b90(param_2,(long)*(int *)(param_4 + 1),param_5);
  FUN_1002c9b90(param_3,(long)*(int *)(param_4 + 1),param_5);
  puVar2 = (undefined8 *)(long)*(int *)(param_4 + 1);
  FUN_1002c9c18(puVar2,param_5);
  if (((param_2 == (undefined8 *)0x0 || param_3 == (undefined8 *)0x0) || puVar2 == (undefined8 *)0x0
      ) || (puVar3 = param_1, FUN_1002c7ebc(param_1,(long)*(int *)(param_4 + 1)), (int)puVar3 == 0))
  {
    uVar4 = 0;
  }
  else {
    uVar7 = *param_1;
    uVar5 = *param_4;
    uVar6 = *puVar2;
    iVar1 = *(int *)(param_4 + 1);
    uVar4 = uVar7;
    FUN_1002c7750(uVar7,*param_2,*param_3,(long)iVar1);
    FUN_1002c95e4(uVar7,uVar4,uVar5,uVar6,(long)iVar1);
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_4 + 1);
    *(undefined4 *)(param_1 + 2) = 0;
    uVar4 = 1;
  }
  FUN_1002c9060(param_5);
  return uVar4;
}

