// rea decompile_all
// name: FUN_1003205e0
// address: 0x1003205e0
// body: available
// range: 0x1003205e0-0x10032076b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100320768 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003205e0(undefined8 *param_1,char *param_2)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  long lVar4;
  ulong uVar5;
  undefined8 local_54;
  undefined8 uStack_4c;
  undefined8 local_44;
  int local_3c;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_1006fe318;
  pcVar3 = _strchr(param_2,0x3a);
  if (pcVar3 == (char *)0x0) {
    FUN_100320900(param_1,param_2);
    lVar4 = (ulong)((int)param_1 != 0) << 2;
    goto LAB_1003206fc;
  }
  local_44 = -0x100000000;
  local_3c = 0;
  FUN_1002adc2c(param_2,0x3a,0,FUN_1003210c8,&local_54);
  if ((int)param_2 != 0) {
    uVar1 = (uint)local_44;
    uVar2 = local_44._4_4_;
    uVar5 = (ulong)local_44._4_4_;
    lVar4 = (long)(int)(uint)local_44;
    if (local_44._4_4_ == 0xffffffff) {
      if ((uint)local_44 == 0x10) {
LAB_1003206ac:
        param_1[1] = uStack_4c;
        *param_1 = local_54;
LAB_1003206b4:
        lVar4 = 0x10;
        goto LAB_1003206fc;
      }
    }
    else if (((int)(uint)local_44 < 0x10) && (local_3c < 4)) {
      if (local_3c != 2) {
        if (local_3c == 3) {
          if (0 < (int)(uint)local_44) goto LAB_1003206f8;
        }
        else if ((local_44._4_4_ == 0) || ((uint)local_44 == local_44._4_4_)) goto LAB_1003206f8;
LAB_1003206d8:
        if (local_44 < 0) goto LAB_1003206ac;
        if (local_44._4_4_ == 0) {
          uVar5 = 0;
        }
        else {
          _memcpy(param_1,&local_54,uVar5);
        }
        _bzero((void *)((long)param_1 + uVar5),(ulong)(0x10 - uVar1));
        if (uVar1 != uVar2) {
          _memcpy((void *)((long)((long)param_1 + uVar5) + (0x10 - lVar4)),
                  (void *)((long)&local_54 + uVar5),(long)(int)(uVar1 - uVar2));
        }
        goto LAB_1003206b4;
      }
      if ((local_44._4_4_ == 0) || ((uint)local_44 == local_44._4_4_)) goto LAB_1003206d8;
    }
  }
LAB_1003206f8:
  lVar4 = 0;
LAB_1003206fc:
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(lVar4);
  }
  return;
}

