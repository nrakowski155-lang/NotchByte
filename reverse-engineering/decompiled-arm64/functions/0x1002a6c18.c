// rea decompile_all
// name: FUN_1002a6c18
// address: 0x1002a6c18
// body: available
// range: 0x1002a6c18-0x1002a6e0b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002a6c18(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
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
  
  uVar23 = *param_2;
  uVar20 = param_2[1];
  uVar14 = param_2[2];
  uVar17 = param_2[3];
  uVar10 = param_2[4];
  uVar22 = param_2[5];
  uVar13 = param_2[6];
  uVar15 = param_2[7];
  uVar8 = *param_3;
  uVar7 = param_3[1];
  uVar19 = 0x6b206574;
  uVar18 = 0x79622d32;
  uVar9 = 0x3320646e;
  uVar11 = 0x61707865;
  uVar12 = 0xfffffffffffffffe;
  uVar21 = param_3[2];
  uVar16 = param_3[3];
  do {
    uVar8 = uVar8 ^ uVar11 + uVar23;
    uVar10 = uVar10 + (uVar8 >> 0x10 | uVar8 << 0x10);
    uVar1 = uVar10 ^ uVar23;
    uVar7 = uVar7 ^ uVar9 + uVar20;
    uVar22 = uVar22 + (uVar7 >> 0x10 | uVar7 << 0x10);
    uVar2 = uVar22 ^ uVar20;
    uVar9 = (uVar2 >> 0x14 | uVar2 << 0xc) + uVar9 + uVar20;
    uVar20 = uVar9 ^ (uVar7 >> 0x10 | uVar7 << 0x10);
    uVar22 = (uVar20 >> 0x18 | uVar20 << 8) + uVar22;
    uVar2 = uVar22 ^ (uVar2 >> 0x14 | uVar2 << 0xc);
    uVar7 = (uVar1 >> 0x14 | uVar1 << 0xc) + uVar11 + uVar23;
    uVar11 = (uVar2 >> 0x19 | uVar2 << 7) + uVar7;
    uVar7 = uVar7 ^ (uVar8 >> 0x10 | uVar8 << 0x10);
    uVar21 = uVar21 ^ uVar18 + uVar14;
    uVar13 = uVar13 + (uVar21 >> 0x10 | uVar21 << 0x10);
    uVar23 = uVar13 ^ uVar14;
    uVar18 = (uVar23 >> 0x14 | uVar23 << 0xc) + uVar18 + uVar14;
    uVar3 = uVar18 ^ (uVar21 >> 0x10 | uVar21 << 0x10);
    uVar16 = uVar16 ^ uVar19 + uVar17;
    uVar15 = uVar15 + (uVar16 >> 0x10 | uVar16 << 0x10);
    uVar14 = uVar15 ^ uVar17;
    uVar19 = (uVar14 >> 0x14 | uVar14 << 0xc) + uVar19 + uVar17;
    uVar21 = uVar19 ^ (uVar16 >> 0x10 | uVar16 << 0x10);
    uVar16 = uVar11 ^ (uVar21 >> 0x18 | uVar21 << 8);
    uVar13 = (uVar3 >> 0x18 | uVar3 << 8) + uVar13;
    uVar8 = (uVar16 >> 0x10 | uVar16 << 0x10) + uVar13;
    uVar17 = uVar13 ^ (uVar23 >> 0x14 | uVar23 << 0xc);
    uVar9 = (uVar17 >> 0x19 | uVar17 << 7) + uVar9;
    uVar4 = uVar9 ^ (uVar7 >> 0x18 | uVar7 << 8);
    uVar15 = (uVar21 >> 0x18 | uVar21 << 8) + uVar15;
    uVar21 = uVar15 + (uVar4 >> 0x10 | uVar4 << 0x10);
    uVar5 = uVar15 ^ (uVar14 >> 0x14 | uVar14 << 0xc);
    uVar18 = (uVar5 >> 0x19 | uVar5 << 7) + uVar18;
    uVar6 = uVar18 ^ (uVar20 >> 0x18 | uVar20 << 8);
    uVar10 = (uVar7 >> 0x18 | uVar7 << 8) + uVar10;
    uVar23 = (uVar6 >> 0x10 | uVar6 << 0x10) + uVar10;
    uVar1 = uVar10 ^ (uVar1 >> 0x14 | uVar1 << 0xc);
    uVar15 = uVar8 ^ (uVar2 >> 0x19 | uVar2 << 7);
    uVar11 = (uVar15 >> 0x14 | uVar15 << 0xc) + uVar11;
    uVar13 = uVar11 ^ (uVar16 >> 0x10 | uVar16 << 0x10);
    uVar16 = uVar13 >> 0x18 | uVar13 << 8;
    uVar13 = uVar16 + uVar8;
    uVar15 = uVar13 ^ (uVar15 >> 0x14 | uVar15 << 0xc);
    uVar20 = uVar15 >> 0x19 | uVar15 << 7;
    uVar10 = uVar21 ^ (uVar17 >> 0x19 | uVar17 << 7);
    uVar9 = (uVar10 >> 0x14 | uVar10 << 0xc) + uVar9;
    uVar15 = uVar9 ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    uVar8 = uVar15 >> 0x18 | uVar15 << 8;
    uVar15 = uVar8 + uVar21;
    uVar10 = uVar15 ^ (uVar10 >> 0x14 | uVar10 << 0xc);
    uVar14 = uVar10 >> 0x19 | uVar10 << 7;
    uVar21 = uVar23 ^ (uVar5 >> 0x19 | uVar5 << 7);
    uVar18 = (uVar21 >> 0x14 | uVar21 << 0xc) + uVar18;
    uVar10 = uVar18 ^ (uVar6 >> 0x10 | uVar6 << 0x10);
    uVar7 = uVar10 >> 0x18 | uVar10 << 8;
    uVar10 = uVar7 + uVar23;
    uVar21 = uVar10 ^ (uVar21 >> 0x14 | uVar21 << 0xc);
    uVar17 = uVar21 >> 0x19 | uVar21 << 7;
    uVar19 = uVar19 + (uVar1 >> 0x19 | uVar1 << 7);
    uVar21 = uVar19 ^ (uVar3 >> 0x18 | uVar3 << 8);
    uVar22 = (uVar21 >> 0x10 | uVar21 << 0x10) + uVar22;
    uVar23 = uVar22 ^ (uVar1 >> 0x19 | uVar1 << 7);
    uVar19 = (uVar23 >> 0x14 | uVar23 << 0xc) + uVar19;
    uVar21 = uVar19 ^ (uVar21 >> 0x10 | uVar21 << 0x10);
    uVar21 = uVar21 >> 0x18 | uVar21 << 8;
    uVar22 = uVar21 + uVar22;
    uVar23 = uVar22 ^ (uVar23 >> 0x14 | uVar23 << 0xc);
    uVar23 = uVar23 >> 0x19 | uVar23 << 7;
    uVar12 = uVar12 + 2;
  } while (uVar12 < 0x12);
  *param_1 = uVar11;
  param_1[1] = uVar9;
  param_1[2] = uVar18;
  param_1[3] = uVar19;
  param_1[4] = uVar8;
  param_1[5] = uVar7;
  param_1[6] = uVar21;
  param_1[7] = uVar16;
  return;
}

