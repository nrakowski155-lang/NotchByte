// rea decompile_all
// name: FUN_1002f2140
// address: 0x1002f2140
// body: available
// range: 0x1002f2140-0x1002f3127 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002f2140(uint *param_1,ulong *param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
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
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  
  uVar22 = *param_1;
  uVar23 = param_1[1];
  uVar24 = param_1[2];
  uVar25 = param_1[3];
  uVar26 = param_1[4];
  do {
    param_3 = param_3 + -1;
    uVar6 = (*param_2 & 0xff00ff00ff00ff00) >> 8 | (*param_2 & 0xff00ff00ff00ff) << 8;
    uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
    uVar5 = (uint)uVar6;
    uVar1 = uVar23 >> 2 | uVar23 << 0x1e;
    uVar7 = (uint)(uVar6 >> 0x20);
    uVar23 = uVar26 + 0x5a827999 + uVar5 + (uVar22 >> 0x1b | uVar22 << 5) +
             (uVar25 & (uVar23 ^ 0xffffffff) | uVar24 & uVar23);
    uVar6 = (param_2[1] & 0xff00ff00ff00ff00) >> 8 | (param_2[1] & 0xff00ff00ff00ff) << 8;
    uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
    uVar26 = uVar22 >> 2 | uVar22 << 0x1e;
    uVar8 = (uint)uVar6;
    uVar22 = uVar25 + 0x5a827999 + uVar7 + (uVar23 >> 0x1b | uVar23 * 0x20) +
             (uVar24 & (uVar22 ^ 0xffffffff) | uVar1 & uVar22);
    uVar25 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar9 = (uint)(uVar6 >> 0x20);
    uVar23 = uVar24 + 0x5a827999 + uVar8 + (uVar22 >> 0x1b | uVar22 * 0x20) +
             (uVar1 & (uVar23 ^ 0xffffffff) | uVar26 & uVar23);
    uVar6 = (param_2[2] & 0xff00ff00ff00ff00) >> 8 | (param_2[2] & 0xff00ff00ff00ff) << 8;
    uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
    uVar2 = uVar22 >> 2 | uVar22 * 0x40000000;
    uVar10 = (uint)uVar6;
    uVar24 = uVar1 + 0x5a827999 + uVar9 + (uVar23 >> 0x1b | uVar23 * 0x20) +
             (uVar26 & (uVar22 ^ 0xffffffff) | uVar25 & uVar22);
    uVar22 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar11 = (uint)(uVar6 >> 0x20);
    uVar23 = uVar26 + 0x5a827999 + uVar10 + (uVar24 >> 0x1b | uVar24 * 0x20) +
             (uVar25 & (uVar23 ^ 0xffffffff) | uVar2 & uVar23);
    uVar6 = (param_2[3] & 0xff00ff00ff00ff00) >> 8 | (param_2[3] & 0xff00ff00ff00ff) << 8;
    uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
    uVar26 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar12 = (uint)uVar6;
    uVar24 = uVar25 + 0x5a827999 + uVar11 + (uVar23 >> 0x1b | uVar23 * 0x20) +
             (uVar2 & (uVar24 ^ 0xffffffff) | uVar22 & uVar24);
    uVar25 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar13 = (uint)(uVar6 >> 0x20);
    uVar23 = uVar2 + 0x5a827999 + uVar12 + (uVar24 >> 0x1b | uVar24 * 0x20) +
             (uVar22 & (uVar23 ^ 0xffffffff) | uVar26 & uVar23);
    uVar6 = (param_2[4] & 0xff00ff00ff00ff00) >> 8 | (param_2[4] & 0xff00ff00ff00ff) << 8;
    uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
    uVar1 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar14 = (uint)uVar6;
    uVar24 = uVar22 + 0x5a827999 + uVar13 + (uVar23 >> 0x1b | uVar23 * 0x20) +
             (uVar26 & (uVar24 ^ 0xffffffff) | uVar25 & uVar24);
    uVar22 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar15 = (uint)(uVar6 >> 0x20);
    uVar23 = uVar26 + 0x5a827999 + uVar14 + (uVar24 >> 0x1b | uVar24 * 0x20) +
             (uVar25 & (uVar23 ^ 0xffffffff) | uVar1 & uVar23);
    uVar6 = (param_2[5] & 0xff00ff00ff00ff00) >> 8 | (param_2[5] & 0xff00ff00ff00ff) << 8;
    uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
    uVar26 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar16 = (uint)uVar6;
    uVar24 = uVar25 + 0x5a827999 + uVar15 + (uVar23 >> 0x1b | uVar23 * 0x20) +
             (uVar1 & (uVar24 ^ 0xffffffff) | uVar22 & uVar24);
    uVar25 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar17 = (uint)(uVar6 >> 0x20);
    uVar23 = uVar1 + 0x5a827999 + uVar16 + (uVar24 >> 0x1b | uVar24 * 0x20) +
             (uVar22 & (uVar23 ^ 0xffffffff) | uVar26 & uVar23);
    uVar6 = (param_2[6] & 0xff00ff00ff00ff00) >> 8 | (param_2[6] & 0xff00ff00ff00ff) << 8;
    uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
    uVar1 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar18 = (uint)uVar6;
    uVar24 = uVar22 + 0x5a827999 + uVar17 + (uVar23 >> 0x1b | uVar23 * 0x20) +
             (uVar26 & (uVar24 ^ 0xffffffff) | uVar25 & uVar24);
    uVar2 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar19 = (uint)(uVar6 >> 0x20);
    uVar23 = uVar26 + 0x5a827999 + uVar18 + (uVar24 >> 0x1b | uVar24 * 0x20) +
             (uVar25 & (uVar23 ^ 0xffffffff) | uVar1 & uVar23);
    uVar6 = (param_2[7] & 0xff00ff00ff00ff00) >> 8 | (param_2[7] & 0xff00ff00ff00ff) << 8;
    uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
    uVar26 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar20 = (uint)uVar6;
    uVar24 = uVar25 + 0x5a827999 + uVar19 + (uVar23 >> 0x1b | uVar23 * 0x20) +
             (uVar1 & (uVar24 ^ 0xffffffff) | uVar2 & uVar24);
    uVar22 = uVar5 ^ uVar8 ^ uVar14 ^ uVar19;
    uVar25 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar21 = (uint)(uVar6 >> 0x20);
    uVar23 = uVar1 + 0x5a827999 + uVar20 + (uVar24 >> 0x1b | uVar24 * 0x20) +
             (uVar2 & (uVar23 ^ 0xffffffff) | uVar26 & uVar23);
    uVar1 = uVar22 >> 0x1f | uVar22 << 1;
    uVar22 = uVar7 ^ uVar9 ^ uVar15 ^ uVar20;
    uVar5 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar24 = uVar2 + 0x5a827999 + uVar21 + (uVar23 >> 0x1b | uVar23 * 0x20) +
             (uVar26 & (uVar24 ^ 0xffffffff) | uVar25 & uVar24);
    uVar2 = uVar22 >> 0x1f | uVar22 << 1;
    uVar22 = uVar8 ^ uVar10 ^ uVar16 ^ uVar21;
    uVar7 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar23 = uVar26 + 0x5a827999 + uVar1 + (uVar24 >> 0x1b | uVar24 * 0x20) +
             (uVar25 & (uVar23 ^ 0xffffffff) | uVar5 & uVar23);
    uVar26 = uVar22 >> 0x1f | uVar22 << 1;
    uVar22 = uVar9 ^ uVar11 ^ uVar17 ^ uVar1;
    uVar8 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar24 = uVar25 + 0x5a827999 + uVar2 + (uVar23 >> 0x1b | uVar23 * 0x20) +
             (uVar5 & (uVar24 ^ 0xffffffff) | uVar7 & uVar24);
    uVar25 = uVar22 >> 0x1f | uVar22 << 1;
    uVar22 = uVar10 ^ uVar12 ^ uVar18 ^ uVar2;
    uVar9 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar23 = uVar5 + 0x5a827999 + uVar26 + (uVar24 >> 0x1b | uVar24 * 0x20) +
             (uVar7 & (uVar23 ^ 0xffffffff) | uVar8 & uVar23);
    uVar5 = uVar22 >> 0x1f | uVar22 << 1;
    uVar22 = uVar11 ^ uVar13 ^ uVar19 ^ uVar26;
    uVar10 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar24 = uVar7 + 0x5a827999 + uVar25 + (uVar23 >> 0x1b | uVar23 * 0x20) +
             (uVar8 & (uVar24 ^ 0xffffffff) | uVar9 & uVar24);
    uVar7 = uVar22 >> 0x1f | uVar22 << 1;
    uVar11 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar22 = uVar12 ^ uVar14 ^ uVar20 ^ uVar25;
    uVar23 = uVar8 + 0x6ed9eba1 + uVar5 + (uVar24 >> 0x1b | uVar24 * 0x20) +
             (uVar9 ^ uVar23 ^ uVar10);
    uVar8 = uVar22 >> 0x1f | uVar22 << 1;
    uVar12 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar22 = uVar13 ^ uVar15 ^ uVar21 ^ uVar5;
    uVar24 = uVar9 + 0x6ed9eba1 + uVar7 + (uVar23 >> 0x1b | uVar23 * 0x20) +
             (uVar10 ^ uVar24 ^ uVar11);
    uVar9 = uVar22 >> 0x1f | uVar22 << 1;
    uVar13 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar22 = uVar14 ^ uVar16 ^ uVar1 ^ uVar7;
    uVar23 = uVar10 + 0x6ed9eba1 + uVar8 + (uVar24 >> 0x1b | uVar24 * 0x20) +
             (uVar11 ^ uVar23 ^ uVar12);
    uVar10 = uVar22 >> 0x1f | uVar22 << 1;
    uVar14 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar22 = uVar15 ^ uVar17 ^ uVar2 ^ uVar8;
    uVar24 = uVar11 + 0x6ed9eba1 + uVar9 + (uVar23 >> 0x1b | uVar23 * 0x20) +
             (uVar12 ^ uVar24 ^ uVar13);
    uVar11 = uVar22 >> 0x1f | uVar22 << 1;
    uVar15 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar22 = uVar16 ^ uVar18 ^ uVar26 ^ uVar9;
    uVar23 = uVar12 + 0x6ed9eba1 + uVar10 + (uVar24 >> 0x1b | uVar24 * 0x20) +
             (uVar13 ^ uVar23 ^ uVar14);
    uVar12 = uVar22 >> 0x1f | uVar22 << 1;
    uVar16 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar22 = uVar17 ^ uVar19 ^ uVar25 ^ uVar10;
    uVar24 = uVar13 + 0x6ed9eba1 + uVar11 + (uVar23 >> 0x1b | uVar23 * 0x20) +
             (uVar14 ^ uVar24 ^ uVar15);
    uVar13 = uVar22 >> 0x1f | uVar22 << 1;
    uVar17 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar22 = uVar18 ^ uVar20 ^ uVar5 ^ uVar11;
    uVar23 = uVar14 + 0x6ed9eba1 + uVar12 + (uVar24 >> 0x1b | uVar24 * 0x20) +
             (uVar15 ^ uVar23 ^ uVar16);
    uVar14 = uVar22 >> 0x1f | uVar22 << 1;
    uVar18 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar22 = uVar19 ^ uVar21 ^ uVar7 ^ uVar12;
    uVar24 = uVar15 + 0x6ed9eba1 + uVar13 + (uVar23 >> 0x1b | uVar23 * 0x20) +
             (uVar16 ^ uVar24 ^ uVar17);
    uVar15 = uVar22 >> 0x1f | uVar22 << 1;
    uVar19 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar22 = uVar20 ^ uVar1 ^ uVar8 ^ uVar13;
    uVar23 = uVar16 + 0x6ed9eba1 + uVar14 + (uVar24 >> 0x1b | uVar24 * 0x20) +
             (uVar17 ^ uVar23 ^ uVar18);
    uVar16 = uVar22 >> 0x1f | uVar22 << 1;
    uVar20 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar22 = uVar21 ^ uVar2 ^ uVar9 ^ uVar14;
    uVar24 = uVar17 + 0x6ed9eba1 + uVar15 + (uVar23 >> 0x1b | uVar23 * 0x20) +
             (uVar18 ^ uVar24 ^ uVar19);
    uVar17 = uVar22 >> 0x1f | uVar22 << 1;
    uVar21 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar22 = uVar1 ^ uVar26 ^ uVar10 ^ uVar15;
    uVar23 = uVar18 + 0x6ed9eba1 + uVar16 + (uVar24 >> 0x1b | uVar24 * 0x20) +
             (uVar19 ^ uVar23 ^ uVar20);
    uVar1 = uVar22 >> 0x1f | uVar22 << 1;
    uVar18 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar22 = uVar2 ^ uVar25 ^ uVar11 ^ uVar16;
    uVar24 = uVar19 + 0x6ed9eba1 + uVar17 + (uVar23 >> 0x1b | uVar23 * 0x20) +
             (uVar20 ^ uVar24 ^ uVar21);
    uVar2 = uVar22 >> 0x1f | uVar22 << 1;
    uVar19 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar22 = uVar26 ^ uVar5 ^ uVar12 ^ uVar17;
    uVar23 = uVar20 + 0x6ed9eba1 + uVar1 + (uVar24 >> 0x1b | uVar24 * 0x20) +
             (uVar21 ^ uVar23 ^ uVar18);
    uVar26 = uVar22 >> 0x1f | uVar22 << 1;
    uVar20 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar22 = uVar25 ^ uVar7 ^ uVar13 ^ uVar1;
    uVar24 = uVar21 + 0x6ed9eba1 + uVar2 + (uVar23 >> 0x1b | uVar23 * 0x20) +
             (uVar18 ^ uVar24 ^ uVar19);
    uVar25 = uVar22 >> 0x1f | uVar22 << 1;
    uVar21 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar22 = uVar5 ^ uVar8 ^ uVar14 ^ uVar2;
    uVar23 = uVar18 + 0x6ed9eba1 + uVar26 + (uVar24 >> 0x1b | uVar24 * 0x20) +
             (uVar19 ^ uVar23 ^ uVar20);
    uVar5 = uVar22 >> 0x1f | uVar22 << 1;
    uVar18 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar22 = uVar7 ^ uVar9 ^ uVar15 ^ uVar26;
    uVar24 = uVar19 + 0x6ed9eba1 + uVar25 + (uVar23 >> 0x1b | uVar23 * 0x20) +
             (uVar20 ^ uVar24 ^ uVar21);
    uVar7 = uVar22 >> 0x1f | uVar22 << 1;
    uVar19 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar22 = uVar8 ^ uVar10 ^ uVar16 ^ uVar25;
    uVar23 = uVar20 + 0x6ed9eba1 + uVar5 + (uVar24 >> 0x1b | uVar24 * 0x20) +
             (uVar21 ^ uVar23 ^ uVar18);
    uVar8 = uVar22 >> 0x1f | uVar22 << 1;
    uVar20 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar22 = uVar9 ^ uVar11 ^ uVar17 ^ uVar5;
    uVar24 = uVar21 + 0x6ed9eba1 + uVar7 + (uVar23 >> 0x1b | uVar23 * 0x20) +
             (uVar18 ^ uVar24 ^ uVar19);
    uVar9 = uVar22 >> 0x1f | uVar22 << 1;
    uVar21 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar22 = uVar10 ^ uVar12 ^ uVar1 ^ uVar7;
    uVar23 = uVar18 + 0x6ed9eba1 + uVar8 + (uVar24 >> 0x1b | uVar24 * 0x20) +
             (uVar19 ^ uVar23 ^ uVar20);
    uVar10 = uVar22 >> 0x1f | uVar22 << 1;
    uVar18 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar22 = uVar11 ^ uVar13 ^ uVar2 ^ uVar8;
    uVar24 = uVar19 + 0x6ed9eba1 + uVar9 + (uVar23 >> 0x1b | uVar23 * 0x20) +
             (uVar20 ^ uVar24 ^ uVar21);
    uVar11 = uVar22 >> 0x1f | uVar22 << 1;
    uVar19 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar22 = uVar12 ^ uVar14 ^ uVar26 ^ uVar9;
    uVar23 = uVar20 + 0x8f1bbcdc + uVar10 + (uVar24 >> 0x1b | uVar24 * 0x20) +
             ((uVar23 | uVar18) & uVar21 | uVar23 & uVar18);
    uVar12 = uVar22 >> 0x1f | uVar22 << 1;
    uVar20 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar22 = uVar13 ^ uVar15 ^ uVar25 ^ uVar10;
    uVar24 = uVar21 + 0x8f1bbcdc + uVar11 + (uVar23 >> 0x1b | uVar23 * 0x20) +
             ((uVar24 | uVar19) & uVar18 | uVar24 & uVar19);
    uVar13 = uVar22 >> 0x1f | uVar22 << 1;
    uVar21 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar22 = uVar14 ^ uVar16 ^ uVar5 ^ uVar11;
    uVar23 = uVar18 + 0x8f1bbcdc + uVar12 + (uVar24 >> 0x1b | uVar24 * 0x20) +
             ((uVar23 | uVar20) & uVar19 | uVar23 & uVar20);
    uVar14 = uVar22 >> 0x1f | uVar22 << 1;
    uVar18 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar22 = uVar15 ^ uVar17 ^ uVar7 ^ uVar12;
    uVar24 = uVar19 + 0x8f1bbcdc + uVar13 + (uVar23 >> 0x1b | uVar23 * 0x20) +
             ((uVar24 | uVar21) & uVar20 | uVar24 & uVar21);
    uVar15 = uVar22 >> 0x1f | uVar22 << 1;
    uVar19 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar22 = uVar16 ^ uVar1 ^ uVar8 ^ uVar13;
    uVar23 = uVar20 + 0x8f1bbcdc + uVar14 + (uVar24 >> 0x1b | uVar24 * 0x20) +
             ((uVar23 | uVar18) & uVar21 | uVar23 & uVar18);
    uVar16 = uVar22 >> 0x1f | uVar22 << 1;
    uVar20 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar22 = uVar17 ^ uVar2 ^ uVar9 ^ uVar14;
    uVar24 = uVar21 + 0x8f1bbcdc + uVar15 + (uVar23 >> 0x1b | uVar23 * 0x20) +
             ((uVar24 | uVar19) & uVar18 | uVar24 & uVar19);
    uVar17 = uVar22 >> 0x1f | uVar22 << 1;
    uVar21 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar22 = uVar1 ^ uVar26 ^ uVar10 ^ uVar15;
    uVar23 = uVar18 + 0x8f1bbcdc + uVar16 + (uVar24 >> 0x1b | uVar24 * 0x20) +
             ((uVar23 | uVar20) & uVar19 | uVar23 & uVar20);
    uVar1 = uVar22 >> 0x1f | uVar22 << 1;
    uVar18 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar22 = uVar2 ^ uVar25 ^ uVar11 ^ uVar16;
    uVar24 = uVar19 + 0x8f1bbcdc + uVar17 + (uVar23 >> 0x1b | uVar23 * 0x20) +
             ((uVar24 | uVar21) & uVar20 | uVar24 & uVar21);
    uVar2 = uVar22 >> 0x1f | uVar22 << 1;
    uVar19 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar22 = uVar26 ^ uVar5 ^ uVar12 ^ uVar17;
    uVar23 = uVar20 + 0x8f1bbcdc + uVar1 + (uVar24 >> 0x1b | uVar24 * 0x20) +
             ((uVar23 | uVar18) & uVar21 | uVar23 & uVar18);
    uVar26 = uVar22 >> 0x1f | uVar22 << 1;
    uVar20 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar22 = uVar25 ^ uVar7 ^ uVar13 ^ uVar1;
    uVar24 = uVar21 + 0x8f1bbcdc + uVar2 + (uVar23 >> 0x1b | uVar23 * 0x20) +
             ((uVar24 | uVar19) & uVar18 | uVar24 & uVar19);
    uVar25 = uVar22 >> 0x1f | uVar22 << 1;
    uVar21 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar22 = uVar5 ^ uVar8 ^ uVar14 ^ uVar2;
    uVar23 = uVar18 + 0x8f1bbcdc + uVar26 + (uVar24 >> 0x1b | uVar24 * 0x20) +
             ((uVar23 | uVar20) & uVar19 | uVar23 & uVar20);
    uVar5 = uVar22 >> 0x1f | uVar22 << 1;
    uVar18 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar22 = uVar7 ^ uVar9 ^ uVar15 ^ uVar26;
    uVar24 = uVar19 + 0x8f1bbcdc + uVar25 + (uVar23 >> 0x1b | uVar23 * 0x20) +
             ((uVar24 | uVar21) & uVar20 | uVar24 & uVar21);
    uVar7 = uVar22 >> 0x1f | uVar22 << 1;
    uVar19 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar22 = uVar8 ^ uVar10 ^ uVar16 ^ uVar25;
    uVar23 = uVar20 + 0x8f1bbcdc + uVar5 + (uVar24 >> 0x1b | uVar24 * 0x20) +
             ((uVar23 | uVar18) & uVar21 | uVar23 & uVar18);
    uVar8 = uVar22 >> 0x1f | uVar22 << 1;
    uVar20 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar22 = uVar9 ^ uVar11 ^ uVar17 ^ uVar5;
    uVar24 = uVar21 + 0x8f1bbcdc + uVar7 + (uVar23 >> 0x1b | uVar23 * 0x20) +
             ((uVar24 | uVar19) & uVar18 | uVar24 & uVar19);
    uVar9 = uVar22 >> 0x1f | uVar22 << 1;
    uVar21 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar22 = uVar10 ^ uVar12 ^ uVar1 ^ uVar7;
    uVar23 = uVar18 + 0x8f1bbcdc + uVar8 + (uVar24 >> 0x1b | uVar24 * 0x20) +
             ((uVar23 | uVar20) & uVar19 | uVar23 & uVar20);
    uVar10 = uVar22 >> 0x1f | uVar22 << 1;
    uVar18 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar22 = uVar11 ^ uVar13 ^ uVar2 ^ uVar8;
    uVar24 = uVar19 + 0x8f1bbcdc + uVar9 + (uVar23 >> 0x1b | uVar23 * 0x20) +
             ((uVar24 | uVar21) & uVar20 | uVar24 & uVar21);
    uVar11 = uVar22 >> 0x1f | uVar22 << 1;
    uVar19 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar22 = uVar12 ^ uVar14 ^ uVar26 ^ uVar9;
    uVar23 = uVar20 + 0x8f1bbcdc + uVar10 + (uVar24 >> 0x1b | uVar24 * 0x20) +
             ((uVar23 | uVar18) & uVar21 | uVar23 & uVar18);
    uVar12 = uVar22 >> 0x1f | uVar22 << 1;
    uVar20 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar22 = uVar13 ^ uVar15 ^ uVar25 ^ uVar10;
    uVar24 = uVar21 + 0x8f1bbcdc + uVar11 + (uVar23 >> 0x1b | uVar23 * 0x20) +
             ((uVar24 | uVar19) & uVar18 | uVar24 & uVar19);
    uVar13 = uVar22 >> 0x1f | uVar22 << 1;
    uVar21 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar22 = uVar14 ^ uVar16 ^ uVar5 ^ uVar11;
    uVar23 = uVar18 + 0x8f1bbcdc + uVar12 + (uVar24 >> 0x1b | uVar24 * 0x20) +
             ((uVar23 | uVar20) & uVar19 | uVar23 & uVar20);
    uVar14 = uVar22 >> 0x1f | uVar22 << 1;
    uVar18 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar22 = uVar15 ^ uVar17 ^ uVar7 ^ uVar12;
    uVar24 = uVar19 + 0x8f1bbcdc + uVar13 + (uVar23 >> 0x1b | uVar23 * 0x20) +
             ((uVar24 | uVar21) & uVar20 | uVar24 & uVar21);
    uVar15 = uVar22 >> 0x1f | uVar22 << 1;
    uVar19 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar22 = uVar16 ^ uVar1 ^ uVar8 ^ uVar13;
    uVar23 = uVar20 + 0xca62c1d6 + uVar14 + (uVar24 >> 0x1b | uVar24 * 0x20) +
             (uVar21 ^ uVar23 ^ uVar18);
    uVar16 = uVar22 >> 0x1f | uVar22 << 1;
    uVar20 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar22 = uVar17 ^ uVar2 ^ uVar9 ^ uVar14;
    uVar24 = uVar21 + 0xca62c1d6 + uVar15 + (uVar23 >> 0x1b | uVar23 * 0x20) +
             (uVar18 ^ uVar24 ^ uVar19);
    uVar17 = uVar22 >> 0x1f | uVar22 << 1;
    uVar21 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar22 = uVar1 ^ uVar26 ^ uVar10 ^ uVar15;
    uVar23 = uVar18 + 0xca62c1d6 + uVar16 + (uVar24 >> 0x1b | uVar24 * 0x20) +
             (uVar19 ^ uVar23 ^ uVar20);
    uVar18 = uVar22 >> 0x1f | uVar22 << 1;
    uVar1 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar22 = uVar2 ^ uVar25 ^ uVar11 ^ uVar16;
    uVar24 = uVar19 + 0xca62c1d6 + uVar17 + (uVar23 >> 0x1b | uVar23 * 0x20) +
             (uVar20 ^ uVar24 ^ uVar21);
    uVar19 = uVar22 >> 0x1f | uVar22 << 1;
    uVar2 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar22 = uVar26 ^ uVar5 ^ uVar12 ^ uVar17;
    uVar23 = uVar20 + 0xca62c1d6 + uVar18 + (uVar24 >> 0x1b | uVar24 * 0x20) +
             (uVar21 ^ uVar23 ^ uVar1);
    uVar20 = uVar22 >> 0x1f | uVar22 << 1;
    uVar26 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar22 = uVar25 ^ uVar7 ^ uVar13 ^ uVar18;
    uVar24 = uVar21 + 0xca62c1d6 + uVar19 + (uVar23 >> 0x1b | uVar23 * 0x20) +
             (uVar1 ^ uVar24 ^ uVar2);
    uVar21 = uVar22 >> 0x1f | uVar22 << 1;
    uVar25 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar22 = uVar5 ^ uVar8 ^ uVar14 ^ uVar19;
    uVar23 = uVar1 + 0xca62c1d6 + uVar20 + (uVar24 >> 0x1b | uVar24 * 0x20) +
             (uVar2 ^ uVar23 ^ uVar26);
    uVar5 = uVar22 >> 0x1f | uVar22 << 1;
    uVar1 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar22 = uVar7 ^ uVar9 ^ uVar15 ^ uVar20;
    uVar24 = uVar2 + 0xca62c1d6 + uVar21 + (uVar23 >> 0x1b | uVar23 * 0x20) +
             (uVar26 ^ uVar24 ^ uVar25);
    uVar7 = uVar22 >> 0x1f | uVar22 << 1;
    uVar2 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar22 = uVar8 ^ uVar10 ^ uVar16 ^ uVar21;
    uVar23 = uVar26 + 0xca62c1d6 + uVar5 + (uVar24 >> 0x1b | uVar24 * 0x20) +
             (uVar25 ^ uVar23 ^ uVar1);
    uVar8 = uVar22 >> 0x1f | uVar22 << 1;
    uVar3 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar22 = uVar9 ^ uVar11 ^ uVar17 ^ uVar5;
    uVar24 = uVar25 + 0xca62c1d6 + uVar7 + (uVar23 >> 0x1b | uVar23 * 0x20) +
             (uVar1 ^ uVar24 ^ uVar2);
    uVar9 = uVar22 >> 0x1f | uVar22 << 1;
    uVar4 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar22 = uVar10 ^ uVar12 ^ uVar18 ^ uVar7;
    uVar23 = uVar1 + 0xca62c1d6 + uVar8 + (uVar24 >> 0x1b | uVar24 * 0x20) +
             (uVar2 ^ uVar23 ^ uVar3);
    uVar25 = uVar22 >> 0x1f | uVar22 << 1;
    uVar10 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar22 = uVar11 ^ uVar13 ^ uVar19 ^ uVar8;
    uVar24 = uVar2 + 0xca62c1d6 + uVar9 + (uVar23 >> 0x1b | uVar23 * 0x20) +
             (uVar3 ^ uVar24 ^ uVar4);
    uVar26 = uVar22 >> 0x1f | uVar22 << 1;
    uVar11 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar22 = uVar12 ^ uVar14 ^ uVar20 ^ uVar9;
    uVar23 = uVar3 + 0xca62c1d6 + uVar25 + (uVar24 >> 0x1b | uVar24 * 0x20) +
             (uVar4 ^ uVar23 ^ uVar10);
    uVar22 = uVar22 >> 0x1f | uVar22 << 1;
    uVar12 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar25 = uVar13 ^ uVar15 ^ uVar21 ^ uVar25;
    uVar24 = uVar4 + 0xca62c1d6 + uVar26 + (uVar23 >> 0x1b | uVar23 * 0x20) +
             (uVar10 ^ uVar24 ^ uVar11);
    uVar1 = uVar25 >> 0x1f | uVar25 << 1;
    uVar25 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar26 = uVar14 ^ uVar16 ^ uVar5 ^ uVar26;
    uVar23 = uVar10 + 0xca62c1d6 + uVar22 + (uVar24 >> 0x1b | uVar24 * 0x20) +
             (uVar11 ^ uVar23 ^ uVar12);
    uVar2 = uVar26 >> 0x1f | uVar26 << 1;
    uVar5 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar22 = uVar15 ^ uVar17 ^ uVar7 ^ uVar22;
    uVar24 = uVar11 + 0xca62c1d6 + uVar1 + (uVar23 >> 0x1b | uVar23 * 0x20) +
             (uVar12 ^ uVar24 ^ uVar25);
    uVar7 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar1 = uVar16 ^ uVar18 ^ uVar8 ^ uVar1;
    uVar23 = uVar12 + 0xca62c1d6 + uVar2 + (uVar24 >> 0x1b | uVar24 * 0x20) +
             (uVar25 ^ uVar23 ^ uVar5);
    uVar26 = uVar24 >> 2 | uVar24 * 0x40000000;
    uVar2 = uVar17 ^ uVar19 ^ uVar9 ^ uVar2;
    uVar22 = uVar25 + 0xca62c1d6 + (uVar22 >> 0x1f | uVar22 << 1) + (uVar23 >> 0x1b | uVar23 * 0x20)
             + (uVar5 ^ uVar24 ^ uVar7);
    uVar25 = uVar23 >> 2 | uVar23 * 0x40000000;
    uVar1 = uVar5 + 0xca62c1d6 + (uVar1 >> 0x1f | uVar1 << 1) + (uVar22 >> 0x1b | uVar22 * 0x20) +
            (uVar7 ^ uVar23 ^ uVar26);
    uVar23 = uVar1 + param_1[1];
    uVar24 = (uVar22 >> 2 | uVar22 * 0x40000000) + param_1[2];
    uVar22 = uVar7 + 0xca62c1d6 + (uVar2 >> 0x1f | uVar2 << 1) + (uVar1 >> 0x1b | uVar1 * 0x20) +
             (uVar26 ^ uVar22 ^ uVar25) + *param_1;
    uVar25 = uVar25 + param_1[3];
    uVar26 = uVar26 + param_1[4];
    *param_1 = uVar22;
    param_1[1] = uVar23;
    param_1[2] = uVar24;
    param_1[3] = uVar25;
    param_1[4] = uVar26;
    param_2 = param_2 + 8;
  } while (param_3 != 0);
  return;
}

