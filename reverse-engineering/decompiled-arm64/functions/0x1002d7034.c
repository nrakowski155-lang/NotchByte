// rea decompile_all
// name: FUN_1002d7034
// address: 0x1002d7034
// body: available
// range: 0x1002d7034-0x1002d715f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002d715c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002d7034(ulong param_1,void *param_2,ulong param_3)

{
  ulong uVar1;
  uint uVar2;
  size_t sVar3;
  ulong uVar4;
  undefined1 auStack_58 [16];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar1 = param_1;
  FUN_1002d4220();
  if ((uint)uVar1 < 0x11) {
    uVar4 = uVar1 & 0xffffffff;
    uVar2 = *(uint *)(param_1 + 200);
    if (uVar2 == 0) {
LAB_1002d7100:
      for (; uVar4 < param_3; param_3 = param_3 - uVar4) {
        uVar1 = param_1;
        FUN_1002d41d8(param_1,auStack_58,param_2,uVar4);
        if ((int)uVar1 == 0) goto LAB_1002d7124;
        param_2 = (void *)((long)param_2 + uVar4);
      }
      if (param_3 != 0) {
        _memcpy((void *)(param_1 + 0xb8),param_2,param_3);
      }
      *(int *)(param_1 + 200) = (int)param_3;
    }
    else {
      sVar3 = uVar4 - uVar2;
      if (param_3 <= sVar3) {
        sVar3 = param_3;
      }
      if (sVar3 != 0) {
        _memcpy((void *)(param_1 + 0xb8 + (ulong)uVar2),param_2,sVar3);
        uVar2 = *(uint *)(param_1 + 200);
      }
      uVar2 = uVar2 + (int)sVar3;
      *(uint *)(param_1 + 200) = uVar2;
      param_3 = param_3 - sVar3;
      if (param_3 != 0) {
        if (uVar2 != (uint)uVar1) goto LAB_1002d7158;
        uVar1 = param_1;
        FUN_1002d41d8(param_1,auStack_58,param_1 + 0xb8,uVar4);
        if ((int)uVar1 != 0) {
          param_2 = (void *)((long)param_2 + sVar3);
          goto LAB_1002d7100;
        }
      }
    }
LAB_1002d7124:
    if (*(long *)PTR____stack_chk_guard_1006fe318 == local_48) {
      return;
    }
  }
  else {
    FUN_10032dc48();
LAB_1002d7158:
    FUN_10032dc20();
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

