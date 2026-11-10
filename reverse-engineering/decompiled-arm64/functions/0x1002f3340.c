// rea decompile_all
// name: FUN_1002f3340
// address: 0x1002f3340
// body: available
// range: 0x1002f3340-0x1002f4167 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002f3340(uint *param_1,uint *param_2,long param_3)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  int *piVar30;
  uint local_8c;
  uint local_88;
  uint local_84;
  
  uVar21 = *param_1;
  uVar22 = param_1[1];
  uVar23 = param_1[2];
  uVar24 = param_1[3];
  uVar25 = param_1[4];
  uVar26 = param_1[5];
  puVar2 = param_2 + param_3 * 0x10;
  uVar27 = param_1[6];
  uVar28 = param_1[7];
  piVar30 = (int *)&DAT_100666c80;
  do {
    uVar10 = (*param_2 & 0xff00ff00) >> 8 | (*param_2 & 0xff00ff) << 8;
    uVar3 = uVar10 >> 0x10 | uVar10 << 0x10;
    uVar10 = uVar25 ^ (uVar25 >> 0xe | uVar25 << 0x12);
    uVar12 = uVar21 ^ (uVar21 >> 9 | uVar21 << 0x17);
    iVar1 = uVar28 + *piVar30 + uVar3 + (uVar26 & uVar25 | uVar27 & (uVar25 ^ 0xffffffff)) +
            ((uVar25 >> 6 | uVar25 << 0x1a) ^ (uVar10 >> 0xb | uVar10 << 0x15));
    uVar24 = uVar24 + iVar1;
    uVar4 = (param_2[1] & 0xff00ff00) >> 8 | (param_2[1] & 0xff00ff) << 8;
    uVar11 = uVar4 >> 0x10 | uVar4 << 0x10;
    uVar28 = iVar1 + ((uVar22 ^ uVar23) & (uVar21 ^ uVar22) ^ uVar22) +
             ((uVar21 >> 2 | uVar21 << 0x1e) ^ (uVar12 >> 0xd | uVar12 << 0x13));
    uVar10 = uVar24 ^ (uVar24 >> 0xe | uVar24 * 0x40000);
    uVar13 = uVar28 ^ (uVar28 >> 9 | uVar28 * 0x800000);
    iVar1 = uVar27 + piVar30[1] + uVar11 + (uVar25 & uVar24 | uVar26 & (uVar24 ^ 0xffffffff)) +
            ((uVar24 >> 6 | uVar24 * 0x4000000) ^ (uVar10 >> 0xb | uVar10 << 0x15));
    uVar23 = uVar23 + iVar1;
    uVar27 = (param_2[2] & 0xff00ff00) >> 8 | (param_2[2] & 0xff00ff) << 8;
    uVar12 = uVar27 >> 0x10 | uVar27 << 0x10;
    uVar27 = iVar1 + ((uVar21 ^ uVar22) & (uVar28 ^ uVar21) ^ uVar21) +
             ((uVar28 >> 2 | uVar28 * 0x40000000) ^ (uVar13 >> 0xd | uVar13 << 0x13));
    uVar10 = uVar23 ^ (uVar23 >> 0xe | uVar23 * 0x40000);
    uVar14 = uVar27 ^ (uVar27 >> 9 | uVar27 * 0x800000);
    iVar1 = uVar26 + piVar30[2] + uVar12 + (uVar24 & uVar23 | uVar25 & (uVar23 ^ 0xffffffff)) +
            ((uVar23 >> 6 | uVar23 * 0x4000000) ^ (uVar10 >> 0xb | uVar10 << 0x15));
    uVar22 = uVar22 + iVar1;
    uVar26 = (param_2[3] & 0xff00ff00) >> 8 | (param_2[3] & 0xff00ff) << 8;
    uVar13 = uVar26 >> 0x10 | uVar26 << 0x10;
    uVar26 = iVar1 + ((uVar28 ^ uVar21) & (uVar27 ^ uVar28) ^ uVar28) +
             ((uVar27 >> 2 | uVar27 * 0x40000000) ^ (uVar14 >> 0xd | uVar14 << 0x13));
    uVar10 = uVar22 ^ (uVar22 >> 0xe | uVar22 * 0x40000);
    uVar15 = uVar26 ^ (uVar26 >> 9 | uVar26 * 0x800000);
    iVar1 = uVar25 + piVar30[3] + uVar13 + (uVar23 & uVar22 | uVar24 & (uVar22 ^ 0xffffffff)) +
            ((uVar22 >> 6 | uVar22 * 0x4000000) ^ (uVar10 >> 0xb | uVar10 << 0x15));
    uVar21 = uVar21 + iVar1;
    uVar25 = (param_2[4] & 0xff00ff00) >> 8 | (param_2[4] & 0xff00ff) << 8;
    uVar14 = uVar25 >> 0x10 | uVar25 << 0x10;
    uVar25 = iVar1 + ((uVar27 ^ uVar28) & (uVar26 ^ uVar27) ^ uVar27) +
             ((uVar26 >> 2 | uVar26 * 0x40000000) ^ (uVar15 >> 0xd | uVar15 << 0x13));
    uVar10 = uVar21 ^ (uVar21 >> 0xe | uVar21 * 0x40000);
    uVar15 = uVar25 ^ (uVar25 >> 9 | uVar25 * 0x800000);
    iVar1 = uVar24 + piVar30[4] + uVar14 + (uVar22 & uVar21 | uVar23 & (uVar21 ^ 0xffffffff)) +
            ((uVar21 >> 6 | uVar21 * 0x4000000) ^ (uVar10 >> 0xb | uVar10 << 0x15));
    uVar28 = uVar28 + iVar1;
    uVar24 = (param_2[5] & 0xff00ff00) >> 8 | (param_2[5] & 0xff00ff) << 8;
    local_8c = uVar24 >> 0x10 | uVar24 << 0x10;
    uVar24 = iVar1 + ((uVar26 ^ uVar27) & (uVar25 ^ uVar26) ^ uVar26) +
             ((uVar25 >> 2 | uVar25 * 0x40000000) ^ (uVar15 >> 0xd | uVar15 << 0x13));
    uVar10 = uVar28 ^ (uVar28 >> 0xe | uVar28 * 0x40000);
    uVar15 = uVar24 ^ (uVar24 >> 9 | uVar24 * 0x800000);
    iVar1 = uVar23 + piVar30[5] + local_8c + (uVar21 & uVar28 | uVar22 & (uVar28 ^ 0xffffffff)) +
            ((uVar28 >> 6 | uVar28 * 0x4000000) ^ (uVar10 >> 0xb | uVar10 << 0x15));
    uVar27 = uVar27 + iVar1;
    uVar23 = (param_2[6] & 0xff00ff00) >> 8 | (param_2[6] & 0xff00ff) << 8;
    local_88 = uVar23 >> 0x10 | uVar23 << 0x10;
    uVar23 = iVar1 + ((uVar25 ^ uVar26) & (uVar24 ^ uVar25) ^ uVar25) +
             ((uVar24 >> 2 | uVar24 * 0x40000000) ^ (uVar15 >> 0xd | uVar15 << 0x13));
    uVar10 = uVar27 ^ (uVar27 >> 0xe | uVar27 * 0x40000);
    uVar15 = uVar23 ^ (uVar23 >> 9 | uVar23 * 0x800000);
    iVar1 = uVar22 + piVar30[6] + local_88 + (uVar28 & uVar27 | uVar21 & (uVar27 ^ 0xffffffff)) +
            ((uVar27 >> 6 | uVar27 * 0x4000000) ^ (uVar10 >> 0xb | uVar10 << 0x15));
    uVar26 = uVar26 + iVar1;
    uVar22 = (param_2[7] & 0xff00ff00) >> 8 | (param_2[7] & 0xff00ff) << 8;
    local_84 = uVar22 >> 0x10 | uVar22 << 0x10;
    uVar22 = iVar1 + ((uVar24 ^ uVar25) & (uVar23 ^ uVar24) ^ uVar24) +
             ((uVar23 >> 2 | uVar23 * 0x40000000) ^ (uVar15 >> 0xd | uVar15 << 0x13));
    uVar10 = uVar26 ^ (uVar26 >> 0xe | uVar26 * 0x40000);
    uVar16 = uVar22 ^ (uVar22 >> 9 | uVar22 * 0x800000);
    iVar1 = uVar21 + piVar30[7] + local_84 + (uVar27 & uVar26 | uVar28 & (uVar26 ^ 0xffffffff)) +
            ((uVar26 >> 6 | uVar26 * 0x4000000) ^ (uVar10 >> 0xb | uVar10 << 0x15));
    uVar25 = uVar25 + iVar1;
    uVar21 = (param_2[8] & 0xff00ff00) >> 8 | (param_2[8] & 0xff00ff) << 8;
    uVar15 = uVar21 >> 0x10 | uVar21 << 0x10;
    uVar21 = iVar1 + ((uVar23 ^ uVar24) & (uVar22 ^ uVar23) ^ uVar23) +
             ((uVar22 >> 2 | uVar22 * 0x40000000) ^ (uVar16 >> 0xd | uVar16 << 0x13));
    uVar10 = uVar25 ^ (uVar25 >> 0xe | uVar25 * 0x40000);
    uVar17 = uVar21 ^ (uVar21 >> 9 | uVar21 * 0x800000);
    iVar1 = uVar28 + piVar30[8] + uVar15 + (uVar26 & uVar25 | uVar27 & (uVar25 ^ 0xffffffff)) +
            ((uVar25 >> 6 | uVar25 * 0x4000000) ^ (uVar10 >> 0xb | uVar10 << 0x15));
    uVar24 = uVar24 + iVar1;
    uVar28 = (param_2[9] & 0xff00ff00) >> 8 | (param_2[9] & 0xff00ff) << 8;
    uVar16 = uVar28 >> 0x10 | uVar28 << 0x10;
    uVar28 = iVar1 + ((uVar22 ^ uVar23) & (uVar21 ^ uVar22) ^ uVar22) +
             ((uVar21 >> 2 | uVar21 * 0x40000000) ^ (uVar17 >> 0xd | uVar17 << 0x13));
    uVar10 = uVar24 ^ (uVar24 >> 0xe | uVar24 * 0x40000);
    uVar18 = uVar28 ^ (uVar28 >> 9 | uVar28 * 0x800000);
    iVar1 = uVar27 + piVar30[9] + uVar16 + (uVar25 & uVar24 | uVar26 & (uVar24 ^ 0xffffffff)) +
            ((uVar24 >> 6 | uVar24 * 0x4000000) ^ (uVar10 >> 0xb | uVar10 << 0x15));
    uVar23 = uVar23 + iVar1;
    uVar27 = (param_2[10] & 0xff00ff00) >> 8 | (param_2[10] & 0xff00ff) << 8;
    uVar17 = uVar27 >> 0x10 | uVar27 << 0x10;
    uVar27 = iVar1 + ((uVar21 ^ uVar22) & (uVar28 ^ uVar21) ^ uVar21) +
             ((uVar28 >> 2 | uVar28 * 0x40000000) ^ (uVar18 >> 0xd | uVar18 << 0x13));
    uVar10 = uVar23 ^ (uVar23 >> 0xe | uVar23 * 0x40000);
    uVar19 = uVar27 ^ (uVar27 >> 9 | uVar27 * 0x800000);
    iVar1 = uVar26 + piVar30[10] + uVar17 + (uVar24 & uVar23 | uVar25 & (uVar23 ^ 0xffffffff)) +
            ((uVar23 >> 6 | uVar23 * 0x4000000) ^ (uVar10 >> 0xb | uVar10 << 0x15));
    uVar22 = uVar22 + iVar1;
    uVar26 = (param_2[0xb] & 0xff00ff00) >> 8 | (param_2[0xb] & 0xff00ff) << 8;
    uVar18 = uVar26 >> 0x10 | uVar26 << 0x10;
    uVar26 = iVar1 + ((uVar28 ^ uVar21) & (uVar27 ^ uVar28) ^ uVar28) +
             ((uVar27 >> 2 | uVar27 * 0x40000000) ^ (uVar19 >> 0xd | uVar19 << 0x13));
    uVar10 = uVar22 ^ (uVar22 >> 0xe | uVar22 * 0x40000);
    uVar7 = uVar26 ^ (uVar26 >> 9 | uVar26 * 0x800000);
    iVar1 = uVar25 + piVar30[0xb] + uVar18 + (uVar23 & uVar22 | uVar24 & (uVar22 ^ 0xffffffff)) +
            ((uVar22 >> 6 | uVar22 * 0x4000000) ^ (uVar10 >> 0xb | uVar10 << 0x15));
    uVar21 = uVar21 + iVar1;
    uVar25 = (param_2[0xc] & 0xff00ff00) >> 8 | (param_2[0xc] & 0xff00ff) << 8;
    uVar19 = uVar25 >> 0x10 | uVar25 << 0x10;
    uVar25 = iVar1 + ((uVar27 ^ uVar28) & (uVar26 ^ uVar27) ^ uVar27) +
             ((uVar26 >> 2 | uVar26 * 0x40000000) ^ (uVar7 >> 0xd | uVar7 << 0x13));
    uVar10 = uVar21 ^ (uVar21 >> 0xe | uVar21 * 0x40000);
    uVar8 = uVar25 ^ (uVar25 >> 9 | uVar25 * 0x800000);
    iVar1 = uVar24 + piVar30[0xc] + uVar19 + (uVar22 & uVar21 | uVar23 & (uVar21 ^ 0xffffffff)) +
            ((uVar21 >> 6 | uVar21 * 0x4000000) ^ (uVar10 >> 0xb | uVar10 << 0x15));
    uVar28 = uVar28 + iVar1;
    uVar24 = (param_2[0xd] & 0xff00ff00) >> 8 | (param_2[0xd] & 0xff00ff) << 8;
    uVar7 = uVar24 >> 0x10 | uVar24 << 0x10;
    uVar24 = iVar1 + ((uVar26 ^ uVar27) & (uVar25 ^ uVar26) ^ uVar26) +
             ((uVar25 >> 2 | uVar25 * 0x40000000) ^ (uVar8 >> 0xd | uVar8 << 0x13));
    uVar10 = uVar28 ^ (uVar28 >> 0xe | uVar28 * 0x40000);
    uVar9 = uVar24 ^ (uVar24 >> 9 | uVar24 * 0x800000);
    iVar1 = uVar23 + piVar30[0xd] + uVar7 + (uVar21 & uVar28 | uVar22 & (uVar28 ^ 0xffffffff)) +
            ((uVar28 >> 6 | uVar28 * 0x4000000) ^ (uVar10 >> 0xb | uVar10 << 0x15));
    uVar27 = uVar27 + iVar1;
    uVar5 = (param_2[0xe] & 0xff00ff00) >> 8 | (param_2[0xe] & 0xff00ff) << 8;
    uVar8 = uVar5 >> 0x10 | uVar5 << 0x10;
    uVar23 = iVar1 + ((uVar25 ^ uVar26) & (uVar24 ^ uVar25) ^ uVar25) +
             ((uVar24 >> 2 | uVar24 * 0x40000000) ^ (uVar9 >> 0xd | uVar9 << 0x13));
    uVar10 = uVar27 ^ (uVar27 >> 0xe | uVar27 * 0x40000);
    uVar29 = uVar23 ^ (uVar23 >> 9 | uVar23 * 0x800000);
    iVar1 = uVar22 + piVar30[0xe] + uVar8 + (uVar28 & uVar27 | uVar21 & (uVar27 ^ 0xffffffff)) +
            ((uVar27 >> 6 | uVar27 * 0x4000000) ^ (uVar10 >> 0xb | uVar10 << 0x15));
    uVar26 = uVar26 + iVar1;
    uVar22 = (param_2[0xf] & 0xff00ff00) >> 8 | (param_2[0xf] & 0xff00ff) << 8;
    uVar9 = uVar22 >> 0x10 | uVar22 << 0x10;
    uVar22 = iVar1 + ((uVar24 ^ uVar25) & (uVar23 ^ uVar24) ^ uVar24) +
             ((uVar23 >> 2 | uVar23 * 0x40000000) ^ (uVar29 >> 0xd | uVar29 << 0x13));
    uVar29 = uVar22 ^ uVar23;
    iVar1 = uVar21 + piVar30[0xf] + uVar9 + (uVar27 & uVar26 | uVar28 & (uVar26 ^ 0xffffffff)) +
            ((uVar26 >> 6 | uVar26 * 0x4000000) ^ (uVar26 >> 0xb | uVar26 * 0x200000) ^
            (uVar26 >> 0x19 | uVar26 * 0x80));
    uVar25 = uVar25 + iVar1;
    iVar20 = piVar30[0x10];
    uVar21 = iVar1 + ((uVar23 ^ uVar24) & uVar29 ^ uVar23) +
             ((uVar22 >> 2 | uVar22 * 0x40000000) ^ (uVar22 >> 0xd | uVar22 * 0x80000) ^
             (uVar22 >> 0x16 | uVar22 * 0x400));
    uVar10 = uVar3 + uVar16 +
             ((uVar11 >> 7 | (uVar4 >> 0x10) << 0x19) ^ ((uVar4 & 0xffff) >> 2 | uVar11 << 0xe) ^
             uVar11 >> 3) +
             (((uVar5 & 0xffff) >> 1 | uVar8 << 0xf) ^ ((uVar5 & 0xffff) >> 3 | uVar8 << 0xd) ^
             uVar8 >> 10);
    piVar6 = piVar30 + 0x11;
    do {
      piVar30 = piVar6;
      iVar1 = uVar28 + iVar20 + uVar10 + (uVar26 & uVar25 | uVar27 & (uVar25 ^ 0xffffffff)) +
              ((uVar25 >> 6 | uVar25 << 0x1a) ^ (uVar25 >> 0xb | uVar25 << 0x15) ^
              (uVar25 >> 0x19 | uVar25 << 7));
      uVar24 = uVar24 + iVar1;
      uVar28 = iVar1 + (uVar29 & (uVar21 ^ uVar22) ^ uVar22) +
               ((uVar21 >> 2 | uVar21 << 0x1e) ^ (uVar21 >> 0xd | uVar21 << 0x13) ^
               (uVar21 >> 0x16 | uVar21 << 10));
      uVar11 = uVar11 + uVar17 +
               ((uVar12 >> 7 | uVar12 << 0x19) ^ (uVar12 >> 0x12 | uVar12 << 0xe) ^ uVar12 >> 3) +
               ((uVar9 >> 0x11 | uVar9 << 0xf) ^ (uVar9 >> 0x13 | uVar9 << 0xd) ^ uVar9 >> 10);
      iVar1 = uVar27 + *piVar30 + uVar11 + (uVar25 & uVar24 | uVar26 & (uVar24 ^ 0xffffffff)) +
              ((uVar24 >> 6 | uVar24 * 0x4000000) ^ (uVar24 >> 0xb | uVar24 * 0x200000) ^
              (uVar24 >> 0x19 | uVar24 * 0x80));
      uVar23 = uVar23 + iVar1;
      uVar27 = iVar1 + ((uVar21 ^ uVar22) & (uVar28 ^ uVar21) ^ uVar21) +
               ((uVar28 >> 2 | uVar28 * 0x40000000) ^ (uVar28 >> 0xd | uVar28 * 0x80000) ^
               (uVar28 >> 0x16 | uVar28 * 0x400));
      uVar12 = uVar12 + uVar18 +
               ((uVar13 >> 7 | uVar13 << 0x19) ^ (uVar13 >> 0x12 | uVar13 << 0xe) ^ uVar13 >> 3) +
               ((uVar10 >> 0x11 | uVar10 << 0xf) ^ (uVar10 >> 0x13 | uVar10 << 0xd) ^ uVar10 >> 10);
      iVar1 = uVar26 + piVar30[1] + uVar12 + (uVar24 & uVar23 | uVar25 & (uVar23 ^ 0xffffffff)) +
              ((uVar23 >> 6 | uVar23 * 0x4000000) ^ (uVar23 >> 0xb | uVar23 * 0x200000) ^
              (uVar23 >> 0x19 | uVar23 * 0x80));
      uVar22 = uVar22 + iVar1;
      uVar26 = iVar1 + ((uVar28 ^ uVar21) & (uVar27 ^ uVar28) ^ uVar28) +
               ((uVar27 >> 2 | uVar27 * 0x40000000) ^ (uVar27 >> 0xd | uVar27 * 0x80000) ^
               (uVar27 >> 0x16 | uVar27 * 0x400));
      uVar13 = uVar13 + uVar19 +
               ((uVar14 >> 7 | uVar14 << 0x19) ^ (uVar14 >> 0x12 | uVar14 << 0xe) ^ uVar14 >> 3) +
               ((uVar11 >> 0x11 | uVar11 * 0x8000) ^ (uVar11 >> 0x13 | uVar11 * 0x2000) ^
               uVar11 >> 10);
      iVar1 = uVar25 + piVar30[2] + uVar13 + (uVar23 & uVar22 | uVar24 & (uVar22 ^ 0xffffffff)) +
              ((uVar22 >> 6 | uVar22 * 0x4000000) ^ (uVar22 >> 0xb | uVar22 * 0x200000) ^
              (uVar22 >> 0x19 | uVar22 * 0x80));
      uVar21 = uVar21 + iVar1;
      uVar25 = iVar1 + ((uVar27 ^ uVar28) & (uVar26 ^ uVar27) ^ uVar27) +
               ((uVar26 >> 2 | uVar26 * 0x40000000) ^ (uVar26 >> 0xd | uVar26 * 0x80000) ^
               (uVar26 >> 0x16 | uVar26 * 0x400));
      uVar14 = uVar14 + uVar7 +
               ((local_8c >> 7 | local_8c << 0x19) ^ (local_8c >> 0x12 | local_8c << 0xe) ^
               local_8c >> 3) +
               ((uVar12 >> 0x11 | uVar12 * 0x8000) ^ (uVar12 >> 0x13 | uVar12 * 0x2000) ^
               uVar12 >> 10);
      iVar1 = uVar24 + piVar30[3] + uVar14 + (uVar22 & uVar21 | uVar23 & (uVar21 ^ 0xffffffff)) +
              ((uVar21 >> 6 | uVar21 * 0x4000000) ^ (uVar21 >> 0xb | uVar21 * 0x200000) ^
              (uVar21 >> 0x19 | uVar21 * 0x80));
      uVar28 = uVar28 + iVar1;
      uVar24 = iVar1 + ((uVar26 ^ uVar27) & (uVar25 ^ uVar26) ^ uVar26) +
               ((uVar25 >> 2 | uVar25 * 0x40000000) ^ (uVar25 >> 0xd | uVar25 * 0x80000) ^
               (uVar25 >> 0x16 | uVar25 * 0x400));
      local_8c = local_8c + uVar8 +
                 ((local_88 >> 7 | local_88 << 0x19) ^ (local_88 >> 0x12 | local_88 << 0xe) ^
                 local_88 >> 3) +
                 ((uVar13 >> 0x11 | uVar13 * 0x8000) ^ (uVar13 >> 0x13 | uVar13 * 0x2000) ^
                 uVar13 >> 10);
      iVar1 = uVar23 + piVar30[4] + local_8c + (uVar21 & uVar28 | uVar22 & (uVar28 ^ 0xffffffff)) +
              ((uVar28 >> 6 | uVar28 * 0x4000000) ^ (uVar28 >> 0xb | uVar28 * 0x200000) ^
              (uVar28 >> 0x19 | uVar28 * 0x80));
      uVar27 = uVar27 + iVar1;
      uVar23 = iVar1 + ((uVar25 ^ uVar26) & (uVar24 ^ uVar25) ^ uVar25) +
               ((uVar24 >> 2 | uVar24 * 0x40000000) ^ (uVar24 >> 0xd | uVar24 * 0x80000) ^
               (uVar24 >> 0x16 | uVar24 * 0x400));
      local_88 = local_88 + uVar9 +
                 ((local_84 >> 7 | local_84 << 0x19) ^ (local_84 >> 0x12 | local_84 << 0xe) ^
                 local_84 >> 3) +
                 ((uVar14 >> 0x11 | uVar14 * 0x8000) ^ (uVar14 >> 0x13 | uVar14 * 0x2000) ^
                 uVar14 >> 10);
      iVar1 = uVar22 + piVar30[5] + local_88 + (uVar28 & uVar27 | uVar21 & (uVar27 ^ 0xffffffff)) +
              ((uVar27 >> 6 | uVar27 * 0x4000000) ^ (uVar27 >> 0xb | uVar27 * 0x200000) ^
              (uVar27 >> 0x19 | uVar27 * 0x80));
      uVar26 = uVar26 + iVar1;
      uVar22 = iVar1 + ((uVar24 ^ uVar25) & (uVar23 ^ uVar24) ^ uVar24) +
               ((uVar23 >> 2 | uVar23 * 0x40000000) ^ (uVar23 >> 0xd | uVar23 * 0x80000) ^
               (uVar23 >> 0x16 | uVar23 * 0x400));
      local_84 = local_84 + uVar10 +
                 ((uVar15 >> 7 | uVar15 << 0x19) ^ (uVar15 >> 0x12 | uVar15 << 0xe) ^ uVar15 >> 3) +
                 ((local_8c >> 0x11 | local_8c * 0x8000) ^ (local_8c >> 0x13 | local_8c * 0x2000) ^
                 local_8c >> 10);
      iVar1 = uVar21 + piVar30[6] + local_84 + (uVar27 & uVar26 | uVar28 & (uVar26 ^ 0xffffffff)) +
              ((uVar26 >> 6 | uVar26 * 0x4000000) ^ (uVar26 >> 0xb | uVar26 * 0x200000) ^
              (uVar26 >> 0x19 | uVar26 * 0x80));
      uVar25 = uVar25 + iVar1;
      uVar21 = iVar1 + ((uVar23 ^ uVar24) & (uVar22 ^ uVar23) ^ uVar23) +
               ((uVar22 >> 2 | uVar22 * 0x40000000) ^ (uVar22 >> 0xd | uVar22 * 0x80000) ^
               (uVar22 >> 0x16 | uVar22 * 0x400));
      uVar15 = uVar15 + uVar11 +
               ((uVar16 >> 7 | uVar16 << 0x19) ^ (uVar16 >> 0x12 | uVar16 << 0xe) ^ uVar16 >> 3) +
               ((local_88 >> 0x11 | local_88 * 0x8000) ^ (local_88 >> 0x13 | local_88 * 0x2000) ^
               local_88 >> 10);
      iVar1 = uVar28 + piVar30[7] + uVar15 + (uVar26 & uVar25 | uVar27 & (uVar25 ^ 0xffffffff)) +
              ((uVar25 >> 6 | uVar25 * 0x4000000) ^ (uVar25 >> 0xb | uVar25 * 0x200000) ^
              (uVar25 >> 0x19 | uVar25 * 0x80));
      uVar24 = uVar24 + iVar1;
      uVar28 = iVar1 + ((uVar22 ^ uVar23) & (uVar21 ^ uVar22) ^ uVar22) +
               ((uVar21 >> 2 | uVar21 * 0x40000000) ^ (uVar21 >> 0xd | uVar21 * 0x80000) ^
               (uVar21 >> 0x16 | uVar21 * 0x400));
      uVar16 = uVar16 + uVar12 +
               ((uVar17 >> 7 | uVar17 << 0x19) ^ (uVar17 >> 0x12 | uVar17 << 0xe) ^ uVar17 >> 3) +
               ((local_84 >> 0x11 | local_84 * 0x8000) ^ (local_84 >> 0x13 | local_84 * 0x2000) ^
               local_84 >> 10);
      iVar1 = uVar27 + piVar30[8] + uVar16 + (uVar25 & uVar24 | uVar26 & (uVar24 ^ 0xffffffff)) +
              ((uVar24 >> 6 | uVar24 * 0x4000000) ^ (uVar24 >> 0xb | uVar24 * 0x200000) ^
              (uVar24 >> 0x19 | uVar24 * 0x80));
      uVar23 = uVar23 + iVar1;
      uVar27 = iVar1 + ((uVar21 ^ uVar22) & (uVar28 ^ uVar21) ^ uVar21) +
               ((uVar28 >> 2 | uVar28 * 0x40000000) ^ (uVar28 >> 0xd | uVar28 * 0x80000) ^
               (uVar28 >> 0x16 | uVar28 * 0x400));
      uVar17 = uVar17 + uVar13 +
               ((uVar18 >> 7 | uVar18 << 0x19) ^ (uVar18 >> 0x12 | uVar18 << 0xe) ^ uVar18 >> 3) +
               ((uVar15 >> 0x11 | uVar15 * 0x8000) ^ (uVar15 >> 0x13 | uVar15 * 0x2000) ^
               uVar15 >> 10);
      iVar1 = uVar26 + piVar30[9] + uVar17 + (uVar24 & uVar23 | uVar25 & (uVar23 ^ 0xffffffff)) +
              ((uVar23 >> 6 | uVar23 * 0x4000000) ^ (uVar23 >> 0xb | uVar23 * 0x200000) ^
              (uVar23 >> 0x19 | uVar23 * 0x80));
      uVar22 = uVar22 + iVar1;
      uVar26 = iVar1 + ((uVar28 ^ uVar21) & (uVar27 ^ uVar28) ^ uVar28) +
               ((uVar27 >> 2 | uVar27 * 0x40000000) ^ (uVar27 >> 0xd | uVar27 * 0x80000) ^
               (uVar27 >> 0x16 | uVar27 * 0x400));
      uVar18 = uVar18 + uVar14 +
               ((uVar19 >> 7 | uVar19 << 0x19) ^ (uVar19 >> 0x12 | uVar19 << 0xe) ^ uVar19 >> 3) +
               ((uVar16 >> 0x11 | uVar16 * 0x8000) ^ (uVar16 >> 0x13 | uVar16 * 0x2000) ^
               uVar16 >> 10);
      iVar1 = uVar25 + piVar30[10] + uVar18 + (uVar23 & uVar22 | uVar24 & (uVar22 ^ 0xffffffff)) +
              ((uVar22 >> 6 | uVar22 * 0x4000000) ^ (uVar22 >> 0xb | uVar22 * 0x200000) ^
              (uVar22 >> 0x19 | uVar22 * 0x80));
      uVar21 = uVar21 + iVar1;
      uVar25 = iVar1 + ((uVar27 ^ uVar28) & (uVar26 ^ uVar27) ^ uVar27) +
               ((uVar26 >> 2 | uVar26 * 0x40000000) ^ (uVar26 >> 0xd | uVar26 * 0x80000) ^
               (uVar26 >> 0x16 | uVar26 * 0x400));
      uVar19 = uVar19 + local_8c +
               ((uVar7 >> 7 | uVar7 << 0x19) ^ (uVar7 >> 0x12 | uVar7 << 0xe) ^ uVar7 >> 3) +
               ((uVar17 >> 0x11 | uVar17 * 0x8000) ^ (uVar17 >> 0x13 | uVar17 * 0x2000) ^
               uVar17 >> 10);
      iVar1 = uVar24 + piVar30[0xb] + uVar19 + (uVar22 & uVar21 | uVar23 & (uVar21 ^ 0xffffffff)) +
              ((uVar21 >> 6 | uVar21 * 0x4000000) ^ (uVar21 >> 0xb | uVar21 * 0x200000) ^
              (uVar21 >> 0x19 | uVar21 * 0x80));
      uVar28 = uVar28 + iVar1;
      uVar24 = iVar1 + ((uVar26 ^ uVar27) & (uVar25 ^ uVar26) ^ uVar26) +
               ((uVar25 >> 2 | uVar25 * 0x40000000) ^ (uVar25 >> 0xd | uVar25 * 0x80000) ^
               (uVar25 >> 0x16 | uVar25 * 0x400));
      uVar7 = uVar7 + local_88 +
              ((uVar8 >> 7 | uVar8 << 0x19) ^ (uVar8 >> 0x12 | uVar8 << 0xe) ^ uVar8 >> 3) +
              ((uVar18 >> 0x11 | uVar18 * 0x8000) ^ (uVar18 >> 0x13 | uVar18 * 0x2000) ^
              uVar18 >> 10);
      iVar1 = uVar23 + piVar30[0xc] + uVar7 + (uVar21 & uVar28 | uVar22 & (uVar28 ^ 0xffffffff)) +
              ((uVar28 >> 6 | uVar28 * 0x4000000) ^ (uVar28 >> 0xb | uVar28 * 0x200000) ^
              (uVar28 >> 0x19 | uVar28 * 0x80));
      uVar27 = uVar27 + iVar1;
      uVar23 = iVar1 + ((uVar25 ^ uVar26) & (uVar24 ^ uVar25) ^ uVar25) +
               ((uVar24 >> 2 | uVar24 * 0x40000000) ^ (uVar24 >> 0xd | uVar24 * 0x80000) ^
               (uVar24 >> 0x16 | uVar24 * 0x400));
      uVar8 = uVar8 + local_84 +
              ((uVar9 >> 7 | uVar9 << 0x19) ^ (uVar9 >> 0x12 | uVar9 << 0xe) ^ uVar9 >> 3) +
              ((uVar19 >> 0x11 | uVar19 * 0x8000) ^ (uVar19 >> 0x13 | uVar19 * 0x2000) ^
              uVar19 >> 10);
      iVar1 = uVar22 + piVar30[0xd] + uVar8 + (uVar28 & uVar27 | uVar21 & (uVar27 ^ 0xffffffff)) +
              ((uVar27 >> 6 | uVar27 * 0x4000000) ^ (uVar27 >> 0xb | uVar27 * 0x200000) ^
              (uVar27 >> 0x19 | uVar27 * 0x80));
      uVar26 = uVar26 + iVar1;
      uVar22 = iVar1 + ((uVar24 ^ uVar25) & (uVar23 ^ uVar24) ^ uVar24) +
               ((uVar23 >> 2 | uVar23 * 0x40000000) ^ (uVar23 >> 0xd | uVar23 * 0x80000) ^
               (uVar23 >> 0x16 | uVar23 * 0x400));
      uVar9 = uVar9 + uVar15 +
              ((uVar10 >> 7 | uVar10 << 0x19) ^ (uVar10 >> 0x12 | uVar10 << 0xe) ^ uVar10 >> 3) +
              ((uVar7 >> 0x11 | uVar7 * 0x8000) ^ (uVar7 >> 0x13 | uVar7 * 0x2000) ^ uVar7 >> 10);
      uVar29 = uVar22 ^ uVar23;
      iVar1 = uVar21 + piVar30[0xe] + uVar9 + (uVar27 & uVar26 | uVar28 & (uVar26 ^ 0xffffffff)) +
              ((uVar26 >> 6 | uVar26 * 0x4000000) ^ (uVar26 >> 0xb | uVar26 * 0x200000) ^
              (uVar26 >> 0x19 | uVar26 * 0x80));
      uVar25 = uVar25 + iVar1;
      iVar20 = piVar30[0xf];
      uVar21 = iVar1 + ((uVar23 ^ uVar24) & uVar29 ^ uVar23) +
               ((uVar22 >> 2 | uVar22 * 0x40000000) ^ (uVar22 >> 0xd | uVar22 * 0x80000) ^
               (uVar22 >> 0x16 | uVar22 * 0x400));
      uVar10 = uVar10 + uVar16 +
               ((uVar11 >> 7 | uVar11 * 0x2000000) ^ (uVar11 >> 0x12 | uVar11 * 0x4000) ^
               uVar11 >> 3) +
               ((uVar8 >> 0x11 | uVar8 * 0x8000) ^ (uVar8 >> 0x13 | uVar8 * 0x2000) ^ uVar8 >> 10);
      piVar6 = piVar30 + 0x10;
    } while (iVar20 != 0);
    piVar30 = piVar30 + -0x31;
    param_2 = param_2 + 0x10;
    uVar21 = uVar21 + *param_1;
    uVar22 = uVar22 + param_1[1];
    uVar23 = uVar23 + param_1[2];
    uVar24 = uVar24 + param_1[3];
    *param_1 = uVar21;
    param_1[1] = uVar22;
    uVar25 = uVar25 + param_1[4];
    uVar26 = uVar26 + param_1[5];
    param_1[2] = uVar23;
    param_1[3] = uVar24;
    uVar27 = uVar27 + param_1[6];
    uVar28 = uVar28 + param_1[7];
    param_1[4] = uVar25;
    param_1[5] = uVar26;
    param_1[6] = uVar27;
    param_1[7] = uVar28;
  } while (param_2 != puVar2);
  return;
}

