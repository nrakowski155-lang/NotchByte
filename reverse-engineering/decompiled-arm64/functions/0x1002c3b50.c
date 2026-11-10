// rea decompile_all
// name: FUN_1002c3b50
// address: 0x1002c3b50
// body: available
// range: 0x1002c3b50-0x1002c3c7f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002c3b50(ulong *param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  byte bVar15;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  undefined1 auVar19 [16];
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
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  byte bVar49;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  byte bVar55;
  uint7 uVar16;
  undefined1 auVar17 [12];
  undefined1 auVar18 [16];
  
  uVar13 = *param_1;
  uVar11 = param_1[1];
  uVar7 = param_1[6];
  uVar10 = param_1[7];
  uVar12 = uVar13 >> 4 & 0xfff0fff0fff0fff | (uVar13 & 0xf000f000f000f) << 0xc;
  uVar13 = uVar12 ^ uVar13;
  uVar14 = uVar11 >> 4 & 0xfff0fff0fff0fff | (uVar11 & 0xf000f000f000f) << 0xc;
  uVar11 = uVar14 ^ uVar11;
  uVar6 = uVar7 >> 4 & 0xfff0fff0fff0fff;
  uVar8 = uVar6 | (uVar7 & 0xf000f000f000f) << 0xc;
  uVar7 = uVar8 ^ uVar7;
  uVar9 = uVar10 >> 4 & 0xfff0fff0fff0fff | (uVar10 & 0xf000f000f000f) << 0xc;
  uVar10 = uVar9 ^ uVar10;
  *param_1 = ((uVar13 & 0xff00ff00ff00ff00) >> 8 | (uVar13 & 0xff00ff00ff00ff) << 8) ^
             uVar12 ^ uVar10;
  param_1[1] = uVar13 ^ uVar14 ^
               ((uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8) ^ uVar10;
  auVar1 = *(undefined1 (*) [16])(param_1 + 2);
  uVar12 = param_1[5];
  bVar42 = (byte)(uVar12 >> 0x38);
  uVar13 = param_1[4];
  bVar34 = (byte)(uVar13 >> 0x38);
  auVar43._0_8_ = auVar1._0_8_ >> 4;
  auVar43._8_8_ = auVar1._8_8_ >> 4;
  auVar45._8_2_ = 0xfff;
  auVar45._0_8_ = 0xfff0fff0fff0fff;
  auVar45._10_2_ = 0xfff;
  auVar45._12_2_ = 0xfff;
  auVar45._14_2_ = 0xfff;
  auVar47._0_8_ = auVar1._0_8_ << 0xc;
  auVar47._8_8_ = auVar1._8_8_ << 0xc;
  auVar43 = auVar43 ^ (auVar43 ^ auVar47) & ~auVar45;
  bVar15 = auVar43[0] ^ auVar1[0];
  bVar20 = auVar43[1] ^ auVar1[1];
  bVar21 = auVar43[2] ^ auVar1[2];
  bVar22 = auVar43[3] ^ auVar1[3];
  bVar23 = auVar43[4] ^ auVar1[4];
  bVar24 = auVar43[5] ^ auVar1[5];
  bVar25 = auVar43[6] ^ auVar1[6];
  uVar16 = CONCAT16(bVar25,CONCAT15(bVar24,CONCAT14(bVar23,CONCAT13(bVar22,CONCAT12(bVar21,CONCAT11(
                                                  bVar20,bVar15))))));
  bVar26 = auVar43[7] ^ auVar1[7];
  auVar17._0_8_ = CONCAT17(bVar26,uVar16);
  auVar17[8] = auVar43[8] ^ auVar1[8];
  auVar17[9] = auVar43[9] ^ auVar1[9];
  auVar17[10] = auVar43[10] ^ auVar1[10];
  auVar17[0xb] = auVar43[0xb] ^ auVar1[0xb];
  auVar18[0xc] = auVar43[0xc] ^ auVar1[0xc];
  auVar18._0_12_ = auVar17;
  auVar18[0xd] = auVar43[0xd] ^ auVar1[0xd];
  auVar18[0xe] = auVar43[0xe] ^ auVar1[0xe];
  auVar18[0xf] = auVar43[0xf] ^ auVar1[0xf];
  uVar14 = uVar12 >> 4;
  auVar1[7] = bVar34 >> 4;
  auVar1._0_7_ = (int7)(uVar13 >> 4);
  auVar1[8] = (char)uVar14;
  auVar1[9] = (char)(uVar14 >> 8);
  auVar1[10] = (char)(uVar14 >> 0x10);
  auVar1[0xb] = (char)(uVar14 >> 0x18);
  auVar1[0xc] = (char)(uVar14 >> 0x20);
  auVar1[0xd] = (char)(uVar14 >> 0x28);
  auVar1[0xe] = (char)(uVar14 >> 0x30);
  auVar1[0xf] = bVar42 >> 4;
  auVar3._8_8_ = uVar12 << 0xc;
  auVar3._0_8_ = uVar13 << 0xc;
  auVar46._8_8_ = uVar12 << 0xc;
  auVar46._0_8_ = uVar13 << 0xc;
  auVar46 = auVar46 ^ (auVar3 ^ auVar1) & auVar45;
  bVar27 = auVar46[0] ^ (byte)uVar13;
  bVar28 = auVar46[1] ^ (byte)(uVar13 >> 8);
  bVar29 = auVar46[2] ^ (byte)(uVar13 >> 0x10);
  bVar30 = auVar46[3] ^ (byte)(uVar13 >> 0x18);
  bVar31 = auVar46[4] ^ (byte)(uVar13 >> 0x20);
  bVar32 = auVar46[5] ^ (byte)(uVar13 >> 0x28);
  bVar33 = auVar46[6] ^ (byte)(uVar13 >> 0x30);
  bVar34 = auVar46[7] ^ bVar34;
  bVar35 = auVar46[8] ^ (byte)uVar12;
  bVar36 = auVar46[9] ^ (byte)(uVar12 >> 8);
  bVar37 = auVar46[10] ^ (byte)(uVar12 >> 0x10);
  bVar38 = auVar46[0xb] ^ (byte)(uVar12 >> 0x18);
  bVar39 = auVar46[0xc] ^ (byte)(uVar12 >> 0x20);
  bVar40 = auVar46[0xd] ^ (byte)(uVar12 >> 0x28);
  bVar41 = auVar46[0xe] ^ (byte)(uVar12 >> 0x30);
  bVar42 = auVar46[0xf] ^ bVar42;
  auVar48._0_8_ = auVar18._8_8_ << 8;
  auVar48._8_8_ =
       CONCAT17(bVar34,CONCAT16(bVar33,CONCAT15(bVar32,CONCAT14(bVar31,CONCAT13(bVar30,CONCAT12(
                                                  bVar29,CONCAT11(bVar28,bVar27))))))) << 8;
  auVar2[3] = auVar18[0xc];
  auVar2._0_3_ = auVar17._9_3_;
  auVar2[4] = auVar18[0xd];
  auVar2[5] = auVar18[0xe];
  auVar2[6] = auVar18[0xf];
  auVar2[7] = 0;
  auVar2[8] = bVar28;
  auVar2[9] = bVar29;
  auVar2[10] = bVar30;
  auVar2[0xb] = bVar31;
  auVar2[0xc] = bVar32;
  auVar2[0xd] = bVar33;
  auVar2[0xe] = bVar34;
  auVar2[0xf] = 0;
  auVar4._8_8_ = 0xff00ff00ff00ff;
  auVar4._0_8_ = 0xff00ff00ff00ff;
  auVar48 = auVar48 ^ (auVar48 ^ auVar2) & auVar4;
  bVar49 = (byte)(uVar10 >> 8);
  bVar50 = (byte)(uVar10 >> 0x10);
  bVar51 = (byte)(uVar10 >> 0x18);
  bVar52 = (byte)(uVar10 >> 0x20);
  bVar53 = (byte)(uVar10 >> 0x28);
  bVar54 = (byte)(uVar10 >> 0x30);
  bVar55 = (byte)(uVar10 >> 0x38);
  param_1[2] = ((auVar17._0_8_ & 0xff00ff00ff00ff00) >> 8 | ((ulong)uVar16 & 0xff00ff00ff00ff) << 8)
               ^ auVar43._0_8_ ^ uVar11;
  *(byte *)(param_1 + 4) = auVar48[8] ^ auVar46[0] | (byte)uVar10 | auVar17[8];
  *(byte *)((long)param_1 + 0x21) = auVar48[9] ^ auVar46[1] | bVar49 | auVar17[9];
  *(byte *)((long)param_1 + 0x22) = auVar48[10] ^ auVar46[2] | bVar50 | auVar17[10];
  *(byte *)((long)param_1 + 0x23) = auVar48[0xb] ^ auVar46[3] | bVar51 | auVar17[0xb];
  *(byte *)((long)param_1 + 0x24) = auVar48[0xc] ^ auVar46[4] | bVar52 | auVar18[0xc];
  *(byte *)((long)param_1 + 0x25) = auVar48[0xd] ^ auVar46[5] | bVar53 | auVar18[0xd];
  *(byte *)((long)param_1 + 0x26) = auVar48[0xe] ^ auVar46[6] | bVar54 | auVar18[0xe];
  *(byte *)((long)param_1 + 0x27) = auVar48[0xf] ^ auVar46[7] | bVar55 | auVar18[0xf];
  *(byte *)(param_1 + 3) = auVar48[0] ^ auVar43[8] | (byte)uVar10 | bVar15;
  *(byte *)((long)param_1 + 0x19) = auVar48[1] ^ auVar43[9] | bVar49 | bVar20;
  *(byte *)((long)param_1 + 0x1a) = auVar48[2] ^ auVar43[10] | bVar50 | bVar21;
  *(byte *)((long)param_1 + 0x1b) = auVar48[3] ^ auVar43[0xb] | bVar51 | bVar22;
  *(byte *)((long)param_1 + 0x1c) = auVar48[4] ^ auVar43[0xc] | bVar52 | bVar23;
  *(byte *)((long)param_1 + 0x1d) = auVar48[5] ^ auVar43[0xd] | bVar53 | bVar24;
  *(byte *)((long)param_1 + 0x1e) = auVar48[6] ^ auVar43[0xe] | bVar54 | bVar25;
  *(byte *)((long)param_1 + 0x1f) = auVar48[7] ^ auVar43[0xf] | bVar55 | bVar26;
  uVar13 = CONCAT17(bVar42,CONCAT16(bVar41,CONCAT15(bVar40,CONCAT14(bVar39,CONCAT13(bVar38,CONCAT12(
                                                  bVar37,CONCAT11(bVar36,bVar35)))))));
  auVar44._0_8_ = uVar13 >> 8;
  auVar44._8_8_ = uVar7 >> 8;
  auVar19._0_8_ = uVar13 << 8;
  auVar19._8_8_ = uVar7 << 8;
  auVar5._8_8_ = 0xff00ff00ff00ff;
  auVar5._0_8_ = 0xff00ff00ff00ff;
  auVar19 = auVar19 ^ (auVar19 ^ auVar44) & auVar5;
  *(byte *)(param_1 + 6) = auVar19[8] | (byte)uVar6 | bVar35;
  *(byte *)((long)param_1 + 0x31) = auVar19[9] | (byte)(uVar8 >> 8) | bVar36;
  *(byte *)((long)param_1 + 0x32) = auVar19[10] | (byte)(uVar6 >> 0x10) | bVar37;
  *(byte *)((long)param_1 + 0x33) = auVar19[0xb] | (byte)(uVar8 >> 0x18) | bVar38;
  *(byte *)((long)param_1 + 0x34) = auVar19[0xc] | (byte)(uVar6 >> 0x20) | bVar39;
  *(byte *)((long)param_1 + 0x35) = auVar19[0xd] | (byte)(uVar8 >> 0x28) | bVar40;
  *(byte *)((long)param_1 + 0x36) = auVar19[0xe] | (byte)(uVar6 >> 0x30) | bVar41;
  *(byte *)((long)param_1 + 0x37) = auVar19[0xf] | (byte)(uVar8 >> 0x38) | bVar42;
  *(byte *)(param_1 + 5) = auVar19[0] | auVar46[8] | bVar27;
  *(byte *)((long)param_1 + 0x29) = auVar19[1] | auVar46[9] | bVar28;
  *(byte *)((long)param_1 + 0x2a) = auVar19[2] | auVar46[10] | bVar29;
  *(byte *)((long)param_1 + 0x2b) = auVar19[3] | auVar46[0xb] | bVar30;
  *(byte *)((long)param_1 + 0x2c) = auVar19[4] | auVar46[0xc] | bVar31;
  *(byte *)((long)param_1 + 0x2d) = auVar19[5] | auVar46[0xd] | bVar32;
  *(byte *)((long)param_1 + 0x2e) = auVar19[6] | auVar46[0xe] | bVar33;
  *(byte *)((long)param_1 + 0x2f) = auVar19[7] | auVar46[0xf] | bVar34;
  param_1[7] = uVar7 ^ uVar9 ^
               ((uVar10 & 0xff00ff00ff00ff00) >> 8 | (uVar10 & 0xff00ff00ff00ff) << 8);
  return;
}

