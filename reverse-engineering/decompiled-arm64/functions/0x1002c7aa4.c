// rea decompile_all
// name: FUN_1002c7aa4
// address: 0x1002c7aa4
// body: available
// range: 0x1002c7aa4-0x1002c7b97 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002c7aa4(undefined8 *param_1,ulong param_2)

{
  undefined8 *puVar1;
  ulong *puVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  
  if (param_2 != 0) {
    puVar1 = param_1;
    FUN_1002c8c40();
    if ((int)puVar1 == 0) {
      if (*(int *)(param_1 + 2) == 0) {
        puVar1 = param_1;
        FUN_1002c80ec();
        puVar2 = (ulong *)*param_1;
        uVar4 = *puVar2;
        if (((int)puVar1 == 1) && (uVar4 < param_2)) {
          *puVar2 = param_2 - uVar4;
          *(undefined4 *)(param_1 + 2) = 1;
        }
        else {
          iVar3 = 0;
          uVar5 = uVar4 - param_2;
          if (uVar4 < param_2) {
            param_2 = 1;
            do {
              *puVar2 = uVar5;
              puVar2 = puVar2 + 1;
              uVar4 = *puVar2;
              iVar3 = iVar3 + 1;
              uVar5 = 0xffffffffffffffff;
            } while (uVar4 == 0);
          }
          *puVar2 = uVar4 - param_2;
          if ((uVar4 - param_2 == 0) && (iVar3 == *(int *)(param_1 + 1) + -1)) {
            *(int *)(param_1 + 1) = iVar3;
          }
        }
      }
      else {
        *(undefined4 *)(param_1 + 2) = 0;
        FUN_1002c79ac(param_1,param_2);
        *(undefined4 *)(param_1 + 2) = 1;
      }
    }
    else {
      puVar1 = param_1;
      FUN_1002c818c(param_1,param_2);
      if ((int)puVar1 != 0) {
        FUN_1002c8404(param_1,1);
      }
    }
  }
  return;
}

