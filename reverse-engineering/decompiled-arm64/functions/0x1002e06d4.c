// rea decompile_all
// name: FUN_1002e06d4
// address: 0x1002e06d4
// body: available
// range: 0x1002e06d4-0x1002e081f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002e081c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002e06d4(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 uVar2;
  long *plVar3;
  long local_98;
  long lStack_90;
  long local_88;
  long lStack_80;
  undefined1 auStack_78 [32];
  long local_58;
  long lStack_50;
  long local_48;
  long lStack_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_1006fe318;
  lVar1 = param_1;
  FUN_1002e403c();
  if ((int)lVar1 != 0) goto LAB_1002e070c;
  if (*(int *)(param_1 + 0x108) == 4) {
    if (*(int *)(param_1 + 0x148) == 4) {
      FUN_1002ea660(auStack_78,param_2 + 0x90,param_2 + 0x90);
      FUN_1002ea660(&local_58,param_3,auStack_78);
      FUN_1002ea660(&local_98,param_2,&DAT_100665058);
      if (((local_58 == local_98 && lStack_50 == lStack_90) && local_48 == local_88) &&
          lStack_40 == lStack_80) {
LAB_1002e080c:
        uVar2 = 1;
      }
      else {
        plVar3 = &local_58;
        FUN_1002c7750(plVar3,param_3,*(undefined8 *)(param_1 + 0x100),4);
        if (plVar3 == (long *)0x0) {
          plVar3 = &local_58;
          FUN_1002c8b7c(plVar3,*(undefined8 *)(param_1 + 0x140),4);
          if (((int)plVar3 != 0) &&
             (FUN_1002ea660(&local_58,&local_58,auStack_78),
             ((local_58 == local_98 && lStack_50 == lStack_90) && local_48 == local_88) &&
             lStack_40 == lStack_80)) goto LAB_1002e080c;
        }
LAB_1002e070c:
        uVar2 = 0;
      }
      if (*(long *)PTR____stack_chk_guard_1006fe318 == local_38) {
        return uVar2;
      }
      goto LAB_1002e081c;
    }
  }
  else {
    FUN_10032e4d0();
  }
  FUN_10032e4f8();
LAB_1002e081c:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

