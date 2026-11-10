// rea decompile_all
// name: FUN_10031d0c4
// address: 0x10031d0c4
// body: available
// range: 0x10031d0c4-0x10031d1fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10031d0c4(int *param_1,ulong *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  int *piVar3;
  ulong uVar4;
  uint uVar5;
  
  uVar1 = *param_2;
  FUN_100309a1c();
  if (uVar1 != 0) {
    uVar1 = 0;
    uVar5 = 0;
    do {
      puVar2 = (undefined8 *)*param_2;
      FUN_100309a68(puVar2,uVar1);
      if (*param_1 == *(int *)*puVar2) {
        if (puVar2[1] != 0) {
          return;
        }
        if (puVar2[2] != 0) {
          return;
        }
        if (uVar5 != 2) {
          piVar3 = param_1;
          FUN_10031d3d4();
          if ((int)piVar3 == 0) {
            uVar5 = 2;
          }
          else {
            if (uVar5 < 2) {
              uVar5 = 1;
            }
            if ((int)piVar3 != 0x2f) {
              return;
            }
          }
        }
      }
      uVar1 = uVar1 + 1;
      uVar4 = *param_2;
      FUN_100309a1c();
    } while (uVar1 < uVar4);
    if (uVar5 == 1) {
      return;
    }
  }
  uVar1 = param_2[1];
  FUN_100309a1c();
  if (uVar1 != 0) {
    uVar1 = 0;
    do {
      puVar2 = (undefined8 *)param_2[1];
      FUN_100309a68(puVar2,uVar1);
      if (*param_1 == *(int *)*puVar2) {
        if (puVar2[1] != 0) {
          return;
        }
        if (puVar2[2] != 0) {
          return;
        }
        piVar3 = param_1;
        FUN_10031d3d4();
        if ((int)piVar3 != 0x2f) {
          return;
        }
      }
      uVar1 = uVar1 + 1;
      uVar4 = param_2[1];
      FUN_100309a1c();
    } while (uVar1 < uVar4);
  }
  return;
}

