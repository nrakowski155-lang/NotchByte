// rea decompile_all
// name: FUN_1002cfb00
// address: 0x1002cfb00
// body: available
// range: 0x1002cfb00-0x1002cfcaf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002cfcac to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002cfb00(long *param_1,long *param_2,long *param_3)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  undefined1 *puVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined1 auStack_158 [256];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar1 = *(uint *)(param_2 + 1);
  uVar8 = (ulong)uVar1;
  if ((int)uVar1 < 1) {
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)(param_1 + 2) = 0;
    uVar9 = 1;
    goto LAB_1002cfc74;
  }
  FUN_1002c8ec8(param_3);
  plVar2 = param_1;
  if (param_2 == param_1) {
    plVar2 = param_3;
    FUN_1002c8f6c();
  }
  plVar3 = param_3;
  FUN_1002c8f6c();
  uVar9 = 0;
  if ((plVar2 != (long *)0x0) && (plVar3 != (long *)0x0)) {
    lVar10 = uVar8 << 1;
    plVar4 = plVar2;
    FUN_1002c7ebc(plVar2,lVar10);
    if ((int)plVar4 == 0) goto LAB_1002cfc68;
    if (uVar1 == 8) {
      FUN_1002cde7c(*plVar2,*param_2);
LAB_1002cfc40:
      *(undefined4 *)(plVar2 + 2) = 0;
      *(int *)(plVar2 + 1) = (int)lVar10;
      if ((plVar2 == param_1) || (FUN_1002c7e50(param_1,plVar2), param_1 != (long *)0x0)) {
        uVar9 = 1;
        goto LAB_1002cfc6c;
      }
    }
    else {
      if (uVar1 == 4) {
        FUN_1002ce464(*plVar2,*param_2);
        goto LAB_1002cfc40;
      }
      if (uVar1 < 0x10) {
        lVar5 = *plVar2;
        lVar6 = *param_2;
        puVar7 = auStack_158;
LAB_1002cfc38:
        FUN_1002cfcb0(lVar5,lVar6,uVar8,puVar7);
        goto LAB_1002cfc40;
      }
      if ((uVar1 & uVar1 - 1) == 0) {
        plVar4 = plVar3;
        FUN_1002c7ebc(plVar3,uVar1 << 2);
        if ((int)plVar4 != 0) {
          FUN_1002cfda4(*plVar2,*param_2,uVar8,*plVar3);
          goto LAB_1002cfc40;
        }
      }
      else {
        plVar4 = plVar3;
        FUN_1002c7ebc(plVar3,lVar10);
        if ((int)plVar4 != 0) {
          lVar5 = *plVar2;
          lVar6 = *param_2;
          puVar7 = (undefined1 *)*plVar3;
          goto LAB_1002cfc38;
        }
      }
    }
LAB_1002cfc68:
    uVar9 = 0;
  }
LAB_1002cfc6c:
  FUN_1002c9060(param_3);
LAB_1002cfc74:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_58) {
    return uVar9;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

