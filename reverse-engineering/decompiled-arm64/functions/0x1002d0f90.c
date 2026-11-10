// rea decompile_all
// name: FUN_1002d0f90
// address: 0x1002d0f90
// body: available
// range: 0x1002d0f90-0x1002d10e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_1002d0f90(long param_1,uint *param_2,undefined8 param_3,undefined8 param_4,long param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  int iVar6;
  
  FUN_1002c8ec8(param_5);
  lVar1 = param_5;
  FUN_1002c8f6c();
  if (((lVar1 == 0) || (lVar2 = lVar1, FUN_1002cb520(), (int)lVar2 == 0)) ||
     (lVar2 = lVar1, FUN_1002cec18(lVar1,lVar1,param_4,param_5), (int)lVar2 == 0)) {
LAB_1002d10bc:
    uVar4 = 0;
  }
  else {
    lVar2 = lVar1;
    FUN_1002c8d90(lVar1,*(undefined8 *)(param_1 + 0x10));
    lVar3 = lVar1;
    FUN_1002c8d90(lVar1,*(undefined8 *)(param_1 + 0x18));
    uVar5 = -(long)(int)((uint)lVar3 | (uint)lVar2);
    if (1 < *(int *)(param_1 + 0x20)) {
      iVar6 = 1;
      while (iVar6 != *(int *)(param_1 + 0x24) || uVar5 == 0xffffffffffffffff) {
        lVar2 = lVar1;
        FUN_1002cec24(lVar1,lVar1,lVar1,param_4,param_5);
        if ((int)lVar2 == 0) goto LAB_1002d10bc;
        lVar2 = lVar1;
        FUN_1002c8d90(lVar1,*(undefined8 *)(param_1 + 0x18));
        uVar5 = uVar5 | -(long)(int)lVar2;
        lVar2 = lVar1;
        FUN_1002c8d90(lVar1,*(undefined8 *)(param_1 + 0x10));
        if ((((long)(int)lVar2 & (uVar5 ^ 0xffffffffffffffff)) != 0) ||
           (iVar6 = iVar6 + 1, *(int *)(param_1 + 0x20) <= iVar6)) break;
      }
    }
    *param_2 = (uint)uVar5 & 1;
    uVar4 = 1;
  }
  FUN_1002c9060(param_5);
  return uVar4;
}

