// rea decompile_all
// name: FUN_1002e73dc
// address: 0x1002e73dc
// body: available
// range: 0x1002e73dc-0x1002e797f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002e73dc(int *param_1,int *param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  
  if (param_3 != 0) {
    uVar26 = param_1[2];
    uVar25 = param_1[3];
    iVar28 = *param_1;
    uVar27 = param_1[1];
    do {
      iVar2 = *param_2;
      iVar10 = param_2[1];
      uVar1 = (uVar26 & uVar27 | uVar25 & (uVar27 ^ 0xffffffff)) + iVar28 + iVar2;
      uVar18 = uVar1 >> 0x1d | uVar1 * 8;
      uVar1 = iVar10 + uVar25 +
              (uVar27 & (uVar1 >> 0x1d | uVar1 * 8) |
              uVar26 & ((uVar1 >> 0x1d | uVar1 * 8) ^ 0xffffffff));
      iVar3 = param_2[2];
      iVar11 = param_2[3];
      uVar19 = uVar1 >> 0x19 | uVar1 * 0x80;
      uVar1 = iVar3 + uVar26 +
              (uVar18 & (uVar1 >> 0x19 | uVar1 * 0x80) |
              uVar27 & ((uVar1 >> 0x19 | uVar1 * 0x80) ^ 0xffffffff));
      uVar20 = uVar1 >> 0x15 | uVar1 * 0x800;
      uVar1 = iVar11 + uVar27 +
              (uVar19 & (uVar1 >> 0x15 | uVar1 * 0x800) |
              uVar18 & ((uVar1 >> 0x15 | uVar1 * 0x800) ^ 0xffffffff));
      uVar21 = uVar1 >> 0xd | uVar1 * 0x80000;
      iVar4 = param_2[4];
      iVar12 = param_2[5];
      uVar1 = iVar4 + uVar18 +
              (uVar20 & (uVar1 >> 0xd | uVar1 * 0x80000) |
              uVar19 & ((uVar1 >> 0xd | uVar1 * 0x80000) ^ 0xffffffff));
      uVar18 = uVar1 >> 0x1d | uVar1 * 8;
      uVar1 = uVar19 + iVar12 +
              (uVar21 & (uVar1 >> 0x1d | uVar1 * 8) |
              uVar20 & ((uVar1 >> 0x1d | uVar1 * 8) ^ 0xffffffff));
      iVar5 = param_2[6];
      iVar13 = param_2[7];
      uVar19 = uVar1 >> 0x19 | uVar1 * 0x80;
      uVar1 = uVar20 + iVar5 +
              (uVar18 & (uVar1 >> 0x19 | uVar1 * 0x80) |
              uVar21 & ((uVar1 >> 0x19 | uVar1 * 0x80) ^ 0xffffffff));
      uVar20 = uVar1 >> 0x15 | uVar1 * 0x800;
      uVar1 = uVar21 + iVar13 +
              (uVar19 & (uVar1 >> 0x15 | uVar1 * 0x800) |
              uVar18 & ((uVar1 >> 0x15 | uVar1 * 0x800) ^ 0xffffffff));
      uVar21 = uVar1 >> 0xd | uVar1 * 0x80000;
      iVar6 = param_2[8];
      iVar14 = param_2[9];
      uVar1 = uVar18 + iVar6 +
              (uVar20 & (uVar1 >> 0xd | uVar1 * 0x80000) |
              uVar19 & ((uVar1 >> 0xd | uVar1 * 0x80000) ^ 0xffffffff));
      uVar18 = uVar1 >> 0x1d | uVar1 * 8;
      uVar1 = uVar19 + iVar14 +
              (uVar21 & (uVar1 >> 0x1d | uVar1 * 8) |
              uVar20 & ((uVar1 >> 0x1d | uVar1 * 8) ^ 0xffffffff));
      iVar7 = param_2[10];
      iVar15 = param_2[0xb];
      uVar19 = uVar1 >> 0x19 | uVar1 * 0x80;
      uVar1 = uVar20 + iVar7 +
              (uVar18 & (uVar1 >> 0x19 | uVar1 * 0x80) |
              uVar21 & ((uVar1 >> 0x19 | uVar1 * 0x80) ^ 0xffffffff));
      uVar20 = uVar1 >> 0x15 | uVar1 * 0x800;
      uVar1 = uVar21 + iVar15 +
              (uVar19 & (uVar1 >> 0x15 | uVar1 * 0x800) |
              uVar18 & ((uVar1 >> 0x15 | uVar1 * 0x800) ^ 0xffffffff));
      uVar21 = uVar1 >> 0xd | uVar1 * 0x80000;
      iVar8 = param_2[0xc];
      iVar16 = param_2[0xd];
      uVar1 = uVar18 + iVar8 +
              (uVar20 & (uVar1 >> 0xd | uVar1 * 0x80000) |
              uVar19 & ((uVar1 >> 0xd | uVar1 * 0x80000) ^ 0xffffffff));
      uVar22 = uVar1 >> 0x1d | uVar1 * 8;
      uVar1 = uVar19 + iVar16 +
              (uVar21 & (uVar1 >> 0x1d | uVar1 * 8) |
              uVar20 & ((uVar1 >> 0x1d | uVar1 * 8) ^ 0xffffffff));
      iVar9 = param_2[0xe];
      iVar17 = param_2[0xf];
      uVar18 = uVar20 + iVar9 +
               (uVar22 & (uVar1 >> 0x19 | uVar1 * 0x80) |
               uVar21 & ((uVar1 >> 0x19 | uVar1 * 0x80) ^ 0xffffffff));
      uVar23 = uVar18 >> 0x15 | uVar18 * 0x800;
      uVar20 = uVar23 & (uVar1 >> 0x19 | uVar1 * 0x80);
      uVar19 = uVar21 + iVar17 +
               (uVar20 | uVar22 & ((uVar18 >> 0x15 | uVar18 * 0x800) ^ 0xffffffff));
      uVar21 = uVar19 >> 0xd | uVar19 * 0x80000;
      uVar20 = iVar2 + 0x5a827999 + uVar22 +
               ((uVar23 | uVar1 >> 0x19 | uVar1 * 0x80) & (uVar19 >> 0xd | uVar19 * 0x80000) |
               uVar20);
      uVar22 = uVar20 >> 0x1d | uVar20 * 8;
      uVar1 = iVar4 + 0x5a827999 + (uVar1 >> 0x19 | uVar1 * 0x80) +
              ((uVar21 | uVar18 >> 0x15 | uVar18 * 0x800) & (uVar20 >> 0x1d | uVar20 * 8) |
              uVar21 & (uVar18 >> 0x15 | uVar18 * 0x800));
      uVar24 = uVar1 >> 0x1b | uVar1 * 0x20;
      uVar18 = iVar6 + 0x5a827999 + uVar23 +
               ((uVar22 | uVar19 >> 0xd | uVar19 * 0x80000) & (uVar1 >> 0x1b | uVar1 * 0x20) |
               uVar22 & (uVar19 >> 0xd | uVar19 * 0x80000));
      uVar23 = uVar18 >> 0x17 | uVar18 * 0x200;
      uVar19 = iVar8 + 0x5a827999 + uVar21 +
               ((uVar24 | uVar20 >> 0x1d | uVar20 * 8) & (uVar18 >> 0x17 | uVar18 * 0x200) |
               uVar24 & (uVar20 >> 0x1d | uVar20 * 8));
      uVar20 = uVar19 >> 0x13 | uVar19 * 0x2000;
      uVar1 = iVar10 + 0x5a827999 + uVar22 +
              ((uVar23 | uVar1 >> 0x1b | uVar1 * 0x20) & (uVar19 >> 0x13 | uVar19 * 0x2000) |
              uVar23 & (uVar1 >> 0x1b | uVar1 * 0x20));
      uVar21 = uVar1 >> 0x1d | uVar1 * 8;
      uVar18 = iVar12 + 0x5a827999 + uVar24 +
               ((uVar20 | uVar18 >> 0x17 | uVar18 * 0x200) & (uVar1 >> 0x1d | uVar1 * 8) |
               uVar20 & (uVar18 >> 0x17 | uVar18 * 0x200));
      uVar22 = uVar18 >> 0x1b | uVar18 * 0x20;
      uVar19 = iVar14 + 0x5a827999 + uVar23 +
               ((uVar21 | uVar19 >> 0x13 | uVar19 * 0x2000) & (uVar18 >> 0x1b | uVar18 * 0x20) |
               uVar21 & (uVar19 >> 0x13 | uVar19 * 0x2000));
      uVar23 = uVar19 >> 0x17 | uVar19 * 0x200;
      uVar1 = iVar16 + 0x5a827999 + uVar20 +
              ((uVar22 | uVar1 >> 0x1d | uVar1 * 8) & (uVar19 >> 0x17 | uVar19 * 0x200) |
              uVar22 & (uVar1 >> 0x1d | uVar1 * 8));
      uVar20 = uVar1 >> 0x13 | uVar1 * 0x2000;
      uVar18 = iVar3 + 0x5a827999 + uVar21 +
               ((uVar23 | uVar18 >> 0x1b | uVar18 * 0x20) & (uVar1 >> 0x13 | uVar1 * 0x2000) |
               uVar23 & (uVar18 >> 0x1b | uVar18 * 0x20));
      uVar21 = uVar18 >> 0x1d | uVar18 * 8;
      uVar19 = iVar5 + 0x5a827999 + uVar22 +
               ((uVar20 | uVar19 >> 0x17 | uVar19 * 0x200) & (uVar18 >> 0x1d | uVar18 * 8) |
               uVar20 & (uVar19 >> 0x17 | uVar19 * 0x200));
      uVar22 = uVar19 >> 0x1b | uVar19 * 0x20;
      uVar1 = iVar7 + 0x5a827999 + uVar23 +
              ((uVar21 | uVar1 >> 0x13 | uVar1 * 0x2000) & (uVar19 >> 0x1b | uVar19 * 0x20) |
              uVar21 & (uVar1 >> 0x13 | uVar1 * 0x2000));
      uVar23 = uVar1 >> 0x17 | uVar1 * 0x200;
      uVar18 = iVar9 + 0x5a827999 + uVar20 +
               ((uVar22 | uVar18 >> 0x1d | uVar18 * 8) & (uVar1 >> 0x17 | uVar1 * 0x200) |
               uVar22 & (uVar18 >> 0x1d | uVar18 * 8));
      uVar20 = uVar18 >> 0x13 | uVar18 * 0x2000;
      uVar19 = iVar11 + 0x5a827999 + uVar21 +
               ((uVar23 | uVar19 >> 0x1b | uVar19 * 0x20) & (uVar18 >> 0x13 | uVar18 * 0x2000) |
               uVar23 & (uVar19 >> 0x1b | uVar19 * 0x20));
      uVar21 = uVar19 >> 0x1d | uVar19 * 8;
      uVar1 = iVar13 + 0x5a827999 + uVar22 +
              ((uVar20 | uVar1 >> 0x17 | uVar1 * 0x200) & (uVar19 >> 0x1d | uVar19 * 8) |
              uVar20 & (uVar1 >> 0x17 | uVar1 * 0x200));
      uVar22 = uVar1 >> 0x1b | uVar1 * 0x20;
      uVar18 = iVar15 + 0x5a827999 + uVar23 +
               ((uVar21 | uVar18 >> 0x13 | uVar18 * 0x2000) & (uVar1 >> 0x1b | uVar1 * 0x20) |
               uVar21 & (uVar18 >> 0x13 | uVar18 * 0x2000));
      uVar19 = iVar17 + 0x5a827999 + uVar20 +
               ((uVar22 | uVar19 >> 0x1d | uVar19 * 8) & (uVar18 >> 0x17 | uVar18 * 0x200) |
               uVar22 & (uVar19 >> 0x1d | uVar19 * 8));
      uVar23 = uVar19 >> 0x13 | uVar19 * 0x2000;
      uVar20 = uVar23 ^ (uVar18 >> 0x17 | uVar18 * 0x200);
      uVar1 = iVar2 + 0x6ed9eba1 + uVar21 + (uVar20 ^ (uVar1 >> 0x1b | uVar1 * 0x20));
      uVar20 = iVar6 + 0x6ed9eba1 + uVar22 + (uVar20 ^ (uVar1 >> 0x1d | uVar1 * 8));
      uVar21 = uVar1 >> 0x1d | uVar1 * 8;
      uVar18 = iVar4 + 0x6ed9eba1 + (uVar18 >> 0x17 | uVar18 * 0x200) +
               (uVar21 ^ (uVar19 >> 0x13 | uVar19 * 0x2000) ^ (uVar20 >> 0x17 | uVar20 * 0x200));
      uVar22 = uVar20 >> 0x17 | uVar20 * 0x200;
      uVar1 = iVar8 + 0x6ed9eba1 + uVar23 +
              (uVar22 ^ (uVar1 >> 0x1d | uVar1 * 8) ^ (uVar18 >> 0x15 | uVar18 * 0x800));
      uVar23 = uVar18 >> 0x15 | uVar18 * 0x800;
      uVar19 = iVar3 + 0x6ed9eba1 + uVar21 +
               (uVar23 ^ (uVar20 >> 0x17 | uVar20 * 0x200) ^ (uVar1 >> 0x11 | uVar1 * 0x8000));
      uVar20 = uVar1 >> 0x11 | uVar1 * 0x8000;
      uVar18 = iVar7 + 0x6ed9eba1 + uVar22 +
               (uVar20 ^ (uVar18 >> 0x15 | uVar18 * 0x800) ^ (uVar19 >> 0x1d | uVar19 * 8));
      uVar21 = uVar19 >> 0x1d | uVar19 * 8;
      uVar1 = iVar5 + 0x6ed9eba1 + uVar23 +
              (uVar21 ^ (uVar1 >> 0x11 | uVar1 * 0x8000) ^ (uVar18 >> 0x17 | uVar18 * 0x200));
      uVar22 = uVar18 >> 0x17 | uVar18 * 0x200;
      uVar19 = iVar9 + 0x6ed9eba1 + uVar20 +
               (uVar22 ^ (uVar19 >> 0x1d | uVar19 * 8) ^ (uVar1 >> 0x15 | uVar1 * 0x800));
      uVar20 = uVar1 >> 0x15 | uVar1 * 0x800;
      uVar18 = iVar10 + 0x6ed9eba1 + uVar21 +
               (uVar20 ^ (uVar18 >> 0x17 | uVar18 * 0x200) ^ (uVar19 >> 0x11 | uVar19 * 0x8000));
      uVar21 = uVar19 >> 0x11 | uVar19 * 0x8000;
      uVar1 = iVar14 + 0x6ed9eba1 + uVar22 +
              (uVar21 ^ (uVar1 >> 0x15 | uVar1 * 0x800) ^ (uVar18 >> 0x1d | uVar18 * 8));
      uVar22 = uVar18 >> 0x1d | uVar18 * 8;
      uVar19 = iVar12 + 0x6ed9eba1 + uVar20 +
               (uVar22 ^ (uVar19 >> 0x11 | uVar19 * 0x8000) ^ (uVar1 >> 0x17 | uVar1 * 0x200));
      uVar20 = uVar1 >> 0x17 | uVar1 * 0x200;
      uVar18 = iVar16 + 0x6ed9eba1 + uVar21 +
               (uVar20 ^ (uVar18 >> 0x1d | uVar18 * 8) ^ (uVar19 >> 0x15 | uVar19 * 0x800));
      uVar21 = uVar19 >> 0x15 | uVar19 * 0x800;
      uVar1 = iVar11 + 0x6ed9eba1 + uVar22 +
              (uVar21 ^ (uVar1 >> 0x17 | uVar1 * 0x200) ^ (uVar18 >> 0x11 | uVar18 * 0x8000));
      uVar22 = uVar18 >> 0x11 | uVar18 * 0x8000;
      uVar19 = iVar15 + 0x6ed9eba1 + uVar20 +
               (uVar22 ^ (uVar19 >> 0x15 | uVar19 * 0x800) ^ (uVar1 >> 0x1d | uVar1 * 8));
      uVar20 = uVar1 >> 0x1d | uVar1 * 8;
      uVar18 = iVar13 + 0x6ed9eba1 + uVar21 +
               (uVar20 ^ (uVar18 >> 0x11 | uVar18 * 0x8000) ^ (uVar19 >> 0x17 | uVar19 * 0x200));
      uVar19 = uVar19 >> 0x17 | uVar19 * 0x200;
      uVar1 = iVar17 + 0x6ed9eba1 + uVar22 +
              (uVar19 ^ (uVar1 >> 0x1d | uVar1 * 8) ^ (uVar18 >> 0x15 | uVar18 * 0x800));
      iVar28 = uVar20 + iVar28;
      uVar26 = (uVar18 >> 0x15 | uVar18 * 0x800) + uVar26;
      uVar25 = uVar19 + uVar25;
      uVar27 = (uVar1 >> 0x11 | uVar1 * 0x8000) + uVar27;
      *param_1 = iVar28;
      param_1[1] = uVar27;
      param_1[2] = uVar26;
      param_1[3] = uVar25;
      param_2 = param_2 + 0x10;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}

