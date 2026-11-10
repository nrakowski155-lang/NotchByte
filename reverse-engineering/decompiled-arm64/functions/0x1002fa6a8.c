// rea decompile_all
// name: FUN_1002fa6a8
// address: 0x1002fa6a8
// body: available
// range: 0x1002fa6a8-0x1002fa907 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002fa904 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1002fa6a8(ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong *puVar12;
  ulong uVar13;
  ulong uVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  ulong local_40 [5];
  long local_18;
  
  auVar8 = _DAT_10066af90;
  auVar7 = _DAT_10066af80;
  auVar6 = _DAT_10066af70;
  auVar5 = _DAT_10066af60;
  auVar4 = _DAT_10066af50;
  auVar3 = _DAT_10066af40;
  lVar9 = 0;
  local_18 = *(long *)PTR____stack_chk_guard_1006fe318;
  do {
    lVar10 = 0;
    do {
      puVar12 = (ulong *)((long)param_1 + lVar10);
      *(ulong *)((long)local_40 + lVar10) =
           puVar12[5] ^ *puVar12 ^ puVar12[10] ^ puVar12[0xf] ^ puVar12[0x14];
      lVar10 = lVar10 + 8;
    } while (lVar10 != 0x28);
    uVar11 = 0;
    puVar12 = param_1;
    do {
      lVar10 = 0;
      uVar14 = 4;
      if (uVar11 != 0) {
        uVar14 = (ulong)((int)uVar11 - 1);
      }
      uVar13 = local_40[uVar14];
      uVar11 = uVar11 + 1;
      uVar14 = 0;
      if (uVar11 != 5) {
        uVar14 = uVar11 & 0xffffffff;
      }
      uVar14 = local_40[uVar14];
      do {
        *(ulong *)((long)puVar12 + lVar10) =
             uVar13 ^ (uVar14 >> 0x3f | uVar14 << 1) ^ *(ulong *)((long)puVar12 + lVar10);
        lVar10 = lVar10 + 0x28;
      } while (lVar10 != 200);
      puVar12 = puVar12 + 1;
    } while (uVar11 != 5);
    lVar10 = 0;
    uVar14 = param_1[0xc];
    uVar11 = param_1[0x11];
    uVar13 = param_1[0x12];
    param_1[0x11] = param_1[0xb] >> 0x36 | param_1[0xb] << 10;
    param_1[0x12] = uVar11 >> 0x31 | uVar11 << 0xf;
    auVar17 = *(undefined1 (*) [16])(param_1 + 4);
    uVar1 = param_1[0x16];
    uVar11 = param_1[0x17];
    param_1[4] = param_1[0x18] >> 0x32 | param_1[0x18] << 0xe;
    param_1[5] = param_1[3] >> 0x24 | param_1[3] << 0x1c;
    uVar2 = param_1[0x10];
    param_1[3] = uVar13 >> 0x2b | uVar13 << 0x15;
    param_1[0x17] = param_1[0xf] >> 0x17 | param_1[0xf] << 0x29;
    param_1[0x18] = param_1[0x15] >> 0x3e | param_1[0x15] << 2;
    param_1[0xc] = param_1[0xd] >> 0x27 | param_1[0xd] << 0x19;
    auVar16 = NEON_ushl(auVar17,auVar3,8);
    auVar15 = NEON_ushl(auVar17,auVar4,8);
    auVar17 = *(undefined1 (*) [16])(param_1 + 0x13);
    param_1[0x13] = uVar11 >> 8 | uVar11 << 0x38;
    param_1[0x14] = param_1[2] >> 2 | param_1[2] << 0x3e;
    param_1[0x15] = param_1[8] >> 9 | param_1[8] << 0x37;
    param_1[0x16] = param_1[0xe] >> 0x19 | param_1[0xe] << 0x27;
    uVar11 = param_1[6];
    *(byte *)(param_1 + 0x10) = auVar15[8] | auVar16[8];
    *(byte *)((long)param_1 + 0x81) = auVar15[9] | auVar16[9];
    *(byte *)((long)param_1 + 0x82) = auVar15[10] | auVar16[10];
    *(byte *)((long)param_1 + 0x83) = auVar15[0xb] | auVar16[0xb];
    *(byte *)((long)param_1 + 0x84) = auVar15[0xc] | auVar16[0xc];
    *(byte *)((long)param_1 + 0x85) = auVar15[0xd] | auVar16[0xd];
    *(byte *)((long)param_1 + 0x86) = auVar15[0xe] | auVar16[0xe];
    *(byte *)((long)param_1 + 0x87) = auVar15[0xf] | auVar16[0xf];
    *(byte *)(param_1 + 0xf) = auVar15[0] | auVar16[0];
    *(byte *)((long)param_1 + 0x79) = auVar15[1] | auVar16[1];
    *(byte *)((long)param_1 + 0x7a) = auVar15[2] | auVar16[2];
    *(byte *)((long)param_1 + 0x7b) = auVar15[3] | auVar16[3];
    *(byte *)((long)param_1 + 0x7c) = auVar15[4] | auVar16[4];
    *(byte *)((long)param_1 + 0x7d) = auVar15[5] | auVar16[5];
    *(byte *)((long)param_1 + 0x7e) = auVar15[6] | auVar16[6];
    *(byte *)((long)param_1 + 0x7f) = auVar15[7] | auVar16[7];
    auVar15 = NEON_ushl(auVar17,auVar5,8);
    auVar16 = NEON_ushl(auVar17,auVar6,8);
    auVar17 = *(undefined1 (*) [16])(param_1 + 9);
    param_1[10] = param_1[1] >> 0x3f | param_1[1] << 1;
    param_1[0xb] = param_1[7] >> 0x3a | param_1[7] << 6;
    *(byte *)(param_1 + 0xe) = auVar16[8] | auVar15[8];
    *(byte *)((long)param_1 + 0x71) = auVar16[9] | auVar15[9];
    *(byte *)((long)param_1 + 0x72) = auVar16[10] | auVar15[10];
    *(byte *)((long)param_1 + 0x73) = auVar16[0xb] | auVar15[0xb];
    *(byte *)((long)param_1 + 0x74) = auVar16[0xc] | auVar15[0xc];
    *(byte *)((long)param_1 + 0x75) = auVar16[0xd] | auVar15[0xd];
    *(byte *)((long)param_1 + 0x76) = auVar16[0xe] | auVar15[0xe];
    *(byte *)((long)param_1 + 0x77) = auVar16[0xf] | auVar15[0xf];
    *(byte *)(param_1 + 0xd) = auVar16[0] | auVar15[0];
    *(byte *)((long)param_1 + 0x69) = auVar16[1] | auVar15[1];
    *(byte *)((long)param_1 + 0x6a) = auVar16[2] | auVar15[2];
    *(byte *)((long)param_1 + 0x6b) = auVar16[3] | auVar15[3];
    *(byte *)((long)param_1 + 0x6c) = auVar16[4] | auVar15[4];
    *(byte *)((long)param_1 + 0x6d) = auVar16[5] | auVar15[5];
    *(byte *)((long)param_1 + 0x6e) = auVar16[6] | auVar15[6];
    *(byte *)((long)param_1 + 0x6f) = auVar16[7] | auVar15[7];
    param_1[8] = uVar2 >> 0x13 | uVar2 << 0x2d;
    param_1[9] = uVar1 >> 3 | uVar1 << 0x3d;
    auVar15 = NEON_ushl(auVar17,auVar7,8);
    auVar17 = NEON_ushl(auVar17,auVar8,8);
    *(byte *)(param_1 + 7) = auVar17[8] | auVar15[8];
    *(byte *)((long)param_1 + 0x39) = auVar17[9] | auVar15[9];
    *(byte *)((long)param_1 + 0x3a) = auVar17[10] | auVar15[10];
    *(byte *)((long)param_1 + 0x3b) = auVar17[0xb] | auVar15[0xb];
    *(byte *)((long)param_1 + 0x3c) = auVar17[0xc] | auVar15[0xc];
    *(byte *)((long)param_1 + 0x3d) = auVar17[0xd] | auVar15[0xd];
    *(byte *)((long)param_1 + 0x3e) = auVar17[0xe] | auVar15[0xe];
    *(byte *)((long)param_1 + 0x3f) = auVar17[0xf] | auVar15[0xf];
    *(byte *)(param_1 + 6) = auVar17[0] | auVar15[0];
    *(byte *)((long)param_1 + 0x31) = auVar17[1] | auVar15[1];
    *(byte *)((long)param_1 + 0x32) = auVar17[2] | auVar15[2];
    *(byte *)((long)param_1 + 0x33) = auVar17[3] | auVar15[3];
    *(byte *)((long)param_1 + 0x34) = auVar17[4] | auVar15[4];
    *(byte *)((long)param_1 + 0x35) = auVar17[5] | auVar15[5];
    *(byte *)((long)param_1 + 0x36) = auVar17[6] | auVar15[6];
    *(byte *)((long)param_1 + 0x37) = auVar17[7] | auVar15[7];
    param_1[1] = uVar11 >> 0x14 | uVar11 << 0x2c;
    param_1[2] = uVar14 >> 0x15 | uVar14 << 0x2b;
    do {
      puVar12 = (ulong *)((long)param_1 + lVar10);
      uVar11 = *puVar12;
      auVar17 = *(undefined1 (*) [16])(puVar12 + 3);
      auVar15 = *(undefined1 (*) [16])(puVar12 + 1);
      auVar16 = NEON_ext(auVar15,auVar17,8,1);
      bVar18 = (byte)(uVar11 >> 8);
      bVar19 = (byte)(uVar11 >> 0x10);
      bVar20 = (byte)(uVar11 >> 0x18);
      bVar21 = (byte)(uVar11 >> 0x20);
      bVar22 = (byte)(uVar11 >> 0x28);
      bVar23 = (byte)(uVar11 >> 0x30);
      bVar24 = (byte)(uVar11 >> 0x38);
      *(byte *)(puVar12 + 1) = auVar15[0] | auVar16[8] & ~auVar15[8];
      *(byte *)((long)puVar12 + 9) = auVar15[1] | auVar16[9] & ~auVar15[9];
      *(byte *)((long)puVar12 + 10) = auVar15[2] | auVar16[10] & ~auVar15[10];
      *(byte *)((long)puVar12 + 0xb) = auVar15[3] | auVar16[0xb] & ~auVar15[0xb];
      *(byte *)((long)puVar12 + 0xc) = auVar15[4] | auVar16[0xc] & ~auVar15[0xc];
      *(byte *)((long)puVar12 + 0xd) = auVar15[5] | auVar16[0xd] & ~auVar15[0xd];
      *(byte *)((long)puVar12 + 0xe) = auVar15[6] | auVar16[0xe] & ~auVar15[0xe];
      *(byte *)((long)puVar12 + 0xf) = auVar15[7] | auVar16[0xf] & ~auVar15[0xf];
      *(byte *)puVar12 = (byte)uVar11 | auVar16[0] & ~auVar15[0];
      *(byte *)((long)puVar12 + 1) = bVar18 | auVar16[1] & ~auVar15[1];
      *(byte *)((long)puVar12 + 2) = bVar19 | auVar16[2] & ~auVar15[2];
      *(byte *)((long)puVar12 + 3) = bVar20 | auVar16[3] & ~auVar15[3];
      *(byte *)((long)puVar12 + 4) = bVar21 | auVar16[4] & ~auVar15[4];
      *(byte *)((long)puVar12 + 5) = bVar22 | auVar16[5] & ~auVar15[5];
      *(byte *)((long)puVar12 + 6) = bVar23 | auVar16[6] & ~auVar15[6];
      *(byte *)((long)puVar12 + 7) = bVar24 | auVar16[7] & ~auVar15[7];
      puVar12[3] = CONCAT17(auVar16[0xf] | bVar24 & ~auVar17[0xf],
                            CONCAT16(auVar16[0xe] | bVar23 & ~auVar17[0xe],
                                     CONCAT15(auVar16[0xd] | bVar22 & ~auVar17[0xd],
                                              CONCAT14(auVar16[0xc] | bVar21 & ~auVar17[0xc],
                                                       CONCAT13(auVar16[0xb] |
                                                                bVar20 & ~auVar17[0xb],
                                                                CONCAT12(auVar16[10] |
                                                                         bVar19 & ~auVar17[10],
                                                                         CONCAT11(auVar16[9] |
                                                                                  bVar18 & ~auVar17[
                                                  9],auVar16[8] | (byte)uVar11 & ~auVar17[8])))))));
      puVar12[2] = CONCAT17(auVar16[7] | auVar17[0xf] & ~auVar17[7],
                            CONCAT16(auVar16[6] | auVar17[0xe] & ~auVar17[6],
                                     CONCAT15(auVar16[5] | auVar17[0xd] & ~auVar17[5],
                                              CONCAT14(auVar16[4] | auVar17[0xc] & ~auVar17[4],
                                                       CONCAT13(auVar16[3] |
                                                                auVar17[0xb] & ~auVar17[3],
                                                                CONCAT12(auVar16[2] |
                                                                         auVar17[10] & ~auVar17[2],
                                                                         CONCAT11(auVar16[1] |
                                                                                  auVar17[9] &
                                                                                  ~auVar17[1],
                                                                                  auVar16[0] |
                                                                                  auVar17[8] &
                                                                                  ~auVar17[0])))))))
      ;
      puVar12[4] = auVar17._8_8_ ^ auVar15._0_8_ & (uVar11 ^ 0xffffffffffffffff);
      lVar10 = lVar10 + 0x28;
    } while (lVar10 != 200);
    *param_1 = *param_1 ^ (&DAT_100667488)[lVar9];
    lVar9 = lVar9 + 1;
  } while (lVar9 != 0x18);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_18) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

