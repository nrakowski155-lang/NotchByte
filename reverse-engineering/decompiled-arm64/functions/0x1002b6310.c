// rea decompile_all
// name: FUN_1002b6310
// address: 0x1002b6310
// body: available
// range: 0x1002b6310-0x1002b6413 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002b6310(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  
  puVar1 = param_1;
  FUN_1002c8e3c();
  if (puVar1 == (undefined8 *)0x0) {
    uVar5 = 0;
    puVar4 = (undefined8 *)0x0;
    puVar3 = (undefined8 *)0x0;
  }
  else {
    puVar3 = (undefined8 *)param_1[4];
    if (((puVar3 == (undefined8 *)0x0) &&
        (puVar3 = puVar1, FUN_1002c7d78(), puVar3 == (undefined8 *)0x0)) ||
       (puVar2 = puVar3, FUN_1002d1bd8(puVar3,1,param_1[1]), (int)puVar2 == 0)) {
      uVar5 = 0;
      puVar4 = (undefined8 *)0x0;
    }
    else {
      puVar4 = (undefined8 *)param_1[3];
      if (((undefined8 *)param_1[3] != (undefined8 *)0x0) ||
         (FUN_1002c7d78(), puVar4 = puVar2, puVar2 != (undefined8 *)0x0)) {
        puVar2 = param_1 + 0x1e;
        FUN_1002ceb84(puVar2,param_1 + 5,*param_1,puVar1);
        if (((int)puVar2 != 0) &&
           (puVar2 = puVar4, FUN_1002cb520(puVar4,param_1[2],puVar3,*param_1,puVar1,param_1[0x1e]),
           (int)puVar2 != 0)) {
          param_1[3] = puVar4;
          param_1[4] = puVar3;
          uVar5 = 1;
          goto LAB_1002b63d4;
        }
      }
      uVar5 = 0;
    }
  }
LAB_1002b63d4:
  if (param_1[3] == 0) {
    FUN_1002c7db4(puVar4);
  }
  if (param_1[4] == 0) {
    FUN_1002c7db4(puVar3);
  }
  FUN_1002c8e64(puVar1);
  return uVar5;
}

