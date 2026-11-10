// rea decompile_all
// name: FUN_10029debc
// address: 0x10029debc
// body: available
// range: 0x10029debc-0x10029e013 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10029e010 to 0x10032ba10 FUN_10032ba10 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10029debc(uint *param_1,long param_2,undefined4 *param_3,void *param_4,ulong param_5)

{
  undefined2 *puVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  undefined4 uVar5;
  ulong uVar6;
  
  *param_3 = 0;
  if (param_5 != 0) {
    uVar2 = *param_1;
    uVar4 = (ulong)uVar2;
    if (0x2f < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_10032ba10();
    }
    uVar6 = 0x30 - uVar4;
    if (param_5 < uVar6) {
      _memcpy((void *)((long)param_1 + uVar4 + 4),param_4,param_5);
      *param_1 = *param_1 + (int)param_5;
    }
    else {
      if (uVar2 == 0) {
        uVar4 = 0;
      }
      else {
        _memcpy((void *)((long)(param_1 + 1) + uVar4),param_4,uVar6);
        param_4 = (void *)((long)param_4 + uVar6);
        lVar3 = param_2;
        FUN_10029e014(param_2,param_1 + 1,0x30);
        *param_1 = 0;
        puVar1 = (undefined2 *)(param_2 + lVar3);
        param_2 = (long)puVar1 + 1;
        *puVar1 = 10;
        uVar4 = lVar3 + 1;
        param_5 = param_5 - uVar6;
      }
      for (; 0x2f < param_5; param_5 = param_5 - 0x30) {
        lVar3 = param_2;
        FUN_10029e014(param_2,param_4,0x30);
        puVar1 = (undefined2 *)(param_2 + lVar3);
        param_2 = (long)puVar1 + 1;
        *puVar1 = 10;
        if (-lVar3 - 2U < uVar4) {
          *param_3 = 0;
          return;
        }
        param_4 = (void *)((long)param_4 + 0x30);
        uVar4 = uVar4 + lVar3 + 1;
      }
      if (param_5 != 0) {
        _memcpy(param_1 + 1,param_4,param_5);
      }
      *param_1 = (uint)param_5;
      uVar5 = 0;
      if (uVar4 >> 0x1f == 0) {
        uVar5 = (undefined4)uVar4;
      }
      *param_3 = uVar5;
    }
  }
  return;
}

