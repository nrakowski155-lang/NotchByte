// rea decompile_all
// name: FUN_1002b0e78
// address: 0x1002b0e78
// body: available
// range: 0x1002b0e78-0x1002b135b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002b1358 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002b0e78(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4)

{
  bool bVar1;
  byte bVar2;
  undefined1 *puVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  undefined1 auStack_c60 [120];
  undefined1 auStack_be8 [40];
  undefined1 auStack_bc0 [120];
  undefined1 auStack_b48 [40];
  undefined1 auStack_b20 [160];
  undefined1 auStack_a80 [40];
  undefined1 auStack_a58 [40];
  undefined1 auStack_a30 [40];
  undefined1 auStack_a08 [40];
  undefined1 auStack_9e0 [40];
  undefined1 auStack_9b8 [40];
  undefined1 auStack_990 [40];
  undefined1 auStack_968 [40];
  undefined1 auStack_940 [40];
  undefined1 auStack_918 [40];
  undefined1 auStack_8f0 [40];
  undefined1 auStack_8c8 [64];
  undefined1 auStack_888 [216];
  ulong local_7b0 [4];
  undefined8 local_790;
  undefined8 uStack_788;
  undefined8 local_780;
  undefined8 uStack_778;
  undefined1 auStack_770 [160];
  undefined1 auStack_6d0 [160];
  undefined1 auStack_630 [160];
  undefined1 auStack_590 [160];
  undefined1 auStack_4f0 [160];
  undefined1 auStack_450 [160];
  undefined1 auStack_3b0 [160];
  undefined1 auStack_310 [160];
  char acStack_270 [256];
  byte abStack_170 [256];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (*(byte *)((long)param_3 + 0x3f) < 0x20) {
    puVar3 = auStack_bc0;
    FUN_1002ae1e4(puVar3,param_4);
    if ((int)puVar3 != 0) {
      FUN_1002aea20(auStack_be8,auStack_bc0);
      FUN_1002ae840(auStack_bc0,auStack_be8);
      FUN_1002aea20(auStack_be8,auStack_b48);
      FUN_1002ae840(auStack_b48,auStack_be8);
      uStack_788 = param_3[1];
      local_790 = *param_3;
      uStack_778 = param_3[3];
      local_780 = param_3[2];
      local_7b0[0] = param_3[4];
      local_7b0[3] = param_3[7];
      local_7b0[2] = param_3[6];
      local_7b0[1] = param_3[5];
      if (local_7b0[3] < 0x1000000000000001) {
        uVar6 = 0x1000000000000000;
        lVar5 = 0x10;
        uVar4 = local_7b0[3];
        do {
          if (uVar4 < uVar6) {
            FUN_1002f1c30(auStack_888);
            FUN_1002f1e58(auStack_888,param_3,0x20);
            FUN_1002f1e58(auStack_888,param_4,0x20);
            FUN_1002f1e58(auStack_888,param_1,param_2);
            FUN_1002f1f50(auStack_8c8,auStack_888);
            FUN_1002af9f4(auStack_8c8);
            FUN_1002b1f84(abStack_170,auStack_8c8);
            FUN_1002b1f84(acStack_270,local_7b0);
            FUN_1002aeab4(auStack_770,auStack_bc0);
            FUN_1002af990(auStack_a80,auStack_bc0);
            FUN_1002af5c8(auStack_9e0,auStack_a80);
            FUN_1002aeb54(auStack_b20,auStack_9e0);
            FUN_1002aeba8(auStack_9e0,auStack_b20,auStack_770);
            FUN_1002aeb54(auStack_a80,auStack_9e0);
            FUN_1002aeab4(auStack_6d0,auStack_a80);
            FUN_1002aeba8(auStack_9e0,auStack_b20,auStack_6d0);
            FUN_1002aeb54(auStack_a80,auStack_9e0);
            FUN_1002aeab4(auStack_630,auStack_a80);
            FUN_1002aeba8(auStack_9e0,auStack_b20,auStack_630);
            FUN_1002aeb54(auStack_a80,auStack_9e0);
            FUN_1002aeab4(auStack_590,auStack_a80);
            FUN_1002aeba8(auStack_9e0,auStack_b20,auStack_590);
            FUN_1002aeb54(auStack_a80,auStack_9e0);
            FUN_1002aeab4(auStack_4f0,auStack_a80);
            FUN_1002aeba8(auStack_9e0,auStack_b20,auStack_4f0);
            FUN_1002aeb54(auStack_a80,auStack_9e0);
            FUN_1002aeab4(auStack_450,auStack_a80);
            FUN_1002aeba8(auStack_9e0,auStack_b20,auStack_450);
            FUN_1002aeb54(auStack_a80,auStack_9e0);
            FUN_1002aeab4(auStack_3b0,auStack_a80);
            FUN_1002aeba8(auStack_9e0,auStack_b20,auStack_3b0);
            FUN_1002aeb54(auStack_a80,auStack_9e0);
            FUN_1002aeab4(auStack_310,auStack_a80);
            FUN_1002af9cc(auStack_c60);
            uVar4 = 0xff;
            goto LAB_1002b1168;
          }
          if (lVar5 == -8) break;
          uVar4 = *(ulong *)((long)local_7b0 + lVar5);
          uVar6 = *(ulong *)(&UNK_100636ac0 + lVar5);
          lVar5 = lVar5 + -8;
        } while (uVar4 <= uVar6);
      }
    }
  }
  goto LAB_1002b0f6c;
  while (uVar7 = (int)uVar4 - 1, uVar4 = (ulong)uVar7, uVar7 != 0xffffffff) {
LAB_1002b1168:
    if ((abStack_170[uVar4] != 0) || (acStack_270[uVar4] != '\0')) {
      if (-1 < (int)uVar4) {
        do {
          FUN_1002af5c8(auStack_9e0,auStack_c60);
          bVar2 = abStack_170[uVar4];
          if ((char)bVar2 < '\x01') {
            if ((char)bVar2 < '\0') {
              FUN_1002aeb54(auStack_a80,auStack_9e0);
              FUN_1002aec94(auStack_9e0,auStack_a80,
                            auStack_770 + (ulong)(-(uint)bVar2 >> 1 & 0x7f) * 0xa0);
            }
          }
          else {
            FUN_1002aeb54(auStack_a80,auStack_9e0);
            FUN_1002aeba8(auStack_9e0,auStack_a80,auStack_770 + (ulong)(bVar2 >> 1) * 0xa0);
          }
          uVar7 = (uint)acStack_270[uVar4];
          if (acStack_270[uVar4] < '\x01') {
            if ((int)uVar7 < 0) {
              FUN_1002aeb54(auStack_a80,auStack_9e0);
              lVar5 = (ulong)(-uVar7 >> 1 & 0x7f) * 0x78;
              FUN_1002ae900(auStack_9e0,auStack_a58,auStack_a80);
              FUN_1002ae77c(auStack_9b8,auStack_a58,auStack_a80);
              FUN_1002b1b0c(auStack_918,auStack_9e0,&UNK_100636b48 + lVar5);
              FUN_1002b1b0c(auStack_8f0,auStack_9b8,&UNK_100636b20 + lVar5);
              FUN_1002b1b0c(auStack_940,&UNK_100636b70 + lVar5,auStack_a08);
              FUN_1002ae900(auStack_968,auStack_a30,auStack_a30);
              FUN_1002ae77c(auStack_9e0,auStack_918,auStack_8f0);
              FUN_1002ae900(auStack_9b8,auStack_918,auStack_8f0);
              FUN_1002ae840(auStack_918,auStack_968);
              FUN_1002ae77c(auStack_990,auStack_918,auStack_940);
              FUN_1002ae900(auStack_968,auStack_918,auStack_940);
            }
          }
          else {
            FUN_1002aeb54(auStack_a80,auStack_9e0);
            FUN_1002af148(auStack_9e0,auStack_a80,&UNK_100636b20 + (ulong)(uVar7 >> 1 & 0x7f) * 0x78
                         );
          }
          FUN_1002aeb10(auStack_c60,auStack_9e0);
          bVar1 = 0 < (long)uVar4;
          uVar4 = uVar4 - 1;
        } while (bVar1);
      }
      break;
    }
  }
  FUN_1002adf40(auStack_770,auStack_c60);
  FUN_1002fc604(auStack_770,&local_790,0x20);
LAB_1002b0f6c:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

