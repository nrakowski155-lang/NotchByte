// rea decompile_all
// name: FUN_1002af9f4
// address: 0x1002af9f4
// body: available
// range: 0x1002af9f4-0x1002b000f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002af9f4(ushort *param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  ulong uVar24;
  long lVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  long lVar29;
  long lVar30;
  ulong uVar31;
  long lVar32;
  
  uVar28 = (ulong)((*(uint *)(param_1 + 0x16) >> 0x18 | (uint)(byte)param_1[0x18] << 8 |
                   (uint)*(byte *)((long)param_1 + 0x31) << 0x10) >> 2) & 0x1fffff;
  uVar31 = (ulong)(*(uint *)((long)param_1 + 0x31) >> 7) & 0x1fffff;
  uVar26 = (ulong)(*(uint *)(param_1 + 0x1a) >> 4) & 0x1fffff;
  uVar24 = (ulong)((*(uint *)(param_1 + 0x1a) >> 0x18 | (uint)(byte)param_1[0x1c] << 8 |
                   (uint)*(byte *)((long)param_1 + 0x39) << 0x10) >> 1) & 0x1fffff;
  lVar18 = ((ulong)(*(uint *)((long)param_1 + 0xf) >> 6) & 0x1fffff) + uVar28 * 0xa2c13;
  lVar32 = ((ulong)*(ushort *)((long)param_1 + 0x15) |
           ((ulong)*(byte *)((long)param_1 + 0x17) & 0x1f) << 0x10) + uVar31 * 0x72d18 +
           uVar26 * 0xa2c13 + uVar28 * 0x9fb67;
  uVar1 = lVar18 + 0x100000;
  lVar12 = (((ulong)(*(uint *)((long)param_1 + 0xf) >> 0x18) |
             (ulong)*(byte *)((long)param_1 + 0x13) << 8 | (ulong)(byte)param_1[10] << 0x10) >> 3) +
           uVar31 * 0xa2c13 + uVar28 * 0x72d18 + (uVar1 >> 0x15);
  uVar2 = lVar32 + 0x100000;
  lVar17 = ((ulong)(*(uint *)((long)param_1 + 0x17) >> 5) & 0x1fffff) + uVar31 * 0x9fb67 +
           uVar26 * 0x72d18 + (long)(int)uVar28 * -0xf39ad + uVar24 * 0xa2c13 + (uVar2 >> 0x15);
  uVar10 = *(uint *)(param_1 + 0x1e) >> 3;
  lVar13 = ((ulong)param_1[0x15] | ((ulong)(byte)param_1[0x16] & 0x1f) << 0x10) +
           (long)(int)uVar10 * -0xa6f7d;
  uVar27 = (ulong)(*(uint *)((long)param_1 + 0x39) >> 6) & 0x1fffff;
  lVar22 = ((ulong)(*(uint *)(param_1 + 0x12) >> 6) & 0x1fffff) + (long)(int)uVar10 * -0xf39ad +
           uVar27 * 0x215d1 + (long)(int)uVar24 * -0xa6f7d;
  lVar19 = ((ulong)(*(uint *)((long)param_1 + 0x1f) >> 4) & 0x1fffff) + (long)(int)uVar31 * -0xa6f7d
           + uVar26 * 0x215d1 + (ulong)uVar10 * 0x72d18 + uVar27 * 0x9fb67 +
           (long)(int)uVar24 * -0xf39ad;
  lVar29 = ((ulong)((*(uint *)((long)param_1 + 0x17) >> 0x18 |
                     (uint)*(byte *)((long)param_1 + 0x1b) << 8 | (uint)(byte)param_1[0xe] << 0x10)
                   >> 2) & 0x1fffff) + (long)(int)uVar31 * -0xf39ad + uVar26 * 0x9fb67 +
           uVar28 * 0x215d1 + uVar27 * 0xa2c13 + uVar24 * 0x72d18;
  uVar3 = lVar29 + 0x100000;
  lVar7 = ((ulong)(*(uint *)(param_1 + 0xe) >> 7) & 0x1fffff) + uVar31 * 0x215d1 +
          (long)(int)uVar26 * -0xf39ad + (long)(int)uVar28 * -0xa6f7d + (ulong)uVar10 * 0xa2c13 +
          uVar27 * 0x72d18 + uVar24 * 0x9fb67 + ((long)uVar3 >> 0x15);
  uVar28 = lVar19 + 0x100000;
  lVar25 = ((ulong)((*(uint *)((long)param_1 + 0x1f) >> 0x18 |
                     (uint)*(byte *)((long)param_1 + 0x23) << 8 | (uint)(byte)param_1[0x12] << 0x10)
                   >> 1) & 0x1fffff) + (long)(int)uVar26 * -0xa6f7d + (ulong)uVar10 * 0x9fb67 +
           (long)(int)uVar27 * -0xf39ad + uVar24 * 0x215d1 + ((long)uVar28 >> 0x15);
  uVar24 = lVar22 + 0x100000;
  lVar20 = (((ulong)(*(uint *)(param_1 + 0x12) >> 0x18) | (ulong)(byte)param_1[0x14] << 8 |
            (ulong)*(byte *)((long)param_1 + 0x29) << 0x10) >> 3) + (ulong)uVar10 * 0x215d1 +
           (long)(int)uVar27 * -0xa6f7d + ((long)uVar24 >> 0x15);
  uVar26 = lVar13 + 0x100000;
  lVar8 = ((ulong)(*(uint *)(param_1 + 0x16) >> 5) & 0x1fffff) + ((long)uVar26 >> 0x15);
  uVar27 = lVar12 + 0x100000;
  uVar31 = lVar7 + 0x100000;
  lVar19 = (lVar19 - (uVar28 & 0xffffffffffe00000)) + ((long)uVar31 >> 0x15);
  uVar28 = lVar25 + 0x100000;
  lVar22 = (lVar22 - (uVar24 & 0xffffffffffe00000)) + ((long)uVar28 >> 0x15);
  lVar25 = lVar25 - (uVar28 & 0xffffffffffe00000);
  uVar28 = lVar20 + 0x100000;
  lVar13 = (lVar13 - (uVar26 & 0xffffffffffe00000)) + ((long)uVar28 >> 0x15);
  lVar20 = lVar20 - (uVar28 & 0xffffffffffe00000);
  lVar21 = (lVar32 - (uVar2 & 0xfffffe00000)) + (uVar27 >> 0x15) + lVar8 * -0xf39ad +
           lVar13 * 0x215d1 + lVar20 * -0xa6f7d;
  lVar14 = (lVar18 - (uVar1 & 0x7ffffe00000)) + lVar8 * 0x72d18 + lVar13 * 0x9fb67 +
           lVar20 * -0xf39ad + lVar22 * 0x215d1 + lVar25 * -0xa6f7d;
  uVar1 = lVar17 + 0x100000;
  lVar18 = ((lVar29 + lVar8 * -0xa6f7d) - (uVar3 & 0xffffffffffe00000)) + ((long)uVar1 >> 0x15);
  lVar15 = ((ulong)*param_1 | ((ulong)(byte)param_1[1] & 0x1f) << 0x10) + lVar19 * 0xa2c13;
  lVar30 = ((ulong)((*(uint *)(param_1 + 1) >> 0x18 | (uint)(byte)param_1[3] << 8 |
                    (uint)*(byte *)((long)param_1 + 7) << 0x10) >> 2) & 0x1fffff) + lVar22 * 0xa2c13
           + lVar25 * 0x72d18 + lVar19 * 0x9fb67;
  lVar16 = ((ulong)(*(uint *)(param_1 + 5) >> 4) & 0x1fffff) + lVar13 * 0xa2c13 + lVar20 * 0x72d18 +
           lVar22 * 0x9fb67 + lVar25 * -0xf39ad + lVar19 * 0x215d1;
  uVar2 = lVar15 + 0x100000;
  lVar29 = ((ulong)(*(uint *)(param_1 + 1) >> 5) & 0x1fffff) + lVar25 * 0xa2c13 + lVar19 * 0x72d18 +
           ((long)uVar2 >> 0x15);
  uVar3 = lVar14 + 0x100000;
  lVar12 = (lVar12 - (uVar27 & 0x7fffffffffe00000)) + lVar8 * 0x9fb67 + lVar13 * -0xf39ad +
           lVar20 * 0x215d1 + lVar22 * -0xa6f7d + ((long)uVar3 >> 0x15);
  uVar28 = lVar21 + 0x100000;
  lVar17 = ((lVar17 + lVar8 * 0x215d1) - (uVar1 & 0xffffffffffe00000)) + lVar13 * -0xa6f7d +
           ((long)uVar28 >> 0x15);
  uVar1 = lVar18 + 0x100000;
  lVar7 = (lVar7 - (uVar31 & 0xffffffffffe00000)) + ((long)uVar1 >> 0x15);
  uVar24 = lVar29 + 0x100000;
  uVar26 = lVar12 + 0x100000;
  uVar27 = lVar17 + 0x100000;
  uVar31 = lVar7 + 0x100000;
  lVar11 = (long)uVar31 >> 0x15;
  uVar4 = lVar30 + 0x100000;
  lVar32 = ((ulong)(*(uint *)((long)param_1 + 7) >> 7) & 0x1fffff) + lVar20 * 0xa2c13 +
           lVar22 * 0x72d18 + lVar25 * 0x9fb67 + lVar19 * -0xf39ad + ((long)uVar4 >> 0x15);
  uVar5 = lVar32 + 0x100000;
  uVar6 = lVar16 + 0x100000;
  lVar25 = ((ulong)((*(uint *)(param_1 + 5) >> 0x18 | (uint)(byte)param_1[7] << 8 |
                    (uint)*(byte *)((long)param_1 + 0xf) << 0x10) >> 1) & 0x1fffff) +
           lVar8 * 0xa2c13 + lVar13 * 0x72d18 + lVar20 * 0x9fb67 + lVar22 * -0xf39ad +
           lVar25 * 0x215d1 + lVar19 * -0xa6f7d + ((long)uVar6 >> 0x15);
  uVar23 = (lVar15 - (uVar2 & 0xffffffffffe00000)) + lVar11 * 0xa2c13;
  uVar2 = lVar25 + 0x100000;
  uVar9 = ((lVar29 + lVar11 * 0x72d18) - (uVar24 & 0xffffffffffe00000)) + ((long)uVar23 >> 0x15);
  uVar24 = ((lVar30 + lVar11 * 0x9fb67) - (uVar4 & 0xffffffffffe00000)) + ((long)uVar24 >> 0x15) +
           ((long)uVar9 >> 0x15);
  uVar4 = ((lVar32 + lVar11 * -0xf39ad) - (uVar5 & 0xffffffffffe00000)) + ((long)uVar24 >> 0x15);
  uVar5 = ((lVar16 + lVar11 * 0x215d1) - (uVar6 & 0xffffffffffe00000)) + ((long)uVar5 >> 0x15) +
          ((long)uVar4 >> 0x15);
  uVar6 = ((lVar25 + lVar11 * -0xa6f7d) - (uVar2 & 0xffffffffffe00000)) + ((long)uVar5 >> 0x15);
  uVar2 = (lVar14 - (uVar3 & 0xffffffffffe00000)) + ((long)uVar2 >> 0x15) + ((long)uVar6 >> 0x15);
  uVar3 = (lVar12 - (uVar26 & 0xffffffffffe00000)) + ((long)uVar2 >> 0x15);
  uVar28 = (lVar21 - (uVar28 & 0xffffffffffe00000)) + ((long)uVar26 >> 0x15) + ((long)uVar3 >> 0x15)
  ;
  uVar26 = (lVar17 - (uVar27 & 0xffffffffffe00000)) + ((long)uVar28 >> 0x15);
  uVar1 = (lVar18 - (uVar1 & 0xffffffffffe00000)) + ((long)uVar27 >> 0x15) + ((long)uVar26 >> 0x15);
  uVar27 = (lVar7 - (uVar31 & 0xffffffffffe00000)) + ((long)uVar1 >> 0x15);
  lVar12 = (long)uVar27 >> 0x15;
  lVar17 = (uVar23 & 0x1fffff) + lVar12 * 0xa2c13;
  *(char *)((long)param_1 + 1) = (char)((ulong)lVar17 >> 8);
  uVar31 = (uVar9 & 0x1fffff) + lVar12 * 0x72d18 + (lVar17 >> 0x15);
  *(char *)param_1 = (char)lVar17;
  *(byte *)(param_1 + 1) = (byte)((ulong)lVar17 >> 0x10) & 0x1f | (byte)((uint)uVar31 << 5);
  *(char *)((long)param_1 + 3) = (char)(uVar31 >> 3);
  *(char *)(param_1 + 2) = (char)(uVar31 >> 0xb);
  uVar24 = (uVar24 & 0x1fffff) + lVar12 * 0x9fb67 + ((long)uVar31 >> 0x15);
  *(byte *)((long)param_1 + 5) = (byte)((uint)uVar31 >> 0x13) & 3 | (byte)((uint)uVar24 << 2);
  *(char *)(param_1 + 3) = (char)(uVar24 >> 6);
  uVar31 = (uVar4 & 0x1fffff) + lVar12 * -0xf39ad + ((long)uVar24 >> 0x15);
  *(byte *)((long)param_1 + 7) = (byte)((uint)uVar24 >> 0xe) & 0x7f | (byte)((uint)uVar31 << 7);
  *(char *)(param_1 + 4) = (char)(uVar31 >> 1);
  *(char *)((long)param_1 + 9) = (char)(uVar31 >> 9);
  uVar24 = (uVar5 & 0x1fffff) + lVar12 * 0x215d1 + ((long)uVar31 >> 0x15);
  *(byte *)(param_1 + 5) = (byte)((uint)uVar31 >> 0x11) & 0xf | (byte)((uint)uVar24 << 4);
  *(char *)((long)param_1 + 0xb) = (char)(uVar24 >> 4);
  *(char *)(param_1 + 6) = (char)(uVar24 >> 0xc);
  uVar31 = (uVar6 & 0x1fffff) + lVar12 * -0xa6f7d + ((long)uVar24 >> 0x15);
  *(byte *)((long)param_1 + 0xd) = (byte)((uint)uVar24 >> 0x14) & 1 | (byte)((uint)uVar31 << 1);
  *(char *)(param_1 + 7) = (char)(uVar31 >> 7);
  uVar2 = (uVar2 & 0x1fffff) + ((long)uVar31 >> 0x15);
  *(byte *)((long)param_1 + 0xf) = (byte)((uint)uVar31 >> 0xf) & 0x3f | (byte)((uint)uVar2 << 6);
  *(char *)(param_1 + 8) = (char)(uVar2 >> 2);
  *(char *)((long)param_1 + 0x11) = (char)(uVar2 >> 10);
  uVar3 = (uVar3 & 0x1fffff) + ((long)uVar2 >> 0x15);
  *(byte *)(param_1 + 9) = (byte)((uint)uVar2 >> 0x12) & 7 | (byte)((int)uVar3 << 3);
  *(char *)((long)param_1 + 0x13) = (char)(uVar3 >> 5);
  lVar12 = (uVar28 & 0x1fffff) + ((long)uVar3 >> 0x15);
  *(char *)(param_1 + 10) = (char)(uVar3 >> 0xd);
  *(char *)(param_1 + 0xb) = (char)((ulong)lVar12 >> 8);
  uVar2 = (uVar26 & 0x1fffff) + (lVar12 >> 0x15);
  *(char *)((long)param_1 + 0x15) = (char)lVar12;
  *(byte *)((long)param_1 + 0x17) = (byte)((ulong)lVar12 >> 0x10) & 0x1f | (byte)((uint)uVar2 << 5);
  *(char *)(param_1 + 0xc) = (char)(uVar2 >> 3);
  *(char *)((long)param_1 + 0x19) = (char)(uVar2 >> 0xb);
  uVar1 = (uVar1 & 0x1fffff) + ((long)uVar2 >> 0x15);
  uVar3 = (uVar27 & 0x1fffff) + ((long)uVar1 >> 0x15);
  *(byte *)(param_1 + 0xd) = (byte)((uint)uVar2 >> 0x13) & 3 | (byte)((uint)uVar1 << 2);
  *(char *)((long)param_1 + 0x1b) = (char)(uVar1 >> 6);
  *(byte *)(param_1 + 0xe) = (byte)((uint)uVar1 >> 0xe) & 0x7f | (byte)((int)uVar3 << 7);
  *(char *)((long)param_1 + 0x1d) = (char)((uint)((int)((long)uVar1 >> 0x15) + (int)uVar27) >> 1);
  *(char *)(param_1 + 0xf) = (char)(uVar3 >> 9);
  *(char *)((long)param_1 + 0x1f) = (char)(uVar3 >> 0x11);
  return;
}

