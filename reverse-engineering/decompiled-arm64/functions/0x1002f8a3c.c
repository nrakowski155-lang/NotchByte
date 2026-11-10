// rea decompile_all
// name: FUN_1002f8a3c
// address: 0x1002f8a3c
// body: available
// range: 0x1002f8a3c-0x1002f8f67 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002f8f64 to 0x10032f1c0 FUN_10032f1c0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002f8a3c(void *param_1,long param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  bool bVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined1 *puVar11;
  uint uVar12;
  int iVar13;
  long lVar14;
  ulong uVar15;
  short *psVar16;
  ulong *puVar17;
  ulong *puVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 local_c68;
  ulong local_c60 [176];
  short local_6e0 [701];
  undefined4 local_166;
  undefined2 local_162;
  ulong local_158 [11];
  ulong local_100 [22];
  
  uVar1 = (long)param_1 + ((ulong)(uint)-(int)param_1 & 0xf);
  if ((uVar1 & 0xf) == 0) {
    uVar2 = param_2 + ((ulong)(uint)-(int)param_2 & 0xf);
    if ((uVar2 & 0xf) != 0) goto LAB_1002f8f5c;
    puVar9 = &local_c68;
    FUN_1002f8f68(puVar9,0x2bc0);
    if (puVar9 == (undefined8 *)0x0) {
      _bzero(param_1,0x590);
      FUN_1002ec448(param_2,0x710);
      return 0;
    }
    _memset(puVar9,0xff,0x2bc0);
    uVar24 = *(undefined8 *)(param_3 + 0x578);
    uVar23 = *(undefined8 *)(param_3 + 0x590);
    uVar22 = *(undefined8 *)(param_3 + 0x588);
    *(undefined8 *)(uVar2 + 0x6e8) = *(undefined8 *)(param_3 + 0x580);
    *(undefined8 *)(uVar2 + 0x6e0) = uVar24;
    *(undefined8 *)(uVar2 + 0x6f8) = uVar23;
    *(undefined8 *)(uVar2 + 0x6f0) = uVar22;
    FUN_1002f8fb0(puVar9 + 0x2b8,param_3);
    FUN_1002f9020(uVar2,puVar9 + 0x2b8);
    FUN_1002f86c4(uVar2 + 0xb0,uVar2);
    FUN_1002f8fb0(puVar9 + 0x368,param_3 + 700);
    puVar11 = (undefined1 *)0xda0;
    do {
      *(short *)((long)puVar9 + (long)puVar11 * 2) =
           *(short *)((long)puVar9 + (long)puVar11 * 2) * 3;
      puVar11 = puVar11 + 1;
    } while (puVar11 != &DAT_0000105d);
    sVar5 = *(short *)(puVar9 + 0x417);
    lVar14 = -700;
    psVar16 = (short *)(puVar9 + 0x417);
    sVar7 = sVar5;
    do {
      sVar6 = psVar16[-1];
      *psVar16 = sVar6 - sVar7;
      bVar8 = lVar14 != -1;
      lVar14 = lVar14 + 1;
      psVar16 = psVar16 + -1;
      sVar7 = sVar6;
    } while (bVar8);
    *(short *)(puVar9 + 0x368) = sVar5 - *(short *)(puVar9 + 0x368);
    puVar3 = puVar9 + 0x418;
    FUN_1002f90c4(puVar9,puVar3,puVar9 + 0x2b8,puVar9 + 0x368);
    lVar14 = 0;
    do {
      *(short *)((long)local_6e0 + lVar14) = -*(short *)((long)puVar3 + lVar14);
      lVar14 = lVar14 + 2;
    } while (lVar14 != 0x57a);
    lVar14 = 0;
    uVar15 = 0;
    uVar12 = 0;
    local_166 = 0;
    local_100[0xb] = 1;
    local_162 = 0;
    local_c60[1] = 0;
    local_c60[0] = 0;
    local_c60[3] = 0;
    local_c60[2] = 0;
    local_c60[5] = 0;
    local_c60[4] = 0;
    local_c60[7] = 0;
    local_c60[6] = 0;
    local_c60[9] = 0;
    local_c60[8] = 0;
    local_100[0xd] = 0;
    local_100[0xc] = 0;
    local_100[0xf] = 0;
    local_100[0xe] = 0;
    local_100[0x11] = 0;
    local_100[0x10] = 0;
    local_100[0x13] = 0;
    local_100[0x12] = 0;
    local_100[0x15] = 0;
    local_100[0x14] = 0;
    local_100[1] = 0xffffffffffffffff;
    local_100[0] = 0xffffffffffffffff;
    local_100[3] = 0xffffffffffffffff;
    local_100[2] = 0xffffffffffffffff;
    local_100[5] = 0xffffffffffffffff;
    local_100[4] = 0xffffffffffffffff;
    local_100[7] = 0xffffffffffffffff;
    local_100[6] = 0xffffffffffffffff;
    local_100[9] = 0xffffffffffffffff;
    local_100[8] = 0xffffffffffffffff;
    local_100[10] = 0x1fffffffffffffff;
    local_c60[10] = 0;
    puVar17 = local_158;
    do {
      uVar15 = uVar15 >> 1 | (ulong)*(ushort *)((long)puVar3 + lVar14) << 0x3f;
      uVar12 = uVar12 + 1;
      puVar18 = puVar17;
      if (uVar12 == 0x40) {
        uVar12 = 0;
        puVar18 = puVar17 + 1;
        *puVar17 = uVar15;
        uVar15 = 0;
      }
      lVar14 = lVar14 + 2;
      puVar17 = puVar18;
    } while (lVar14 != 0x57a);
    lVar14 = 0;
    *puVar18 = uVar15 >> (-(ulong)uVar12 & 0x3f);
    uVar15 = local_158[10] >> 0x3c;
    do {
      *(ulong *)((long)local_158 + lVar14) = *(ulong *)((long)local_158 + lVar14) ^ -(uVar15 & 1);
      lVar14 = lVar14 + 8;
    } while (lVar14 != 0x58);
    local_158[10] = local_158[10] & 0xfffffffffffffff;
    FUN_1002f9d70(local_158,local_158);
    lVar14 = 0;
    uVar12 = 1;
    do {
      uVar15 = local_100[0];
      lVar19 = 0;
      uVar20 = 0;
      do {
        uVar21 = uVar20 | *(ulong *)((long)local_c60 + lVar19) << 1;
        uVar20 = *(ulong *)((long)local_c60 + lVar19) >> 0x3f;
        *(ulong *)((long)local_c60 + lVar19) = uVar21;
        lVar19 = lVar19 + 8;
      } while (lVar19 != 0x58);
      lVar19 = 0;
      uVar21 = local_158[0] & 1;
      uVar20 = 0;
      if (-1 < (int)uVar12) {
        uVar20 = -uVar21;
      }
      uVar4 = 0;
      if (uVar12 != 0) {
        uVar4 = uVar20;
      }
      do {
        uVar20 = (*(ulong *)((long)local_158 + lVar19) ^ *(ulong *)((long)local_100 + lVar19)) &
                 uVar4;
        *(ulong *)((long)local_100 + lVar19) = uVar20 ^ *(ulong *)((long)local_100 + lVar19);
        *(ulong *)((long)local_158 + lVar19) = uVar20 ^ *(ulong *)((long)local_158 + lVar19);
        lVar19 = lVar19 + 8;
      } while (lVar19 != 0x58);
      lVar19 = 0;
      uVar15 = -(uVar21 & uVar15);
      do {
        *(ulong *)((long)local_158 + lVar19) =
             *(ulong *)((long)local_158 + lVar19) ^ *(ulong *)((long)local_100 + lVar19) & uVar15;
        lVar19 = lVar19 + 8;
      } while (lVar19 != 0x58);
      uVar21 = 10;
      uVar20 = 0;
      do {
        uVar10 = local_158[uVar21];
        local_158[uVar21] = uVar10 >> 1 | uVar20 << 0x3f;
        uVar21 = uVar21 - 1;
        uVar20 = uVar10;
      } while (uVar21 < 0xb);
      lVar19 = 0;
      do {
        uVar20 = *(ulong *)((long)local_100 + lVar19 + 0x58);
        uVar21 = (uVar20 ^ *(ulong *)((long)local_c60 + lVar19)) & uVar4;
        *(ulong *)((long)local_c60 + lVar19) = uVar21 ^ *(ulong *)((long)local_c60 + lVar19);
        *(ulong *)((long)local_100 + lVar19 + 0x58) = uVar21 ^ uVar20;
        lVar19 = lVar19 + 8;
      } while (lVar19 != 0x58);
      lVar19 = 0;
      do {
        *(ulong *)((long)local_100 + lVar19 + 0x58) =
             *(ulong *)((long)local_100 + lVar19 + 0x58) ^
             *(ulong *)((long)local_c60 + lVar19) & uVar15;
        lVar19 = lVar19 + 8;
      } while (lVar19 != 0x58);
      uVar12 = ((uint)uVar4 & -uVar12 | ~(uint)uVar4 & uVar12) + 1;
      lVar14 = lVar14 + 1;
    } while (lVar14 != 0x577);
    if (uVar12 == 0) {
      if ((local_100[0] & 1) != 0) {
        puVar3 = puVar9 + 0x4c8;
        puVar17 = local_c60;
        FUN_1002f9d70(local_c60,local_c60);
        lVar14 = 0;
        iVar13 = 0;
        uVar15 = local_c60[0];
        do {
          *(ushort *)((long)puVar3 + lVar14) = (ushort)uVar15 & 1;
          iVar13 = iVar13 + 1;
          if (iVar13 == 0x40) {
            iVar13 = 0;
            puVar17 = puVar17 + 1;
            uVar15 = *puVar17;
          }
          else {
            uVar15 = uVar15 >> 1;
          }
          lVar14 = lVar14 + 2;
        } while (lVar14 != 0x57a);
        *(undefined2 *)((long)puVar9 + 0x2bbe) = 0;
        *(undefined4 *)((long)puVar9 + 0x2bba) = 0;
        FUN_1002f9e14(puVar3);
        iVar13 = 4;
        do {
          FUN_1002f90c4(puVar9,local_c60,local_6e0,puVar3);
          local_c60[0] = CONCAT62(local_c60[0]._2_6_,(short)local_c60[0] + 2);
          FUN_1002f90c4(puVar9,puVar3,puVar3,local_c60);
          iVar13 = iVar13 + -1;
        } while (iVar13 != 0);
        FUN_1002f9e14(puVar3);
        FUN_1002f90c4(puVar9,uVar1,puVar3,puVar9 + 0x368);
        FUN_1002f90c4(puVar9,uVar1,uVar1,puVar9 + 0x368);
        lVar14 = 0;
        do {
          *(ushort *)(uVar1 + lVar14) = *(ushort *)(uVar1 + lVar14) & 0x1fff;
          lVar14 = lVar14 + 2;
        } while (lVar14 != 0x57a);
        FUN_1002f90c4(puVar9,uVar2 + 0x160,puVar3,puVar9 + 0x2b8);
        FUN_1002f90c4(puVar9,uVar2 + 0x160,uVar2 + 0x160,puVar9 + 0x2b8);
        lVar14 = 0x160;
        do {
          *(ushort *)(uVar2 + lVar14) = *(ushort *)(uVar2 + lVar14) & 0x1fff;
          lVar14 = lVar14 + 2;
        } while (lVar14 != 0x6da);
        FUN_1002fc508(local_c68);
        return 1;
      }
      goto LAB_1002f8f64;
    }
  }
  else {
    FUN_10032f150();
LAB_1002f8f5c:
    FUN_10032f174();
  }
  FUN_10032f198();
LAB_1002f8f64:
                    /* WARNING: Subroutine does not return */
  FUN_10032f1c0();
}

