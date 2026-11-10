// rea decompile_all
// name: FUN_1002e16a8
// address: 0x1002e16a8
// body: available
// range: 0x1002e16a8-0x1002e1a0b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002e1a08 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002e16a8(undefined8 param_1,undefined8 *param_2,ulong *param_3,undefined8 *param_4,
                  undefined8 param_5)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  byte bVar5;
  bool bVar6;
  bool bVar7;
  ulong uVar8;
  uint uVar9;
  ulong *puVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  ulong local_560;
  long lStack_558;
  long local_550;
  long lStack_548;
  undefined8 local_540;
  undefined8 uStack_538;
  undefined8 uStack_530;
  undefined8 uStack_528;
  ulong local_520;
  ulong uStack_518;
  ulong uStack_510;
  ulong uStack_508;
  undefined8 local_500;
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  byte abStack_4d1 [257];
  undefined1 auStack_3d0 [32];
  undefined1 auStack_3b0 [32];
  undefined1 auStack_390 [32];
  undefined8 local_370 [4];
  ulong local_350 [4];
  undefined8 local_330 [4];
  undefined1 auStack_310 [32];
  undefined1 auStack_2f0 [32];
  undefined1 auStack_2d0 [608];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  local_370[1] = param_4[1];
  local_370[0] = *param_4;
  local_370[3] = param_4[3];
  local_370[2] = param_4[2];
  local_350[1] = param_4[10];
  local_350[0] = param_4[9];
  local_350[3] = param_4[0xc];
  local_350[2] = param_4[0xb];
  local_330[1] = param_4[0x13];
  local_330[0] = param_4[0x12];
  local_330[3] = param_4[0x15];
  local_330[2] = param_4[0x14];
  FUN_1002e2e94(auStack_3d0,auStack_3b0,auStack_390,local_370,local_350,local_330);
  lVar13 = 0;
  do {
    FUN_1002e2434(auStack_310 + lVar13,auStack_2f0 + lVar13,auStack_2d0 + lVar13,
                  (long)local_370 + lVar13,(long)local_350 + lVar13,(long)local_330 + lVar13,0,
                  auStack_3d0,auStack_3b0,auStack_390);
    lVar13 = lVar13 + 0x60;
  } while (lVar13 != 0x2a0);
  uVar14 = 0x100;
  FUN_1002e5078(param_1,abStack_4d1,param_5,0x100,4);
  uStack_4f8 = 0;
  local_500 = 0;
  uStack_4e8 = 0;
  uStack_4f0 = 0;
  uStack_518 = 0;
  local_520 = 0;
  uStack_508 = 0;
  uStack_510 = 0;
  uStack_538 = 0;
  local_540 = 0;
  uStack_528 = 0;
  uStack_530 = 0;
  bVar6 = true;
  do {
    if (!bVar6) {
      FUN_1002e2e94(&local_540,&local_520,&local_500,&local_540,&local_520,&local_500);
    }
    if (uVar14 < 0x20) {
      uVar8 = uVar14 + 0x20;
      uVar11 = param_3[2];
      uVar3 = param_3[3];
      uVar2 = *param_3;
      uVar4 = param_3[1];
      uVar8 = (uVar3 >> (uVar8 & 0x3f) & 1) << 3 | (uVar11 >> (uVar8 & 0x3f) & 1) << 2 |
              (uVar4 >> (uVar8 & 0x3f) & 1) << 1 | uVar2 >> (uVar8 & 0x3f) & 1;
      if (uVar8 != 0) {
        lVar13 = uVar8 * 0x40;
        FUN_1002e2434(&local_540,&local_520,&local_500,&local_540,&local_520,&local_500,1,
                      &UNK_1006653f8 + lVar13,&UNK_100665418 + lVar13,&DAT_1006657f8);
        bVar6 = false;
      }
      uVar8 = (uVar3 >> (uVar14 & 0x3f) & 1) << 3 | (uVar11 >> (uVar14 & 0x3f) & 1) << 2 |
              (uVar4 >> (uVar14 & 0x3f) & 1) << 1 | uVar2 >> (uVar14 & 0x3f) & 1;
      if (uVar8 != 0) {
        lVar13 = uVar8 * 0x40;
        FUN_1002e2434(&local_540,&local_520,&local_500,&local_540,&local_520,&local_500,1,
                      &UNK_100665038 + lVar13,&DAT_100665058 + lVar13,&DAT_1006657f8);
        bVar6 = false;
      }
    }
    bVar5 = abStack_4d1[uVar14];
    if (bVar5 != 0) {
      if ((bVar5 & 1) == 0) {
        FUN_10032e598();
        goto LAB_1002e1a08;
      }
      uVar9 = (uint)(char)bVar5;
      uVar1 = -uVar9;
      if (-1 < (int)uVar9) {
        uVar1 = uVar9;
      }
      uVar8 = (ulong)(uVar1 >> 1);
      if ((int)uVar9 < 0) {
        uVar2 = -local_350[uVar8 * 0xc];
        uVar11 = (ulong)(local_350[uVar8 * 0xc] != 0);
        lVar13 = local_350[uVar8 * 0xc + 1] + uVar11;
        uVar3 = -lVar13;
        uVar11 = (ulong)(byte)(CARRY8(local_350[uVar8 * 0xc + 1],uVar11) + (lVar13 != 0));
        lVar13 = local_350[uVar8 * 0xc + 2] + uVar11;
        uVar4 = -lVar13;
        uVar11 = (ulong)(byte)(CARRY8(local_350[uVar8 * 0xc + 2],uVar11) + (lVar13 != 0));
        lVar13 = local_350[uVar8 * 0xc + 3] + uVar11;
        uVar11 = -(ulong)((char)(CARRY8(local_350[uVar8 * 0xc + 3],uVar11) + (lVar13 != 0)) != '\0')
        ;
        local_560 = uVar2 + uVar11;
        uVar12 = uVar11 & 0xffffffff;
        bVar7 = CARRY8(uVar3,uVar12) || CARRY8(uVar3 + uVar12,(ulong)CARRY8(uVar2,uVar11));
        lStack_558 = uVar3 + uVar12 + (ulong)CARRY8(uVar2,uVar11);
        local_550 = uVar4 + bVar7;
        lStack_548 = ((uVar11 & 0xffffffff00000001) - lVar13) + (ulong)CARRY8(uVar4,(ulong)bVar7);
        puVar10 = &local_560;
        if (!bVar6) goto LAB_1002e1974;
LAB_1002e18d8:
        uVar11 = (ulong)(uVar1 >> 1);
        uStack_538 = local_370[uVar11 * 0xc + 1];
        local_540 = local_370[uVar11 * 0xc];
        uStack_528 = local_370[uVar11 * 0xc + 3];
        uStack_530 = local_370[uVar11 * 0xc + 2];
        uStack_518 = puVar10[1];
        local_520 = *puVar10;
        uStack_508 = puVar10[3];
        uStack_510 = puVar10[2];
        uStack_4f8 = local_330[uVar8 * 0xc + 1];
        local_500 = local_330[uVar8 * 0xc];
        uStack_4e8 = *(undefined8 *)(auStack_310 + uVar8 * 0x60 + -8);
        uStack_4f0 = local_330[uVar8 * 0xc + 2];
      }
      else {
        puVar10 = local_350 + uVar8 * 0xc;
        if (bVar6) goto LAB_1002e18d8;
LAB_1002e1974:
        FUN_1002e2434(&local_540,&local_520,&local_500,&local_540,&local_520,&local_500,0,
                      local_370 + uVar8 * 0xc,puVar10,local_330 + uVar8 * 0xc);
      }
      bVar6 = false;
    }
    uVar14 = uVar14 - 1;
  } while (uVar14 != 0xffffffffffffffff);
  param_2[1] = uStack_538;
  *param_2 = local_540;
  param_2[3] = uStack_528;
  param_2[2] = uStack_530;
  param_2[10] = uStack_518;
  param_2[9] = local_520;
  param_2[0xc] = uStack_508;
  param_2[0xb] = uStack_510;
  param_2[0x13] = uStack_4f8;
  param_2[0x12] = local_500;
  param_2[0x15] = uStack_4e8;
  param_2[0x14] = uStack_4f0;
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_70) {
    return;
  }
LAB_1002e1a08:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

