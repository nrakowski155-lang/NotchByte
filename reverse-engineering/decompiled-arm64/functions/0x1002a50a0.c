// rea decompile_all
// name: FUN_1002a50a0
// address: 0x1002a50a0
// body: available
// range: 0x1002a50a0-0x1002a537b inclusive
// range: 0x1002a5380-0x1002a540f inclusive
// non_contiguous: true
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002a50a0(ulong *param_1,ulong *param_2,ulong param_3,ulong *param_4,ulong *param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  ulong uVar26;
  long lVar27;
  long lVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  ulong uVar33;
  ulong uVar34;
  ulong uVar35;
  ulong uVar36;
  ulong uVar37;
  ulong uVar38;
  ulong uVar39;
  ulong uVar40;
  ulong uVar41;
  ulong uVar42;
  ulong uVar43;
  ulong uVar44;
  ulong uVar45;
  undefined8 local_a0;
  undefined8 uStack_98;
  long local_90;
  long lStack_88;
  long local_80;
  long lStack_78;
  long local_70;
  long lStack_68;
  
  uVar14 = *param_4;
  uVar16 = param_4[1];
  uVar15 = param_4[2];
  uVar17 = param_4[3];
  uVar45 = *param_5;
  uVar18 = param_5[1];
  while( true ) {
    uVar29 = 0x61707865;
    uVar30 = 0x3320646e;
    uVar31 = 0x79622d32;
    uVar32 = 0x6b206574;
    uVar33 = uVar14 & 0xffffffff;
    uVar34 = uVar14 >> 0x20;
    uVar35 = uVar16 & 0xffffffff;
    uVar36 = uVar16 >> 0x20;
    uVar37 = uVar15 & 0xffffffff;
    uVar38 = uVar15 >> 0x20;
    uVar39 = uVar17 & 0xffffffff;
    uVar40 = uVar17 >> 0x20;
    uVar41 = uVar45 & 0xffffffff;
    uVar42 = uVar45 >> 0x20;
    uVar43 = uVar18 & 0xffffffff;
    uVar44 = uVar18 >> 0x20;
    lVar28 = 10;
    uVar26 = param_3 - 0x40;
    do {
      lVar28 = lVar28 + -1;
      uVar29 = uVar29 + (uint)uVar33;
      uVar30 = uVar30 + (uint)uVar34;
      uVar31 = uVar31 + (uint)uVar35;
      uVar32 = uVar32 + (uint)uVar36;
      uVar6 = (uint)uVar41 ^ uVar29;
      uVar7 = (uint)uVar42 ^ uVar30;
      uVar8 = (uint)uVar43 ^ uVar31;
      uVar9 = (uint)uVar44 ^ uVar32;
      uVar21 = uVar6 >> 0x10 | uVar6 << 0x10;
      uVar22 = uVar7 >> 0x10 | uVar7 << 0x10;
      uVar23 = uVar8 >> 0x10 | uVar8 << 0x10;
      uVar24 = uVar9 >> 0x10 | uVar9 << 0x10;
      uVar8 = (int)uVar37 + uVar21;
      uVar9 = (int)uVar38 + uVar22;
      uVar6 = (int)uVar39 + uVar23;
      uVar7 = (int)uVar40 + uVar24;
      uVar10 = (uint)uVar33 ^ uVar8;
      uVar11 = (uint)uVar34 ^ uVar9;
      uVar12 = (uint)uVar35 ^ uVar6;
      uVar13 = (uint)uVar36 ^ uVar7;
      uVar10 = uVar10 >> 0x14 | uVar10 << 0xc;
      uVar11 = uVar11 >> 0x14 | uVar11 << 0xc;
      uVar12 = uVar12 >> 0x14 | uVar12 << 0xc;
      uVar13 = uVar13 >> 0x14 | uVar13 << 0xc;
      uVar29 = uVar29 + uVar10;
      uVar30 = uVar30 + uVar11;
      uVar31 = uVar31 + uVar12;
      uVar32 = uVar32 + uVar13;
      uVar21 = uVar21 ^ uVar29;
      uVar22 = uVar22 ^ uVar30;
      uVar23 = uVar23 ^ uVar31;
      uVar24 = uVar24 ^ uVar32;
      uVar25 = uVar21 >> 0x18 | uVar21 << 8;
      uVar22 = uVar22 >> 0x18 | uVar22 << 8;
      uVar23 = uVar23 >> 0x18 | uVar23 << 8;
      uVar21 = uVar24 >> 0x18 | uVar24 << 8;
      uVar8 = uVar8 + uVar25;
      uVar9 = uVar9 + uVar22;
      uVar6 = uVar6 + uVar23;
      uVar7 = uVar7 + uVar21;
      uVar10 = uVar10 ^ uVar8;
      uVar11 = uVar11 ^ uVar9;
      uVar12 = uVar12 ^ uVar6;
      uVar13 = uVar13 ^ uVar7;
      uVar24 = uVar10 >> 0x19 | uVar10 << 7;
      uVar10 = uVar11 >> 0x19 | uVar11 << 7;
      uVar11 = uVar12 >> 0x19 | uVar12 << 7;
      uVar12 = uVar13 >> 0x19 | uVar13 << 7;
      uVar29 = uVar29 + uVar10;
      uVar30 = uVar30 + uVar11;
      uVar31 = uVar31 + uVar12;
      uVar32 = uVar32 + uVar24;
      uVar21 = uVar21 ^ uVar29;
      uVar25 = uVar25 ^ uVar30;
      uVar22 = uVar22 ^ uVar31;
      uVar23 = uVar23 ^ uVar32;
      uVar13 = uVar21 >> 0x10 | uVar21 << 0x10;
      uVar21 = uVar25 >> 0x10 | uVar25 << 0x10;
      uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
      uVar23 = uVar23 >> 0x10 | uVar23 << 0x10;
      uVar6 = uVar6 + uVar13;
      uVar7 = uVar7 + uVar21;
      uVar8 = uVar8 + uVar22;
      uVar9 = uVar9 + uVar23;
      uVar10 = uVar10 ^ uVar6;
      uVar11 = uVar11 ^ uVar7;
      uVar12 = uVar12 ^ uVar8;
      uVar24 = uVar24 ^ uVar9;
      uVar10 = uVar10 >> 0x14 | uVar10 << 0xc;
      uVar11 = uVar11 >> 0x14 | uVar11 << 0xc;
      uVar12 = uVar12 >> 0x14 | uVar12 << 0xc;
      uVar24 = uVar24 >> 0x14 | uVar24 << 0xc;
      uVar29 = uVar29 + uVar10;
      uVar30 = uVar30 + uVar11;
      uVar31 = uVar31 + uVar12;
      uVar32 = uVar32 + uVar24;
      uVar13 = uVar13 ^ uVar29;
      uVar21 = uVar21 ^ uVar30;
      uVar22 = uVar22 ^ uVar31;
      uVar23 = uVar23 ^ uVar32;
      uVar13 = uVar13 >> 0x18 | uVar13 << 8;
      uVar44 = (ulong)uVar13;
      uVar21 = uVar21 >> 0x18 | uVar21 << 8;
      uVar41 = (ulong)uVar21;
      uVar22 = uVar22 >> 0x18 | uVar22 << 8;
      uVar42 = (ulong)uVar22;
      uVar23 = uVar23 >> 0x18 | uVar23 << 8;
      uVar43 = (ulong)uVar23;
      uVar6 = uVar6 + uVar13;
      uVar39 = (ulong)uVar6;
      uVar7 = uVar7 + uVar21;
      uVar40 = (ulong)uVar7;
      uVar8 = uVar8 + uVar22;
      uVar37 = (ulong)uVar8;
      uVar9 = uVar9 + uVar23;
      uVar38 = (ulong)uVar9;
      uVar10 = uVar10 ^ uVar6;
      uVar11 = uVar11 ^ uVar7;
      uVar12 = uVar12 ^ uVar8;
      uVar24 = uVar24 ^ uVar9;
      uVar34 = (ulong)(uVar10 >> 0x19 | uVar10 << 7);
      uVar7 = uVar11 >> 0x19 | uVar11 << 7;
      uVar35 = (ulong)uVar7;
      uVar36 = (ulong)(uVar12 >> 0x19 | uVar12 << 7);
      uVar9 = uVar24 >> 0x19 | uVar24 << 7;
      uVar33 = (ulong)uVar9;
    } while (lVar28 != 0);
    uVar33 = (ulong)(uVar9 + (int)uVar14);
    lVar28 = uVar34 + (uVar14 >> 0x20);
    uVar34 = (ulong)(uVar7 + (int)uVar16);
    lVar1 = uVar36 + (uVar16 >> 0x20);
    uVar35 = (ulong)(uVar8 + (int)uVar15);
    lVar2 = uVar38 + (uVar15 >> 0x20);
    uVar36 = (ulong)(uVar6 + (int)uVar17);
    lVar3 = uVar40 + (uVar17 >> 0x20);
    uVar37 = (ulong)(uVar21 + (int)uVar45);
    lVar4 = uVar42 + (uVar45 >> 0x20);
    uVar38 = (ulong)(uVar23 + (int)uVar18);
    lVar5 = uVar44 + (uVar18 >> 0x20);
    if (param_3 < 0x40) break;
    uVar39 = *param_2;
    uVar43 = param_2[1];
    uVar40 = param_2[2];
    uVar44 = param_2[3];
    uVar41 = param_2[4];
    uVar19 = param_2[5];
    uVar42 = param_2[6];
    uVar20 = param_2[7];
    param_2 = param_2 + 8;
    *param_1 = CONCAT44(uVar30 + 0x3320646e,uVar29 + 0x61707865) ^ uVar39;
    param_1[1] = CONCAT44(uVar32 + 0x6b206574,uVar31 + 0x79622d32) ^ uVar43;
    uVar45 = uVar45 + 1;
    param_1[2] = uVar33 + (lVar28 << 0x20) ^ uVar40;
    param_1[3] = uVar34 + (lVar1 << 0x20) ^ uVar44;
    param_1[4] = uVar35 + (lVar2 << 0x20) ^ uVar41;
    param_1[5] = uVar36 + (lVar3 << 0x20) ^ uVar19;
    param_1[6] = uVar37 + (lVar4 << 0x20) ^ uVar42;
    param_1[7] = uVar38 + (lVar5 << 0x20) ^ uVar20;
    param_1 = param_1 + 8;
    param_3 = uVar26;
    if (uVar26 == 0) {
      return;
    }
  }
  lVar27 = -param_3;
  local_a0 = CONCAT44(uVar30 + 0x3320646e,uVar29 + 0x61707865);
  uStack_98 = CONCAT44(uVar32 + 0x6b206574,uVar31 + 0x79622d32);
  local_90 = uVar33 + (lVar28 << 0x20);
  lStack_88 = uVar34 + (lVar1 << 0x20);
  local_80 = uVar35 + (lVar2 << 0x20);
  lStack_78 = uVar36 + (lVar3 << 0x20);
  local_70 = uVar37 + (lVar4 << 0x20);
  lStack_68 = uVar38 + (lVar5 << 0x20);
  do {
    lVar28 = lVar27 + param_3;
    lVar1 = lVar27 + param_3;
    lVar27 = lVar27 + 1;
    *(byte *)((long)param_1 + lVar27 + (param_3 - 1)) =
         *(byte *)((long)param_2 + lVar28) ^ *(byte *)((long)&local_a0 + lVar1);
  } while (lVar27 != 0);
  return;
}

