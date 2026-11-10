// rea decompile_all
// name: FUN_1002c9fb4
// address: 0x1002c9fb4
// body: available
// range: 0x1002c9fb4-0x1002ca09b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1002c9fb4(undefined8 *param_1,undefined8 param_2,int param_3,undefined8 *param_4,
                  undefined8 param_5)

{
  int iVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  puVar3 = param_1;
  FUN_1002c7e50();
  if ((puVar3 == (undefined8 *)0x0) ||
     (puVar3 = param_1, FUN_1002c8484(param_1,(long)*(int *)(param_4 + 1)), (int)puVar3 == 0)) {
    bVar2 = false;
  }
  else {
    FUN_1002c8ec8(param_5);
    puVar3 = (undefined8 *)(long)*(int *)(param_4 + 1);
    FUN_1002c9c18(puVar3,param_5);
    bVar2 = puVar3 != (undefined8 *)0x0;
    if (puVar3 != (undefined8 *)0x0) {
      if (0 < param_3) {
        do {
          uVar5 = *param_1;
          uVar6 = *param_4;
          uVar7 = *puVar3;
          iVar1 = *(int *)(param_4 + 1);
          uVar4 = uVar5;
          FUN_1002c7750(uVar5,uVar5,uVar5,(long)iVar1);
          FUN_1002c95e4(uVar5,uVar4,uVar6,uVar7,(long)iVar1);
          param_3 = param_3 + -1;
        } while (param_3 != 0);
      }
      *(undefined4 *)(param_1 + 2) = 0;
    }
    FUN_1002c9060(param_5);
  }
  return bVar2;
}

