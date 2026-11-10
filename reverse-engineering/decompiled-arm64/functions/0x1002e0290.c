// rea decompile_all
// name: FUN_1002e0290
// address: 0x1002e0290
// body: available
// range: 0x1002e0290-0x1002e04a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002e04a0 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002e0290(long param_1,undefined8 *param_2,ulong *param_3,long param_4,long param_5)

{
  long lVar1;
  undefined8 *puVar2;
  ushort uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined *puVar7;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  ulong local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  ulong local_90;
  ulong uStack_88;
  ulong uStack_80;
  ulong uStack_78;
  undefined1 local_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (((param_3 == (ulong *)0x0) || (param_4 == 0)) || (param_5 == 0)) {
    FUN_10032e480();
  }
  else {
    local_90 = *param_3;
    uStack_88 = param_3[1];
    uVar6 = local_90;
    uStack_78 = param_3[3];
    uStack_80 = param_3[2];
    local_70 = 0;
    uVar5 = (local_90 & 0x7f) << 1;
    uVar4 = -((local_90 & 0x7f) >> 6);
    uVar5 = ((byte)local_90 >> 6 & 1) - 1 & uVar5 | (uVar5 ^ 0xff) & uVar4;
    if (uVar5 == 0) {
      uStack_b8 = 0;
      uStack_a8 = 0;
      uStack_b0 = 0;
      uStack_d8 = 0;
      local_e0 = 0;
      uStack_c8 = 0;
      uStack_d0 = 0;
      uStack_f8 = 0;
      local_100 = 0;
      uStack_e8 = 0;
      uStack_f0 = 0;
    }
    else {
      lVar1 = (uVar5 + (uVar5 >> 1 ^ 0xffffffffffffffff)) * 0x40;
      uStack_f8 = *(undefined8 *)(&UNK_100640008 + lVar1);
      local_100 = *(undefined8 *)(&DAT_100640000 + lVar1);
      uStack_e8 = *(undefined8 *)(&UNK_100640018 + lVar1);
      uStack_f0 = *(undefined8 *)(&DAT_100640010 + lVar1);
      uStack_d8 = *(undefined8 *)(&UNK_100640028 + lVar1);
      local_e0 = *(undefined8 *)(&DAT_100640020 + lVar1);
      uStack_c8 = *(undefined8 *)(&UNK_100640038 + lVar1);
      uStack_d0 = *(undefined8 *)(&DAT_100640030 + lVar1);
      uStack_b8 = 0xffffffff00000000;
      uStack_a8 = 0xfffffffe;
      uStack_b0 = 0xffffffffffffffff;
    }
    local_c0 = (ulong)(uVar5 != 0);
    local_90 = uVar6;
    if ((uVar4 & 1) != 0) {
      FUN_1002ea7e0(&local_e0,&local_e0);
    }
    uVar6 = 6;
    puVar7 = &UNK_100640fc0;
    do {
      uVar3 = *(ushort *)((long)&local_90 + (uVar6 >> 3)) >> (uVar6 & 7);
      uVar4 = (ulong)uVar3 & 0xff;
      uVar5 = (uVar3 >> 7 & 1) - 1 & uVar4 | (uVar4 ^ 0xff) & -(uVar4 >> 7);
      if (uVar5 != 0) {
        puVar2 = (undefined8 *)(puVar7 + uVar5 * 0x40 + (uVar5 & 0xfe) * -0x20);
        uStack_158 = puVar2[1];
        local_160 = *puVar2;
        uStack_148 = puVar2[3];
        uStack_150 = puVar2[2];
        uStack_138 = puVar2[5];
        local_140 = puVar2[4];
        uStack_128 = puVar2[7];
        uStack_130 = puVar2[6];
        if ((-(uVar4 >> 7) & 1) != 0) {
          FUN_1002ea7e0(&local_140,&local_140);
        }
        FUN_1002eb200(&local_100,&local_100,&local_160);
      }
      puVar7 = puVar7 + 0x1000;
      uVar6 = uVar6 + 7;
    } while (uVar6 != 0x102);
    FUN_1002e0820(param_1,&local_160,param_4,param_5);
    FUN_1002eaea0(&local_100,&local_100,&local_160);
    if (*(int *)(param_1 + 0x148) == 4) {
      param_2[1] = uStack_f8;
      *param_2 = local_100;
      param_2[3] = uStack_e8;
      param_2[2] = uStack_f0;
      param_2[10] = uStack_d8;
      param_2[9] = local_e0;
      param_2[0xc] = uStack_c8;
      param_2[0xb] = uStack_d0;
      param_2[0x13] = uStack_b8;
      param_2[0x12] = local_c0;
      param_2[0x15] = uStack_a8;
      param_2[0x14] = uStack_b0;
      if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
        return;
      }
      goto LAB_1002e04a0;
    }
  }
  FUN_10032e458();
LAB_1002e04a0:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

