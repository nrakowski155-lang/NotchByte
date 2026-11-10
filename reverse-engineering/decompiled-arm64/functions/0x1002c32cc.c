// rea decompile_all
// name: FUN_1002c32cc
// address: 0x1002c32cc
// body: available
// range: 0x1002c32cc-0x1002c34eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002c32cc(long param_1,long param_2,undefined1 (*param_3) [16])

{
  undefined1 (*pauVar1) [16];
  byte *pbVar2;
  byte *pbVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  long lVar11;
  long lVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  long lVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar23;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar51;
  uint6 uVar44;
  byte bVar47;
  byte bVar48;
  byte bVar49;
  byte bVar50;
  byte bVar52;
  ulong uVar45;
  byte bVar53;
  long lVar46;
  byte bVar54;
  byte bVar62;
  uint6 uVar55;
  byte bVar58;
  byte bVar59;
  byte bVar60;
  byte bVar61;
  byte bVar63;
  ulong uVar56;
  byte bVar64;
  long lVar57;
  byte bVar65;
  byte bVar71;
  byte bVar72;
  byte bVar73;
  byte bVar74;
  byte bVar75;
  uint7 uVar66;
  byte bVar77;
  undefined1 auVar68 [16];
  byte bVar76;
  undefined1 auVar70 [16];
  uint7 uVar78;
  undefined1 auVar79 [16];
  uint7 uVar80;
  long lVar81;
  byte bVar86;
  long lVar87;
  undefined1 auVar83 [16];
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar67 [16];
  undefined1 auVar69 [16];
  undefined1 auVar82 [15];
  
  lVar17 = 0;
  lVar19 = param_1 + param_2 * 0x40;
  do {
    *(ulong *)(*param_3 + lVar17) = *(ulong *)(lVar19 + lVar17) ^ *(ulong *)(*param_3 + lVar17);
    lVar17 = lVar17 + 8;
  } while (lVar17 != 0x40);
  lVar17 = 0;
  do {
    pbVar2 = *param_3 + lVar17;
    bVar24 = pbVar2[5];
    bVar25 = pbVar2[7];
    bVar26 = pbVar2[9];
    bVar27 = pbVar2[10];
    bVar28 = pbVar2[0xc];
    bVar29 = pbVar2[0xd];
    bVar30 = pbVar2[0xe];
    bVar31 = pbVar2[0xf];
    uVar78 = CONCAT16(pbVar2[6],
                      (uint6)(CONCAT14(pbVar2[4],
                                       (uint)(CONCAT12(pbVar2[2],(ushort)(*pbVar2 & 0xf)) & 0xfffff)
                                      ) & 0xfffffffff)) & 0xfffffffffffff;
    uVar80 = CONCAT16(pbVar2[6],
                      (uint6)(CONCAT14(pbVar2[4],
                                       (uint)(CONCAT12(pbVar2[2],(ushort)(*pbVar2 & 0xf0)) &
                                             0xf0ffff)) & 0xf0ffffffff)) & 0xf0ffffffffffff;
    bVar86 = pbVar2[8] & 0xf0;
    auVar82._0_10_ = (unkuint10)bVar86 << 0x40;
    auVar82[10] = bVar27 & 0xf0;
    auVar82[0xb] = 0;
    auVar82[0xc] = bVar28 & 0xf0;
    auVar82[0xd] = 0;
    auVar82[0xe] = bVar30 & 0xf0;
    uVar66 = (uint7)(CONCAT15(bVar24,(uint5)(CONCAT13(pbVar2[3],(uint3)(pbVar2[1] & 0xf0) << 8) &
                                            0xf0ffffff)) & 0xf0ffffffffff);
    auVar67._0_8_ = CONCAT17(bVar25,uVar66) & 0xf0ffffffffffffff;
    auVar67[8] = 0;
    auVar67[9] = bVar26 & 0xf0;
    auVar67[10] = 0;
    auVar67[0xb] = pbVar2[0xb] & 0xf0;
    auVar67[0xc] = 0;
    auVar67[0xd] = bVar29 & 0xf0;
    auVar67[0xe] = 0;
    auVar67[0xf] = bVar31 & 0xf0;
    lVar46 = (ulong)(uint6)uVar80 * 0x10000 + (ulong)(uVar80 >> 0x30);
    lVar57 = (ulong)(CONCAT16(bVar28,(uint6)(CONCAT12(bVar27,(ushort)bVar86) & 0xf0ffff) << 0x10) &
                    0xf0ffffffffffff) + (ulong)(auVar82._8_7_ >> 0x30);
    lVar81 = (CONCAT17(bVar25,(uint7)(CONCAT15(bVar24,(uint5)(CONCAT13(pbVar2[3],
                                                                       (uint3)(pbVar2[1] & 0xf) << 8
                                                                      ) & 0xfffffff)) &
                                     0xfffffffffff)) << 0x20) +
             ((CONCAT17(bVar25,(uint7)(((uint6)bVar24 & 0xf) << 0x28)) & 0xfffffffffffffff) >> 0x20)
    ;
    lVar87 = (CONCAT17(bVar31,(uint7)(CONCAT15(bVar29,(uint5)(CONCAT13(pbVar2[0xb],
                                                                       (uint3)(bVar26 & 0xf) << 8) &
                                                             0xfffffff)) & 0xfffffffffff)) << 0x20)
             + ((CONCAT17(bVar31,(uint7)(((uint6)bVar29 & 0xf) << 0x28)) & 0xfffffffffffffff) >>
               0x20);
    lVar11 = ((ulong)uVar66 << 0x30) + (auVar67._0_8_ >> 0x10);
    lVar12 = (((ulong)bVar26 & 0xf0) << 0x38) + (auVar67._8_8_ >> 0x10);
    pbVar3 = *param_3 + lVar17;
    pbVar3[8] = pbVar2[8] & 0xf | (byte)lVar12 | (byte)lVar57;
    pbVar3[9] = (byte)((ulong)lVar87 >> 8) | (byte)((ulong)lVar12 >> 8);
    pbVar3[10] = bVar27 & 0xf | (byte)((ulong)lVar12 >> 0x10) | (byte)((ulong)lVar57 >> 0x10);
    pbVar3[0xb] = (byte)((ulong)lVar87 >> 0x18) | (byte)((ulong)lVar12 >> 0x18);
    pbVar3[0xc] = bVar28 & 0xf | (byte)((ulong)lVar12 >> 0x20) | (byte)((ulong)lVar57 >> 0x20);
    pbVar3[0xd] = (byte)((ulong)lVar87 >> 0x28) | (byte)((ulong)lVar12 >> 0x28);
    pbVar3[0xe] = bVar30 & 0xf | (byte)((ulong)lVar57 >> 0x30);
    pbVar3[0xf] = (byte)((ulong)lVar87 >> 0x38) | (byte)((ulong)lVar12 >> 0x38);
    *pbVar3 = (byte)uVar78 | (byte)lVar46;
    pbVar3[1] = (byte)((ulong)lVar81 >> 8) | (byte)((ulong)lVar11 >> 8);
    pbVar3[2] = (byte)(uVar78 >> 0x10) | (byte)((ulong)lVar46 >> 0x10);
    pbVar3[3] = (byte)((ulong)lVar81 >> 0x18) |
                (byte)((ulong)lVar11 >> 0x18) | (byte)((ulong)lVar46 >> 0x18);
    pbVar3[4] = (byte)(uVar78 >> 0x20) | (byte)((ulong)lVar46 >> 0x20);
    pbVar3[5] = (byte)((ulong)lVar81 >> 0x28) |
                (byte)((ulong)lVar11 >> 0x28) | (byte)((ulong)lVar46 >> 0x28);
    pbVar3[6] = (byte)(uVar78 >> 0x30) | (byte)((ulong)lVar46 >> 0x30);
    pbVar3[7] = (byte)((ulong)lVar81 >> 0x38) | (byte)((ulong)lVar11 >> 0x38);
    lVar17 = lVar17 + 0x10;
  } while (lVar17 != 0x40);
  FUN_1002c3c80(param_3);
  FUN_1002c3924(param_3);
  FUN_1002c3c80(param_3);
  while (param_2 = param_2 + -1, param_2 != 0) {
    lVar19 = lVar19 + -0x40;
    lVar17 = 0;
    do {
      *(ulong *)(*param_3 + lVar17) = *(ulong *)(lVar19 + lVar17) ^ *(ulong *)(*param_3 + lVar17);
      lVar17 = lVar17 + 8;
    } while (lVar17 != 0x40);
    auVar67 = *param_3;
    uVar5 = *(ulong *)(param_3[1] + 8);
    bVar31 = (byte)(uVar5 >> 8);
    bVar86 = (byte)(uVar5 >> 0x10);
    bVar32 = (byte)(uVar5 >> 0x18);
    bVar33 = (byte)(uVar5 >> 0x20);
    bVar34 = (byte)(uVar5 >> 0x28);
    bVar35 = (byte)(uVar5 >> 0x30);
    bVar36 = (byte)(uVar5 >> 0x38);
    uVar4 = *(ulong *)param_3[1];
    bVar24 = (byte)(uVar4 >> 8);
    bVar25 = (byte)(uVar4 >> 0x10);
    bVar26 = (byte)(uVar4 >> 0x18);
    bVar27 = (byte)(uVar4 >> 0x20);
    bVar28 = (byte)(uVar4 >> 0x28);
    bVar29 = (byte)(uVar4 >> 0x30);
    bVar30 = (byte)(uVar4 >> 0x38);
    uVar56 = *(ulong *)(param_3[2] + 8);
    uVar45 = *(ulong *)param_3[2];
    pauVar1 = param_3 + 3;
    uVar9 = *(undefined8 *)(param_3[3] + 8);
    bVar37 = (byte)((ulong)uVar9 >> 8);
    bVar38 = (byte)((ulong)uVar9 >> 0x10);
    bVar39 = (byte)((ulong)uVar9 >> 0x18);
    bVar40 = (byte)((ulong)uVar9 >> 0x20);
    bVar41 = (byte)((ulong)uVar9 >> 0x28);
    bVar42 = (byte)((ulong)uVar9 >> 0x30);
    bVar43 = (byte)((ulong)uVar9 >> 0x38);
    uVar8 = *(undefined8 *)*pauVar1;
    auVar6[9] = bVar37;
    auVar6._0_9_ = *(unkbyte9 *)*pauVar1;
    auVar6[10] = bVar38;
    auVar6[0xb] = bVar39;
    auVar6[0xc] = bVar40;
    auVar6[0xd] = bVar41;
    auVar6[0xe] = bVar42;
    auVar6[0xf] = bVar43;
    auVar7[9] = bVar37;
    auVar7._0_9_ = *(unkbyte9 *)*pauVar1;
    auVar7[10] = bVar38;
    auVar7[0xb] = bVar39;
    auVar7[0xc] = bVar40;
    auVar7[0xd] = bVar41;
    auVar7[0xe] = bVar42;
    auVar7[0xf] = bVar43;
    auVar68 = NEON_ext(auVar6,auVar7,8,1);
    uVar20 = auVar67._0_8_;
    auVar79._0_8_ = uVar20 >> 8;
    uVar23 = auVar67._8_8_;
    auVar79._8_8_ = uVar23 >> 8;
    auVar83._0_8_ = uVar20 << 8;
    auVar83._8_8_ = uVar23 << 8;
    auVar13[8] = 0xff;
    auVar13._0_8_ = 0xff00ff00ff00ff;
    auVar13[9] = 0;
    auVar13[10] = 0xff;
    auVar13[0xb] = 0;
    auVar13[0xc] = 0xff;
    auVar13[0xd] = 0;
    auVar13[0xe] = 0xff;
    auVar13[0xf] = 0;
    auVar79 = auVar79 ^ (auVar79 ^ auVar83) & ~auVar13;
    auVar84._0_8_ = auVar68._0_8_ >> 8;
    auVar84._8_8_ = auVar68._8_8_ >> 8;
    auVar10[9] = auVar68[8];
    auVar10._0_9_ = (unkuint9)auVar68._0_7_ << 8;
    auVar10[10] = auVar68[9];
    auVar10[0xb] = auVar68[10];
    auVar10[0xc] = auVar68[0xb];
    auVar10[0xd] = auVar68[0xc];
    auVar10[0xe] = auVar68[0xd];
    auVar10[0xf] = auVar68[0xe];
    auVar14[8] = 0xff;
    auVar14._0_8_ = 0xff00ff00ff00ff;
    auVar14[9] = 0;
    auVar14[10] = 0xff;
    auVar14[0xb] = 0;
    auVar14[0xc] = 0xff;
    auVar14[0xd] = 0;
    auVar14[0xe] = 0xff;
    auVar14[0xf] = 0;
    auVar84 = auVar84 ^ (auVar84 ^ auVar10) & ~auVar14;
    bVar65 = auVar84[0] ^ auVar68[0];
    bVar71 = auVar84[1] ^ auVar68[1];
    bVar72 = auVar84[2] ^ auVar68[2];
    bVar73 = auVar84[3] ^ auVar68[3];
    bVar74 = auVar84[4] ^ auVar68[4];
    bVar75 = auVar84[5] ^ auVar68[5];
    bVar76 = auVar84[6] ^ auVar68[6];
    bVar77 = auVar84[7] ^ auVar68[7];
    auVar69._0_8_ =
         CONCAT17(bVar77,CONCAT16(bVar76,CONCAT15(bVar75,CONCAT14(bVar74,CONCAT13(bVar73,CONCAT12(
                                                  bVar72,CONCAT11(bVar71,bVar65)))))));
    auVar69[8] = auVar84[8] ^ auVar68[8];
    auVar69[9] = auVar84[9] ^ auVar68[9];
    auVar69[10] = auVar84[10] ^ auVar68[10];
    auVar69[0xb] = auVar84[0xb] ^ auVar68[0xb];
    auVar69[0xc] = auVar84[0xc] ^ auVar68[0xc];
    auVar69[0xd] = auVar84[0xd] ^ auVar68[0xd];
    auVar69[0xe] = auVar84[0xe] ^ auVar68[0xe];
    auVar69[0xf] = auVar84[0xf] ^ auVar68[0xf];
    uVar18 = auVar69._0_8_ ^ auVar69._8_8_;
    *(ulong *)*param_3 = auVar69._8_8_ ^ uVar20;
    *(ulong *)(*param_3 + 8) = uVar18 ^ uVar23;
    auVar70._0_8_ = uVar4 >> 8;
    auVar70._8_8_ = uVar5 >> 8;
    auVar85._0_8_ = uVar4 << 8;
    auVar85._8_8_ = uVar5 << 8;
    auVar15[8] = 0xff;
    auVar15._0_8_ = 0xff00ff00ff00ff;
    auVar15[9] = 0;
    auVar15[10] = 0xff;
    auVar15[0xb] = 0;
    auVar15[0xc] = 0xff;
    auVar15[0xd] = 0;
    auVar15[0xe] = 0xff;
    auVar15[0xf] = 0;
    auVar70 = auVar70 ^ (auVar70 ^ auVar85) & ~auVar15;
    bVar47 = (byte)(uVar45 >> 8);
    bVar48 = (byte)(uVar45 >> 0x10);
    bVar49 = (byte)(uVar45 >> 0x18);
    bVar50 = (byte)(uVar45 >> 0x20);
    bVar51 = (byte)(uVar45 >> 0x28);
    bVar52 = (byte)(uVar45 >> 0x30);
    bVar53 = (byte)(uVar45 >> 0x38);
    bVar54 = (byte)uVar56;
    bVar58 = (byte)(uVar56 >> 8);
    bVar59 = (byte)(uVar56 >> 0x10);
    bVar60 = (byte)(uVar56 >> 0x18);
    bVar61 = (byte)(uVar56 >> 0x20);
    bVar62 = (byte)(uVar56 >> 0x28);
    bVar63 = (byte)(uVar56 >> 0x30);
    bVar64 = (byte)(uVar56 >> 0x38);
    param_3[1][8] = auVar67[8] ^ auVar79[8] | (byte)uVar5 | auVar69[8];
    param_3[1][9] = auVar67[9] ^ auVar79[9] | bVar31 | auVar69[9];
    param_3[1][10] = auVar67[10] ^ auVar79[10] | bVar86 | auVar69[10];
    param_3[1][0xb] = auVar67[0xb] ^ auVar79[0xb] | bVar32 | auVar69[0xb];
    param_3[1][0xc] = auVar67[0xc] ^ auVar79[0xc] | bVar33 | auVar69[0xc];
    param_3[1][0xd] = auVar67[0xd] ^ auVar79[0xd] | bVar34 | auVar69[0xd];
    param_3[1][0xe] = auVar67[0xe] ^ auVar79[0xe] | bVar35 | auVar69[0xe];
    param_3[1][0xf] = auVar67[0xf] ^ auVar79[0xf] | bVar36 | auVar69[0xf];
    param_3[1][0] = auVar67[0] ^ auVar79[0] | (byte)uVar4 | bVar65;
    param_3[1][1] = auVar67[1] ^ auVar79[1] | bVar24 | bVar71;
    param_3[1][2] = auVar67[2] ^ auVar79[2] | bVar25 | bVar72;
    param_3[1][3] = auVar67[3] ^ auVar79[3] | bVar26 | bVar73;
    param_3[1][4] = auVar67[4] ^ auVar79[4] | bVar27 | bVar74;
    param_3[1][5] = auVar67[5] ^ auVar79[5] | bVar28 | bVar75;
    param_3[1][6] = auVar67[6] ^ auVar79[6] | bVar29 | bVar76;
    param_3[1][7] = auVar67[7] ^ auVar79[7] | bVar30 | bVar77;
    *(ulong *)(param_3[2] + 8) =
         CONCAT17(auVar70[0xf] ^ bVar77 | bVar36 | bVar64,
                  CONCAT16(auVar70[0xe] ^ bVar76 | bVar35 | bVar63,
                           CONCAT15(auVar70[0xd] ^ bVar75 | bVar34 | bVar62,
                                    CONCAT14(auVar70[0xc] ^ bVar74 | bVar33 | bVar61,
                                             CONCAT13(auVar70[0xb] ^ bVar73 | bVar32 | bVar60,
                                                      CONCAT12(auVar70[10] ^ bVar72 |
                                                               bVar86 | bVar59,
                                                               CONCAT11(auVar70[9] ^ bVar71 |
                                                                        bVar31 | bVar58,
                                                                        auVar70[8] ^ bVar65 |
                                                                        (byte)uVar5 | bVar54)))))));
    *(ulong *)param_3[2] =
         CONCAT17(auVar70[7] ^ (byte)(uVar18 >> 0x38) | bVar30 | bVar53,
                  CONCAT16(auVar70[6] ^ (byte)(uVar18 >> 0x30) | bVar29 | bVar52,
                           CONCAT15(auVar70[5] ^ (byte)(uVar18 >> 0x28) | bVar28 | bVar51,
                                    CONCAT14(auVar70[4] ^ (byte)(uVar18 >> 0x20) | bVar27 | bVar50,
                                             CONCAT13(auVar70[3] ^ (byte)(uVar18 >> 0x18) |
                                                      bVar26 | bVar49,
                                                      CONCAT12(auVar70[2] ^ (byte)(uVar18 >> 0x10) |
                                                               bVar25 | bVar48,
                                                               CONCAT11(auVar70[1] ^
                                                                        (byte)(uVar18 >> 8) |
                                                                        bVar24 | bVar47,
                                                                        auVar70[0] ^ (byte)uVar18 |
                                                                        (byte)uVar4 | (byte)uVar45))
                                                     )))));
    auVar21._0_8_ = uVar45 >> 8;
    auVar21._8_8_ = uVar56 >> 8;
    auVar68[9] = bVar54;
    auVar68._0_9_ = (unkuint9)(uint7)uVar45 << 8;
    auVar68[10] = bVar58;
    auVar68[0xb] = bVar59;
    auVar68[0xc] = bVar60;
    auVar68[0xd] = bVar61;
    auVar68[0xe] = bVar62;
    auVar68[0xf] = bVar63;
    auVar16[8] = 0xff;
    auVar16._0_8_ = 0xff00ff00ff00ff;
    auVar16[9] = 0;
    auVar16[10] = 0xff;
    auVar16[0xb] = 0;
    auVar16[0xc] = 0xff;
    auVar16[0xd] = 0;
    auVar16[0xe] = 0xff;
    auVar16[0xf] = 0;
    auVar21 = auVar21 ^ (auVar21 ^ auVar68) & ~auVar16;
    param_3[3][8] = bVar54 | auVar21[8] | (byte)uVar9;
    param_3[3][9] = bVar58 | auVar21[9] | bVar37;
    param_3[3][10] = bVar59 | auVar21[10] | bVar38;
    param_3[3][0xb] = bVar60 | auVar21[0xb] | bVar39;
    param_3[3][0xc] = bVar61 | auVar21[0xc] | bVar40;
    param_3[3][0xd] = bVar62 | auVar21[0xd] | bVar41;
    param_3[3][0xe] = bVar63 | auVar21[0xe] | bVar42;
    param_3[3][0xf] = bVar64 | auVar21[0xf] | bVar43;
    param_3[3][0] = (byte)uVar45 | auVar21[0] | (byte)uVar8;
    param_3[3][1] = bVar47 | auVar21[1] | (byte)((ulong)uVar8 >> 8);
    param_3[3][2] = bVar48 | auVar21[2] | (byte)((ulong)uVar8 >> 0x10);
    param_3[3][3] = bVar49 | auVar21[3] | (byte)((ulong)uVar8 >> 0x18);
    param_3[3][4] = bVar50 | auVar21[4] | (byte)((ulong)uVar8 >> 0x20);
    param_3[3][5] = bVar51 | auVar21[5] | (byte)((ulong)uVar8 >> 0x28);
    param_3[3][6] = bVar52 | auVar21[6] | (byte)((ulong)uVar8 >> 0x30);
    param_3[3][7] = bVar53 | auVar21[7] | (byte)((ulong)uVar8 >> 0x38);
    FUN_1002c3b50(param_3);
    lVar17 = 0;
    do {
      pbVar2 = *param_3 + lVar17;
      bVar24 = *pbVar2;
      bVar25 = pbVar2[2];
      bVar26 = pbVar2[4];
      bVar27 = pbVar2[6];
      bVar28 = pbVar2[10];
      bVar29 = pbVar2[0xc];
      bVar30 = pbVar2[0xe];
      uVar44 = CONCAT15(pbVar2[5],
                        (uint5)(CONCAT13(pbVar2[3],(uint3)(pbVar2[1] & 0xf) << 8) & 0xfffffff)) &
               0xfffffffffff;
      uVar55 = CONCAT15(pbVar2[0xd],
                        (uint5)(CONCAT13(pbVar2[0xb],(uint3)(pbVar2[9] & 0xf) << 8) & 0xfffffff)) &
               0xfffffffffff;
      uVar4 = CONCAT17(pbVar2[7],
                       (uint7)(CONCAT15(pbVar2[5],
                                        (uint5)(CONCAT13(pbVar2[3],(uint3)(pbVar2[1] & 0xf0) << 8) &
                                               0xf0ffffff)) & 0xf0ffffffffff));
      auVar22._0_8_ = uVar4 & 0xf0ffffffffffffff;
      auVar22[8] = 0;
      auVar22[9] = pbVar2[9] & 0xf0;
      auVar22[10] = 0;
      auVar22[0xb] = pbVar2[0xb] & 0xf0;
      auVar22[0xc] = 0;
      auVar22[0xd] = pbVar2[0xd] & 0xf0;
      auVar22[0xe] = 0;
      auVar22[0xf] = pbVar2[0xf] & 0xf0;
      lVar81 = (ulong)(CONCAT16(bVar27,(uint6)(CONCAT14(bVar26,(uint)(CONCAT12(bVar25,(ushort)(
                                                  bVar24 & 0xf0)) & 0xf0ffff)) & 0xf0ffffffff)) &
                      0xf0ffffffffffff) * 0x10000 + (ulong)(bVar27 & 0xf0);
      lVar87 = (ulong)(CONCAT16(bVar30,(uint6)(CONCAT14(bVar29,(uint)(CONCAT12(bVar28,(ushort)(
                                                  pbVar2[8] & 0xf0)) & 0xf000ff)) & 0xf000ffffff)) &
                      0xf000ffffffffff) * 0x10000 + (ulong)((uint7)bVar30 & 0xf0);
      lVar11 = ((ulong)(uint)uVar44 << 0x20) +
               ((CONCAT17(pbVar2[7],(uint7)uVar44) & 0xfffffffffffffff) >> 0x20);
      lVar12 = ((ulong)(uint)uVar55 << 0x20) +
               ((CONCAT17(pbVar2[0xf],(uint7)uVar55) & 0xfffffffffffffff) >> 0x20);
      lVar46 = (uVar4 << 0x30) + (auVar22._0_8_ >> 0x10);
      lVar57 = (auVar22._8_8_ << 0x30) + (auVar22._8_8_ >> 0x10);
      pbVar3 = *param_3 + lVar17;
      pbVar3[8] = pbVar2[8] & 0xf | (byte)lVar57 | (byte)lVar87;
      pbVar3[9] = (byte)((ulong)lVar12 >> 8) | (byte)((ulong)lVar57 >> 8);
      pbVar3[10] = bVar28 & 0xf | (byte)((ulong)lVar57 >> 0x10) | (byte)((ulong)lVar87 >> 0x10);
      pbVar3[0xb] = (byte)((ulong)lVar12 >> 0x18) |
                    (byte)((ulong)lVar57 >> 0x18) | (byte)((ulong)lVar87 >> 0x18);
      pbVar3[0xc] = bVar29 & 0xf | (byte)((ulong)lVar57 >> 0x20) | (byte)((ulong)lVar87 >> 0x20);
      pbVar3[0xd] = (byte)((ulong)lVar12 >> 0x28) |
                    (byte)((ulong)lVar57 >> 0x28) | (byte)((ulong)lVar87 >> 0x28);
      pbVar3[0xe] = bVar30 & 0xf | (byte)((ulong)lVar57 >> 0x30) | (byte)((ulong)lVar87 >> 0x30);
      pbVar3[0xf] = (byte)((ulong)lVar12 >> 0x38) |
                    (byte)((ulong)lVar57 >> 0x38) | (byte)((ulong)lVar87 >> 0x38);
      *pbVar3 = bVar24 & 0xf | (byte)lVar81;
      pbVar3[1] = (byte)((ulong)lVar11 >> 8) | (byte)((ulong)lVar46 >> 8);
      pbVar3[2] = bVar25 & 0xf | (byte)((ulong)lVar81 >> 0x10);
      pbVar3[3] = (byte)((ulong)lVar11 >> 0x18) |
                  (byte)((ulong)lVar46 >> 0x18) | (byte)((ulong)lVar81 >> 0x18);
      pbVar3[4] = bVar26 & 0xf | (byte)((ulong)lVar81 >> 0x20);
      pbVar3[5] = (byte)((ulong)lVar11 >> 0x28) |
                  (byte)((ulong)lVar46 >> 0x28) | (byte)((ulong)lVar81 >> 0x28);
      pbVar3[6] = bVar27 & 0xf | (byte)((ulong)lVar81 >> 0x30);
      pbVar3[7] = (byte)((ulong)lVar11 >> 0x38) |
                  (byte)((ulong)lVar46 >> 0x38) | (byte)((ulong)lVar81 >> 0x38);
      lVar17 = lVar17 + 0x10;
    } while (lVar17 != 0x40);
    FUN_1002c3c80(param_3);
    FUN_1002c3924(param_3);
    FUN_1002c3c80(param_3);
  }
  lVar17 = 0;
  do {
    *(ulong *)(*param_3 + lVar17) = *(ulong *)(param_1 + lVar17) ^ *(ulong *)(*param_3 + lVar17);
    lVar17 = lVar17 + 8;
  } while (lVar17 != 0x40);
  return;
}

