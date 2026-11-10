// rea decompile_all
// name: FUN_100441154
// address: 0x100441154
// body: available
// range: 0x100441154-0x1004412a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100441154(long param_1,ulong param_2,ulong param_3,code *param_4)

{
  undefined1 auVar1 [16];
  code *pcVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long unaff_x21;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  byte bVar21;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  undefined1 auVar22 [16];
  
  lVar3 = param_1;
  (*param_4)();
  if ((unaff_x21 == 0) && (param_3 >> 1 != param_2)) {
    if ((long)(param_3 >> 1) <= (long)param_2) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004412a4);
      (*pcVar2)();
    }
    if ((*(char *)(param_1 + param_2) < '\0') && (lVar4 = LZCOUNT(lVar3), lVar4 != 0)) {
      uVar6 = 0x40 - lVar4;
      uVar5 = uVar6;
      if (uVar6 < 0x39) {
        uVar5 = 0x38;
      }
      uVar5 = (lVar4 + uVar5) - 0x39 >> 3;
      auVar18._8_8_ = uVar6;
      auVar18._0_8_ = uVar6;
      bVar10 = (byte)lVar3;
      bVar11 = (byte)((ulong)lVar3 >> 8);
      bVar12 = (byte)((ulong)lVar3 >> 0x10);
      bVar13 = (byte)((ulong)lVar3 >> 0x18);
      bVar14 = (byte)((ulong)lVar3 >> 0x20);
      bVar15 = (byte)((ulong)lVar3 >> 0x28);
      bVar16 = (byte)((ulong)lVar3 >> 0x30);
      bVar17 = (byte)((ulong)lVar3 >> 0x38);
      uVar6 = uVar5 + 2 & 0x3ffffffffffffffe;
      auVar8 = NEON_ushl(_DAT_10066b140,auVar18,8);
      auVar19[0] = auVar8[0] | bVar10;
      auVar19[1] = auVar8[1] | bVar11;
      auVar19[2] = auVar8[2] | bVar12;
      auVar19[3] = auVar8[3] | bVar13;
      auVar19[4] = auVar8[4] | bVar14;
      auVar19[5] = auVar8[5] | bVar15;
      auVar19[6] = auVar8[6] | bVar16;
      auVar19[7] = auVar8[7] | bVar17;
      auVar19[8] = auVar8[8];
      auVar19[9] = auVar8[9];
      auVar19[10] = auVar8[10];
      auVar19[0xb] = auVar8[0xb];
      auVar19[0xc] = auVar8[0xc];
      auVar19[0xd] = auVar8[0xd];
      auVar19[0xe] = auVar8[0xe];
      auVar19[0xf] = auVar8[0xf];
      if (uVar6 == 2) {
        uVar6 = 0;
        auVar8 = auVar19;
        bVar21 = bVar10;
        bVar23 = bVar11;
        bVar24 = bVar12;
        bVar25 = bVar13;
        bVar26 = bVar14;
        bVar27 = bVar15;
        bVar28 = bVar16;
        bVar29 = bVar17;
        auVar19[8] = 0;
        auVar19[9] = 0;
        auVar19[10] = 0;
        auVar19[0xb] = 0;
        auVar19[0xc] = 0;
        auVar19[0xd] = 0;
        auVar19[0xe] = 0;
        auVar19[0xf] = 0;
      }
      else {
        auVar8 = NEON_ushl(_DAT_10066b150,auVar18,8);
        bVar21 = auVar8[0] | bVar10;
        bVar23 = auVar8[1] | bVar11;
        bVar24 = auVar8[2] | bVar12;
        bVar25 = auVar8[3] | bVar13;
        bVar26 = auVar8[4] | bVar14;
        bVar27 = auVar8[5] | bVar15;
        bVar28 = auVar8[6] | bVar16;
        bVar29 = auVar8[7] | bVar17;
        auVar22._0_8_ =
             CONCAT17(bVar29,CONCAT16(bVar28,CONCAT15(bVar27,CONCAT14(bVar26,CONCAT13(bVar25,
                                                  CONCAT12(bVar24,CONCAT11(bVar23,bVar21)))))));
        auVar22[8] = auVar8[8];
        auVar22[9] = auVar8[9];
        auVar22[10] = auVar8[10];
        auVar22[0xb] = auVar8[0xb];
        auVar22[0xc] = auVar8[0xc];
        auVar22[0xd] = auVar8[0xd];
        auVar22[0xe] = auVar8[0xe];
        auVar22[0xf] = auVar8[0xf];
        if (uVar6 == 4) {
          uVar6 = 2;
          auVar8._8_8_ = auVar22._8_8_;
          auVar8._0_8_ = auVar22._0_8_;
          bVar21 = auVar19[0];
          bVar23 = auVar19[1];
          bVar24 = auVar19[2];
          bVar25 = auVar19[3];
          bVar26 = auVar19[4];
          bVar27 = auVar19[5];
          bVar28 = auVar19[6];
          bVar29 = auVar19[7];
        }
        else {
          auVar8 = NEON_ushl(_DAT_10066b160,auVar18,8);
          auVar9[0] = auVar8[0] | bVar10;
          auVar9[1] = auVar8[1] | bVar11;
          auVar9[2] = auVar8[2] | bVar12;
          auVar9[3] = auVar8[3] | bVar13;
          auVar9[4] = auVar8[4] | bVar14;
          auVar9[5] = auVar8[5] | bVar15;
          auVar9[6] = auVar8[6] | bVar16;
          auVar9[7] = auVar8[7] | bVar17;
          auVar9[8] = auVar8[8];
          auVar9[9] = auVar8[9];
          auVar9[10] = auVar8[10];
          auVar9[0xb] = auVar8[0xb];
          auVar9[0xc] = auVar8[0xc];
          auVar9[0xd] = auVar8[0xd];
          auVar9[0xe] = auVar8[0xe];
          auVar9[0xf] = auVar8[0xf];
          auVar8 = auVar9;
          if (uVar6 == 6) {
            uVar6 = 4;
            auVar19[8] = auVar22[8];
            auVar19[9] = auVar22[9];
            auVar19[10] = auVar22[10];
            auVar19[0xb] = auVar22[0xb];
            auVar19[0xc] = auVar22[0xc];
            auVar19[0xd] = auVar22[0xd];
            auVar19[0xe] = auVar22[0xe];
            auVar19[0xf] = auVar22[0xf];
          }
          else {
            auVar19 = NEON_ushl(_DAT_10066b170,auVar18,8);
            bVar21 = auVar19[0] | bVar10;
            bVar23 = auVar19[1] | bVar11;
            bVar24 = auVar19[2] | bVar12;
            bVar25 = auVar19[3] | bVar13;
            bVar26 = auVar19[4] | bVar14;
            bVar27 = auVar19[5] | bVar15;
            bVar28 = auVar19[6] | bVar16;
            bVar29 = auVar19[7] | bVar17;
            auVar20._0_8_ =
                 CONCAT17(bVar29,CONCAT16(bVar28,CONCAT15(bVar27,CONCAT14(bVar26,CONCAT13(bVar25,
                                                  CONCAT12(bVar24,CONCAT11(bVar23,bVar21)))))));
            auVar20[8] = auVar19[8];
            auVar20[9] = auVar19[9];
            auVar20[10] = auVar19[10];
            auVar20[0xb] = auVar19[0xb];
            auVar20[0xc] = auVar19[0xc];
            auVar20[0xd] = auVar19[0xd];
            auVar20[0xe] = auVar19[0xe];
            auVar20[0xf] = auVar19[0xf];
            if (uVar6 == 8) {
              uVar6 = 6;
              auVar8._8_8_ = auVar20._8_8_;
              auVar8._0_8_ = auVar20._0_8_;
              bVar21 = auVar9[0];
              bVar23 = auVar9[1];
              bVar24 = auVar9[2];
              bVar25 = auVar9[3];
              bVar26 = auVar9[4];
              bVar27 = auVar9[5];
              bVar28 = auVar9[6];
              bVar29 = auVar9[7];
              auVar19[8] = auVar9[8];
              auVar19[9] = auVar9[9];
              auVar19[10] = auVar9[10];
              auVar19[0xb] = auVar9[0xb];
              auVar19[0xc] = auVar9[0xc];
              auVar19[0xd] = auVar9[0xd];
              auVar19[0xe] = auVar9[0xe];
              auVar19[0xf] = auVar9[0xf];
            }
            else {
              uVar6 = 8;
              auVar19[8] = auVar20[8];
              auVar19[9] = auVar20[9];
              auVar19[10] = auVar20[10];
              auVar19[0xb] = auVar20[0xb];
              auVar19[0xc] = auVar20[0xc];
              auVar19[0xd] = auVar20[0xd];
              auVar19[0xe] = auVar20[0xe];
              auVar19[0xf] = auVar20[0xf];
            }
          }
        }
      }
      auVar7._0_8_ = -(ulong)(uVar5 < uVar6);
      auVar7._8_8_ = -(ulong)(uVar5 < (byte)((byte)uVar6 | 1));
      auVar1[1] = bVar23;
      auVar1[0] = bVar21;
      auVar1[2] = bVar24;
      auVar1[3] = bVar25;
      auVar1[4] = bVar26;
      auVar1[5] = bVar27;
      auVar1[6] = bVar28;
      auVar1[7] = bVar29;
      auVar1[8] = auVar19[8];
      auVar1[9] = auVar19[9];
      auVar1[10] = auVar19[10];
      auVar1[0xb] = auVar19[0xb];
      auVar1[0xc] = auVar19[0xc];
      auVar1[0xd] = auVar19[0xd];
      auVar1[0xe] = auVar19[0xe];
      auVar1[0xf] = auVar19[0xf];
      auVar8 = auVar8 ^ (auVar8 ^ auVar1) & auVar7;
      NEON_ext(auVar8,auVar8,8,1);
    }
  }
  return;
}

