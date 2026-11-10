// rea decompile_all
// name: FUN_1002e8798
// address: 0x1002e8798
// body: available
// range: 0x1002e8798-0x1002e899b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002e8998 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002e8798(ulong *param_1,ulong *param_2,ulong param_3,long param_4,ulong *param_5,
                  code *param_6)

{
  undefined1 uVar1;
  ulong *puVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  ulong local_70;
  ulong uStack_68;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  if ((param_4 == 0) || (param_5 == (ulong *)0x0)) {
    FUN_10032e8e0();
LAB_1002e8990:
    FUN_10032e8b8();
LAB_1002e8994:
    FUN_10032e890();
    goto LAB_1002e8998;
  }
  if (param_3 == 0) goto LAB_1002e8958;
  if ((param_1 == (ulong *)0x0) || (param_2 == (ulong *)0x0)) goto LAB_1002e8990;
  if ((param_1 < param_2) && (param_2 < (ulong *)((long)param_1 + param_3))) goto LAB_1002e8994;
  puVar2 = param_5;
  if ((param_1 < param_2) || ((ulong *)0x1f < param_1 && param_2 <= param_1 + -4)) {
    for (; 0xf < param_3; param_3 = param_3 - 0x10) {
      (*param_6)(param_1,param_2,param_4);
      *param_2 = *puVar2 ^ *param_2;
      param_2[1] = puVar2[1] ^ param_2[1];
      param_2 = param_2 + 2;
      puVar2 = param_1;
      param_1 = param_1 + 2;
    }
    uVar4 = *puVar2;
    param_5[1] = puVar2[1];
    *param_5 = uVar4;
    if (param_3 != 0) goto LAB_1002e88ec;
  }
  else {
    if (0xf < param_3) {
      do {
        (*param_6)(param_1,&local_70,param_4);
        uVar4 = *param_1;
        *param_2 = *param_5 ^ local_70;
        *param_5 = uVar4;
        uVar4 = param_1[1];
        param_2[1] = param_5[1] ^ uStack_68;
        param_5[1] = uVar4;
        param_3 = param_3 - 0x10;
        param_1 = param_1 + 2;
        param_2 = param_2 + 2;
      } while (0xf < param_3);
      if (param_3 == 0) goto LAB_1002e8958;
    }
LAB_1002e88ec:
    (*param_6)(param_1,&local_70,param_4);
    lVar3 = param_3 * -2 + 0x10;
    uVar4 = 0;
    do {
      uVar5 = uVar4;
      uVar1 = *(undefined1 *)((long)param_1 + uVar5);
      *(byte *)((long)param_2 + uVar5) =
           *(byte *)((long)param_5 + uVar5) ^ *(byte *)((long)&local_70 + uVar5);
      *(undefined1 *)((long)param_5 + uVar5) = uVar1;
      lVar3 = lVar3 + 1;
      uVar4 = uVar5 + 1;
    } while (param_3 != uVar5 + 1);
    if (uVar5 < 0xf) {
      puVar6 = (undefined1 *)((long)param_5 + param_3);
      puVar7 = (undefined1 *)((long)param_1 + param_3);
      do {
        *puVar6 = *puVar7;
        lVar3 = lVar3 + -1;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      } while (lVar3 != 0);
    }
  }
LAB_1002e8958:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_58) {
    return;
  }
LAB_1002e8998:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

