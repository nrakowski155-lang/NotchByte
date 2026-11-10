// rea decompile_all
// name: FUN_1002fb3e8
// address: 0x1002fb3e8
// body: available
// range: 0x1002fb3e8-0x1002fb6c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002fb6c4 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002fb3e8(undefined8 param_1,long param_2,long param_3)

{
  byte bVar1;
  byte *pbVar2;
  uint6 uVar3;
  int iVar4;
  uint6 uVar5;
  int iVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  bool bVar15;
  short sVar16;
  undefined1 *puVar17;
  long lVar18;
  long lVar19;
  byte bVar20;
  uint uVar21;
  uint uVar23;
  ulong uVar22;
  uint uVar24;
  undefined8 uVar25;
  uint uVar27;
  undefined8 uVar26;
  undefined1 auVar28 [16];
  byte local_a98 [32];
  undefined8 local_a78;
  undefined8 uStack_a70;
  undefined8 local_a68;
  undefined8 uStack_a60;
  short local_a58 [4];
  undefined8 auStack_a50 [3];
  undefined1 auStack_a38 [480];
  short local_858 [4];
  undefined8 auStack_850 [3];
  undefined1 auStack_838 [480];
  undefined1 local_658 [1536];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  lVar18 = param_2;
  lVar19 = 0;
  do {
    puVar17 = local_658 + lVar19;
    FUN_1002fbe9c(puVar17,lVar18,10);
    if ((int)puVar17 == 0) break;
    lVar18 = lVar18 + 0x140;
    bVar15 = lVar19 != 0x400;
    lVar19 = lVar19 + 0x200;
  } while (bVar15);
  lVar18 = 0;
  puVar17 = local_658;
  do {
    lVar19 = 0;
    do {
      uVar25 = *(undefined8 *)((long)(puVar17 + lVar19) + 8);
      auVar28 = NEON_umull(*(undefined8 *)(puVar17 + lVar19),0xd010d010d010d01,2);
      uVar21 = (uint)(ushort)uVar25 * 0xd01;
      uVar23 = (uint)(ushort)((ulong)uVar25 >> 0x10) * 0xd01;
      uVar24 = (uint)(ushort)((ulong)uVar25 >> 0x20) * 0xd01;
      uVar27 = (uint)(ushort)((ulong)uVar25 >> 0x30) * 0xd01;
      iVar4 = (uint)((byte)(uVar23 >> 9) & 1) + (uVar23 >> 10);
      iVar6 = (uint)((byte)(auVar28._4_4_ >> 9) & 1) + (auVar28._4_4_ >> 10);
      uVar3 = CONCAT15((char)((uint)iVar4 >> 8),
                       CONCAT14((char)iVar4,(uint)((byte)(uVar21 >> 9) & 1) + (uVar21 >> 10))) &
              0xffff0000ffff;
      uVar5 = CONCAT15((char)((uint)iVar6 >> 8),
                       CONCAT14((char)iVar6,
                                (uint)((byte)(auVar28._0_4_ >> 9) & 1) + (auVar28._0_4_ >> 10))) &
              0xffff0000ffff;
      *(ulong *)((long)(puVar17 + lVar19) + 8) =
           CONCAT26((ushort)((byte)(uVar27 >> 9) & 1) + (short)(uVar27 >> 10),
                    CONCAT24((ushort)((byte)(uVar24 >> 9) & 1) + (short)(uVar24 >> 10),
                             CONCAT22((short)(uVar3 >> 0x20),(short)uVar3)));
      *(ulong *)(puVar17 + lVar19) =
           CONCAT26((ushort)((byte)(auVar28._12_4_ >> 9) & 1) + (short)(auVar28._12_4_ >> 10),
                    CONCAT24((ushort)((byte)(auVar28._8_4_ >> 9) & 1) + (short)(auVar28._8_4_ >> 10)
                             ,CONCAT22((short)(uVar5 >> 0x20),(short)uVar5)));
      lVar19 = lVar19 + 0x10;
    } while (lVar19 != 0x200);
    lVar18 = lVar18 + 1;
    puVar17 = puVar17 + 0x200;
  } while (lVar18 != 3);
  FUN_1002fad20(local_658);
  FUN_1002fbe9c(local_858,param_2 + 0x3c0,4);
  lVar18 = 0;
  do {
    uVar25 = *(undefined8 *)((long)auStack_850 + lVar18);
    auVar28 = NEON_umull(*(undefined8 *)((long)auStack_850 + lVar18 + -8),0xd010d010d010d01,2);
    uVar21 = (uint)(ushort)uVar25 * 0xd01;
    uVar23 = (uint)(ushort)((ulong)uVar25 >> 0x10) * 0xd01;
    uVar24 = (uint)(ushort)((ulong)uVar25 >> 0x20) * 0xd01;
    uVar27 = (uint)(ushort)((ulong)uVar25 >> 0x30) * 0xd01;
    iVar4 = (uint)((byte)(uVar23 >> 3) & 1) + (uVar23 >> 4);
    iVar6 = (uint)((byte)(auVar28._4_4_ >> 3) & 1) + (auVar28._4_4_ >> 4);
    uVar3 = CONCAT15((char)((uint)iVar4 >> 8),
                     CONCAT14((char)iVar4,(uint)((byte)(uVar21 >> 3) & 1) + (uVar21 >> 4))) &
            0xffff0000ffff;
    uVar5 = CONCAT15((char)((uint)iVar6 >> 8),
                     CONCAT14((char)iVar6,
                              (uint)((byte)(auVar28._0_4_ >> 3) & 1) + (auVar28._0_4_ >> 4))) &
            0xffff0000ffff;
    *(ulong *)((long)auStack_850 + lVar18) =
         CONCAT26((ushort)((byte)(uVar27 >> 3) & 1) + (short)(uVar27 >> 4),
                  CONCAT24((ushort)((byte)(uVar24 >> 3) & 1) + (short)(uVar24 >> 4),
                           CONCAT22((short)(uVar3 >> 0x20),(short)uVar3)));
    *(ulong *)((long)auStack_850 + lVar18 + -8) =
         CONCAT26((ushort)((byte)(auVar28._12_4_ >> 3) & 1) + (short)(auVar28._12_4_ >> 4),
                  CONCAT24((ushort)((byte)(auVar28._8_4_ >> 3) & 1) + (short)(auVar28._8_4_ >> 4),
                           CONCAT22((short)(uVar5 >> 0x20),(short)uVar5)));
    lVar18 = lVar18 + 0x10;
  } while (lVar18 != 0x200);
  FUN_1002fbb90(local_a58,param_3 + 0x1840,local_658);
  FUN_1002fbc64(local_a58);
  lVar18 = 0;
  do {
    sVar16 = (*(short *)((long)auStack_850 + lVar18 + -8) - *(short *)((long)local_a58 + lVar18)) +
             0xd01;
    FUN_1002fba88();
    *(short *)((long)auStack_850 + lVar18 + -8) = sVar16;
    lVar18 = lVar18 + 2;
  } while (lVar18 != 0x200);
  FUN_1002fbd84(local_858,1);
  lVar18 = 0;
  do {
    uVar26 = auStack_850[lVar18 * 2];
    uVar25 = auStack_850[lVar18 * 2 + -1];
    uVar22 = NEON_ushl(CONCAT17((char)((ulong)uVar26 >> 0x30),
                                CONCAT16((char)((ulong)uVar26 >> 0x20),
                                         CONCAT15((char)((ulong)uVar26 >> 0x10),
                                                  CONCAT14((char)uVar26,
                                                           CONCAT13((char)((ulong)uVar25 >> 0x30),
                                                                    CONCAT12((char)((ulong)uVar25 >>
                                                                                   0x20),
                                                                             CONCAT11((char)((ulong)
                                                  uVar25 >> 0x10),(char)uVar25))))))) &
                       0x101010101010101,0x706050403020100,1);
    uVar22 = uVar22 | uVar22 >> 0x20;
    uVar21 = (uint)uVar22 | (uint)(uVar22 >> 0x10);
    local_a98[lVar18] = (byte)uVar21 | (byte)(uVar21 >> 8);
    lVar18 = lVar18 + 1;
  } while (lVar18 != 0x20);
  uStack_a70 = *(undefined8 *)(param_3 + 0x628);
  local_a78 = *(undefined8 *)(param_3 + 0x620);
  uStack_a60 = *(undefined8 *)(param_3 + 0x638);
  local_a68 = *(undefined8 *)(param_3 + 0x630);
  FUN_1002fa358(local_858,0x40,local_a98,0x40,1);
  FUN_1002fb054(local_658,param_3,local_a98,auStack_838);
  lVar19 = param_2;
  FUN_1002fc604(param_2,local_658,0x440);
  lVar18 = 0;
  bVar1 = 0xff;
  if ((int)lVar19 != 0) {
    bVar1 = 0;
  }
  bVar20 = ~bVar1;
  do {
    uVar26 = *(undefined8 *)((long)auStack_850 + lVar18);
    uVar25 = *(undefined8 *)((long)auStack_850 + lVar18 + -8);
    pbVar2 = (byte *)(param_3 + 0x1e40 + lVar18);
    bVar7 = *pbVar2;
    bVar8 = pbVar2[1];
    bVar9 = pbVar2[2];
    bVar10 = pbVar2[3];
    bVar11 = pbVar2[4];
    bVar12 = pbVar2[5];
    bVar13 = pbVar2[6];
    bVar14 = pbVar2[7];
    *(ulong *)((long)auStack_a50 + lVar18) =
         CONCAT17(bVar1 & (byte)((ulong)uVar26 >> 0x38) | bVar20 & pbVar2[0xf],
                  CONCAT16(bVar1 & (byte)((ulong)uVar26 >> 0x30) | bVar20 & pbVar2[0xe],
                           CONCAT15(bVar1 & (byte)((ulong)uVar26 >> 0x28) | bVar20 & pbVar2[0xd],
                                    CONCAT14(bVar1 & (byte)((ulong)uVar26 >> 0x20) |
                                             bVar20 & pbVar2[0xc],
                                             CONCAT13(bVar1 & (byte)((ulong)uVar26 >> 0x18) |
                                                      bVar20 & pbVar2[0xb],
                                                      CONCAT12(bVar1 & (byte)((ulong)uVar26 >> 0x10)
                                                               | bVar20 & pbVar2[10],
                                                               CONCAT11(bVar1 & (byte)((ulong)uVar26
                                                                                      >> 8) |
                                                                        bVar20 & pbVar2[9],
                                                                        bVar1 & (byte)uVar26 |
                                                                        bVar20 & pbVar2[8])))))));
    *(ulong *)((long)local_a58 + lVar18) =
         CONCAT17(bVar1 & (byte)((ulong)uVar25 >> 0x38) | bVar20 & bVar14,
                  CONCAT16(bVar1 & (byte)((ulong)uVar25 >> 0x30) | bVar20 & bVar13,
                           CONCAT15(bVar1 & (byte)((ulong)uVar25 >> 0x28) | bVar20 & bVar12,
                                    CONCAT14(bVar1 & (byte)((ulong)uVar25 >> 0x20) | bVar20 & bVar11
                                             ,CONCAT13(bVar1 & (byte)((ulong)uVar25 >> 0x18) |
                                                       bVar20 & bVar10,
                                                       CONCAT12(bVar1 & (byte)((ulong)uVar25 >> 0x10
                                                                              ) | bVar20 & bVar9,
                                                                CONCAT11(bVar1 & (byte)((ulong)
                                                  uVar25 >> 8) | bVar20 & bVar8,
                                                  bVar1 & (byte)uVar25 | bVar20 & bVar7)))))));
    lVar18 = lVar18 + 0x10;
  } while (lVar18 != 0x20);
  FUN_1002fa358(auStack_a38,0x20,param_2,0x440,0);
  FUN_1002fa358(param_1,0x20,local_a58,0x40,3);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

