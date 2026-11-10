// rea decompile_all
// name: FUN_1002b949c
// address: 0x1002b949c
// body: available
// range: 0x1002b949c-0x1002b9967 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002b9964 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002b949c(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,long param_6,undefined8 param_7)

{
  code *pcVar1;
  code *pcVar2;
  code *pcVar3;
  byte bVar4;
  byte bVar5;
  long *plVar6;
  undefined1 auStack_418 [72];
  undefined1 auStack_3d0 [72];
  undefined1 auStack_388 [72];
  undefined1 auStack_340 [72];
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined1 auStack_2b0 [72];
  undefined1 auStack_268 [72];
  undefined1 auStack_220 [72];
  undefined1 auStack_1d8 [72];
  undefined1 auStack_190 [72];
  long local_148 [9];
  undefined1 auStack_100 [71];
  byte abStack_b9 [73];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (((int)param_1[0x29] < 1) || ((~*(uint *)param_1[0x28] & 3) != 0)) {
LAB_1002b995c:
    FUN_10032cac8();
  }
  else {
    if ((int)param_1[0x42] == 0) {
      FUN_10032cb68();
LAB_1002b9954:
      FUN_10032cb40();
LAB_1002b9958:
      FUN_10032cb18();
      goto LAB_1002b995c;
    }
    pcVar1 = *(code **)(*param_1 + 0x58);
    pcVar2 = *(code **)(*param_1 + 0x60);
    (*pcVar2)(param_1,auStack_220,param_7);
    (*pcVar1)(param_1,auStack_220,param_2,auStack_220);
    (*pcVar2)(param_1,auStack_268,auStack_220);
    FUN_1002dce40(param_1,auStack_268,auStack_268,auStack_220);
    plVar6 = param_1;
    FUN_1002dcbe8(param_1);
    FUN_1002dce40(param_1,auStack_2b0,auStack_268,plVar6);
    (*pcVar1)(param_1,auStack_2b0,param_1 + 0x36,auStack_2b0);
    plVar6 = param_1;
    FUN_1002dce0c(param_1,auStack_268);
    FUN_1002dcd74(param_1,&local_2f8,auStack_268);
    FUN_1002dceb0(param_1,&local_2f8,plVar6,&local_2f8,param_2);
    if ((int)param_1[0x42] == 0) goto LAB_1002b9954;
    FUN_1002dce40(param_1,auStack_100,&local_2f8,&local_2f8);
    FUN_1002dce40(param_1,auStack_100,auStack_100,auStack_100);
    FUN_1002dce78(param_1,&local_2f8,&local_2f8,auStack_100);
    (*pcVar2)(param_1,auStack_268,auStack_2b0);
    (*pcVar2)(param_1,auStack_388,&local_2f8);
    if ((int)param_1[0x42] == 0) goto LAB_1002b9958;
    FUN_1002dce40(param_1,auStack_100,auStack_388,auStack_388);
    FUN_1002dce40(param_1,auStack_100,auStack_100,auStack_100);
    FUN_1002dce78(param_1,auStack_340,auStack_388,auStack_100);
    FUN_1002dce40(param_1,auStack_268,auStack_268,auStack_340);
    (*pcVar1)(param_1,auStack_268,auStack_268,auStack_2b0);
    (*pcVar1)(param_1,auStack_388,auStack_388,&local_2f8);
    (*pcVar1)(param_1,auStack_340,param_1 + 0x36,auStack_388);
    FUN_1002dce40(param_1,auStack_268,auStack_268,auStack_340);
    (*pcVar1)(param_1,auStack_3d0,auStack_220,auStack_2b0);
    if ((0 < (int)param_1[0x29]) && ((~*(uint *)param_1[0x28] & 3) == 0)) {
      pcVar2 = *(code **)(*param_1 + 0x58);
      pcVar3 = *(code **)(*param_1 + 0x60);
      (*pcVar3)(param_1,auStack_100,auStack_388);
      (*pcVar2)(param_1,abStack_b9 + 1,auStack_268,auStack_388);
      (*pcVar2)(param_1,auStack_100,auStack_100,abStack_b9 + 1);
      (**(code **)(*param_1 + 0x80))(param_1,auStack_190,auStack_100,param_3,param_4);
      (*pcVar2)(param_1,auStack_190,auStack_190,abStack_b9 + 1);
      (*pcVar2)(param_1,auStack_1d8,auStack_190,param_5);
      (*pcVar3)(param_1,local_148,auStack_190);
      (*pcVar2)(param_1,local_148,local_148,auStack_388);
      FUN_1002dce78(param_1,auStack_100,local_148,auStack_268);
      plVar6 = param_1;
      FUN_1002dce0c(param_1,auStack_100);
      FUN_1002dceb0(param_1,auStack_418,~(ulong)plVar6,auStack_190,auStack_1d8);
      (*pcVar1)(param_1,auStack_100,auStack_220,param_7);
      (*pcVar1)(param_1,auStack_100,auStack_100,auStack_418);
      FUN_1002dceb0(param_1,auStack_3d0,~(ulong)plVar6,auStack_2b0,auStack_3d0);
      FUN_1002dceb0(param_1,auStack_100,~(ulong)plVar6,auStack_418,auStack_100);
      FUN_1002dcd68(param_1,abStack_b9 + 1,local_148,param_7);
      bVar4 = abStack_b9[local_148[0]];
      FUN_1002dcd68(param_1,abStack_b9 + 1,local_148,auStack_100);
      bVar5 = abStack_b9[local_148[0]];
      FUN_1002dcd74(param_1,auStack_220,auStack_100);
      FUN_1002dceb0(param_1,auStack_100,-(ulong)((bVar5 ^ bVar4) & 1),auStack_220,auStack_100);
      (*pcVar1)(param_1,param_6,auStack_3d0,&local_2f8);
      (*pcVar1)(param_1,param_6 + 0x48,auStack_100,auStack_388);
      *(undefined8 *)(param_6 + 0xb8) = uStack_2d0;
      *(undefined8 *)(param_6 + 0xb0) = local_2d8;
      *(undefined8 *)(param_6 + 200) = uStack_2c0;
      *(undefined8 *)(param_6 + 0xc0) = local_2c8;
      *(undefined8 *)(param_6 + 0xd0) = local_2b8;
      *(undefined8 *)(param_6 + 0x98) = uStack_2f0;
      *(undefined8 *)(param_6 + 0x90) = local_2f8;
      *(undefined8 *)(param_6 + 0xa8) = uStack_2e0;
      *(undefined8 *)(param_6 + 0xa0) = local_2e8;
      if (*(long *)PTR____stack_chk_guard_1006fe318 == local_70) {
        return;
      }
      goto LAB_1002b9964;
    }
  }
  FUN_10032caf0();
LAB_1002b9964:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

