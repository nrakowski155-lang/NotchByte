// rea decompile_all
// name: FUN_1002f9354
// address: 0x1002f9354
// body: available
// range: 0x1002f9354-0x1002f94bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002f9354(short *param_1,short *param_2)

{
  uint uVar1;
  short *psVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  ushort uVar9;
  int iVar10;
  long lVar11;
  short sVar12;
  short sVar14;
  short sVar15;
  undefined8 uVar13;
  short sVar16;
  short sVar17;
  short sVar19;
  short sVar20;
  undefined8 uVar18;
  short sVar21;
  short sVar22;
  short sVar24;
  short sVar25;
  undefined8 uVar23;
  short sVar26;
  short sVar27;
  short sVar29;
  short sVar30;
  undefined8 uVar28;
  short sVar31;
  
  sVar3 = *param_2;
  sVar4 = param_2[2];
  *param_1 = sVar4 + sVar3;
  sVar5 = param_2[1];
  param_1[1] = sVar5;
  sVar6 = *param_2;
  sVar7 = param_2[2];
  param_1[2] = sVar7 - sVar6;
  uVar13 = 0;
  uVar18 = 0;
  lVar11 = 6;
  uVar23 = 0;
  uVar28 = 0;
  do {
    psVar2 = (short *)((long)param_2 + lVar11);
    lVar11 = lVar11 + 0x30;
    sVar12 = ((short)uVar13 - *psVar2) + psVar2[2];
    sVar14 = ((short)((ulong)uVar13 >> 0x10) - psVar2[3]) + psVar2[5];
    sVar15 = ((short)((ulong)uVar13 >> 0x20) - psVar2[6]) + psVar2[8];
    sVar16 = ((short)((ulong)uVar13 >> 0x30) - psVar2[9]) + psVar2[0xb];
    uVar13 = CONCAT26(sVar16,CONCAT24(sVar15,CONCAT22(sVar14,sVar12)));
    sVar17 = ((short)uVar18 - psVar2[0xc]) + psVar2[0xe];
    sVar19 = ((short)((ulong)uVar18 >> 0x10) - psVar2[0xf]) + psVar2[0x11];
    sVar20 = ((short)((ulong)uVar18 >> 0x20) - psVar2[0x12]) + psVar2[0x14];
    sVar21 = ((short)((ulong)uVar18 >> 0x30) - psVar2[0x15]) + psVar2[0x17];
    uVar18 = CONCAT26(sVar21,CONCAT24(sVar20,CONCAT22(sVar19,sVar17)));
    sVar22 = ((short)uVar23 - psVar2[2]) + psVar2[1];
    sVar24 = ((short)((ulong)uVar23 >> 0x10) - psVar2[5]) + psVar2[4];
    sVar25 = ((short)((ulong)uVar23 >> 0x20) - psVar2[8]) + psVar2[7];
    sVar26 = ((short)((ulong)uVar23 >> 0x30) - psVar2[0xb]) + psVar2[10];
    uVar23 = CONCAT26(sVar26,CONCAT24(sVar25,CONCAT22(sVar24,sVar22)));
    sVar27 = ((short)uVar28 - psVar2[0xe]) + psVar2[0xd];
    sVar29 = ((short)((ulong)uVar28 >> 0x10) - psVar2[0x11]) + psVar2[0x10];
    sVar30 = ((short)((ulong)uVar28 >> 0x20) - psVar2[0x14]) + psVar2[0x13];
    sVar31 = ((short)((ulong)uVar28 >> 0x30) - psVar2[0x17]) + psVar2[0x16];
    uVar28 = CONCAT26(sVar31,CONCAT24(sVar30,CONCAT22(sVar29,sVar27)));
  } while (lVar11 != 0x576);
  lVar11 = 0;
  sVar8 = param_2[700];
  sVar12 = (sVar12 + sVar14 + sVar15 + sVar16 + sVar17 + sVar19 + sVar20 + sVar21) - param_2[699];
  *param_1 = sVar12 + sVar4 + sVar3;
  sVar8 = sVar8 + sVar22 + sVar24 + sVar25 + sVar26 + sVar27 + sVar29 + sVar30 + sVar31;
  param_1[1] = sVar5 - (sVar12 + sVar8);
  param_1[2] = sVar8 + (sVar7 - sVar6);
  do {
    psVar2 = (short *)((long)param_2 + lVar11 + 4);
    ((short *)((long)param_1 + lVar11))[3] =
         (*(short *)((long)param_1 + lVar11) - psVar2[1]) - (psVar2[-1] + *psVar2);
    lVar11 = lVar11 + 2;
  } while (lVar11 != 0x574);
  lVar11 = 0;
  uVar9 = param_1[700];
  do {
    iVar10 = (uint)*(ushort *)((long)param_1 + lVar11) - (uint)uVar9;
    uVar1 = ((uint)((short)iVar10 * 0x5555) >> 0x10) * -3 + iVar10;
    uVar1 = (uVar1 & (int)(short)uVar1 >> 1) - 1 & uVar1;
    *(ushort *)((long)param_1 + lVar11) = (ushort)uVar1 | -(short)((uVar1 & 0xfffe) >> 1);
    lVar11 = lVar11 + 2;
  } while (lVar11 != 0x57a);
  lVar11 = 0;
  sVar3 = param_1[700];
  sVar4 = sVar3;
  do {
    sVar5 = *(short *)((long)param_1 + lVar11 + 0x576);
    *(short *)((long)param_1 + lVar11 + 0x578) = sVar5 - sVar4;
    lVar11 = lVar11 + -2;
    sVar4 = sVar5;
  } while (lVar11 != -0x578);
  *param_1 = sVar3 - *param_1;
  param_1[0x2bf] = 0;
  param_1[0x2bd] = 0;
  param_1[0x2be] = 0;
  return;
}

