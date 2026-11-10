// rea decompile_all
// name: FUN_1002ebfc8
// address: 0x1002ebfc8
// body: available
// range: 0x1002ebfc8-0x1002ec1a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002ec1a0 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002ebfc8(long param_1,void *param_2,ulong param_3,undefined8 param_4,long param_5)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  undefined1 auStack_68 [16];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (((param_3 < 0x10001) && (*(ulong *)(param_1 + 0x118) < 0x1000000000001)) &&
     ((param_5 == 0 || (lVar2 = param_1, FUN_1002ebec8(param_1,param_4,param_5), (int)lVar2 != 0))))
  {
    for (; 0xf < param_3; param_3 = param_3 - uVar3) {
      uVar4 = param_3;
      if (0x1fff < param_3) {
        uVar4 = 0x2000;
      }
      uVar3 = uVar4 & 0x3ff0;
      if (*(long *)(param_1 + 0x100) == 0) {
        if (uVar3 != 0) {
          uVar4 = 0;
          do {
            uVar1 = (*(uint *)(param_1 + 0x114) & 0xff00ff00) >> 8 |
                    (*(uint *)(param_1 + 0x114) & 0xff00ff) << 8;
            uVar1 = (uVar1 >> 0x10 | uVar1 << 0x10) + 1;
            uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
            *(uint *)(param_1 + 0x114) = uVar1 >> 0x10 | uVar1 << 0x10;
            (**(code **)(param_1 + 0xf8))(param_1 + 0x108,(long)param_2 + uVar4,param_1);
            uVar4 = uVar4 + 0x10;
          } while (uVar4 < uVar3);
        }
      }
      else {
        if (uVar3 != 0) {
          _bzero(param_2,uVar3);
        }
        uVar1 = (*(uint *)(param_1 + 0x114) & 0xff00ff00) >> 8 |
                (*(uint *)(param_1 + 0x114) & 0xff00ff) << 8;
        uVar1 = (uVar1 >> 0x10 | uVar1 << 0x10) + 1;
        uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
        *(uint *)(param_1 + 0x114) = uVar1 >> 0x10 | uVar1 << 0x10;
        (**(code **)(param_1 + 0x100))(param_2,param_2,uVar4 >> 4,param_1,param_1 + 0x108);
        uVar1 = (*(uint *)(param_1 + 0x114) & 0xff00ff00) >> 8 |
                (*(uint *)(param_1 + 0x114) & 0xff00ff) << 8;
        uVar1 = ((int)(uVar4 >> 4) + (uVar1 >> 0x10 | uVar1 << 0x10)) - 1;
        uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
        *(uint *)(param_1 + 0x114) = uVar1 >> 0x10 | uVar1 << 0x10;
      }
      param_2 = (void *)((long)param_2 + uVar3);
    }
    if (param_3 != 0) {
      uVar1 = (*(uint *)(param_1 + 0x114) & 0xff00ff00) >> 8 |
              (*(uint *)(param_1 + 0x114) & 0xff00ff) << 8;
      uVar1 = (uVar1 >> 0x10 | uVar1 << 0x10) + 1;
      uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
      *(uint *)(param_1 + 0x114) = uVar1 >> 0x10 | uVar1 << 0x10;
      (**(code **)(param_1 + 0xf8))(param_1 + 0x108,auStack_68,param_1);
      _memcpy(param_2,auStack_68,param_3);
    }
    lVar2 = param_1;
    FUN_1002ebec8(param_1,param_4,param_5);
    if ((int)lVar2 != 0) {
      *(long *)(param_1 + 0x118) = *(long *)(param_1 + 0x118) + 1;
    }
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

