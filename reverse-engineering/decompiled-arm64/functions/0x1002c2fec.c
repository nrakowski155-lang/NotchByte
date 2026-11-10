// rea decompile_all
// name: FUN_1002c2fec
// address: 0x1002c2fec
// body: available
// range: 0x1002c2fec-0x1002c3173 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002c2fec(long param_1,ulong param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  byte bVar9;
  byte bVar10;
  undefined1 uVar11;
  byte bVar12;
  undefined1 uVar13;
  byte bVar14;
  undefined8 uVar8;
  undefined1 uVar15;
  byte bVar17;
  byte bVar18;
  undefined1 uVar19;
  byte bVar20;
  undefined1 uVar21;
  byte bVar22;
  undefined8 uVar16;
  undefined1 uVar23;
  uint7 uVar24;
  long lVar25;
  uint7 uVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  
  lVar5 = 0;
  do {
    *(ulong *)(param_3 + lVar5) = *(ulong *)(param_1 + lVar5) ^ *(ulong *)(param_3 + lVar5);
    lVar5 = lVar5 + 8;
  } while (lVar5 != 0x40);
  if (1 < param_2) {
    uVar7 = 1;
    lVar5 = param_1;
    do {
      lVar5 = lVar5 + 0x40;
      FUN_1002c3924(param_3);
      lVar6 = 0;
      do {
        uVar16 = ((undefined8 *)(param_3 + lVar6))[1];
        uVar8 = *(undefined8 *)(param_3 + lVar6);
        bVar9 = (byte)((ulong)uVar8 >> 8);
        bVar10 = (byte)((ulong)uVar8 >> 0x10);
        uVar11 = (undefined1)((ulong)uVar8 >> 0x18);
        bVar12 = (byte)((ulong)uVar8 >> 0x20);
        uVar13 = (undefined1)((ulong)uVar8 >> 0x28);
        bVar14 = (byte)((ulong)uVar8 >> 0x30);
        uVar15 = (undefined1)((ulong)uVar8 >> 0x38);
        bVar17 = (byte)((ulong)uVar16 >> 8);
        bVar18 = (byte)((ulong)uVar16 >> 0x10);
        uVar19 = (undefined1)((ulong)uVar16 >> 0x18);
        bVar20 = (byte)((ulong)uVar16 >> 0x20);
        uVar21 = (undefined1)((ulong)uVar16 >> 0x28);
        bVar22 = (byte)((ulong)uVar16 >> 0x30);
        uVar23 = (undefined1)((ulong)uVar16 >> 0x38);
        uVar24 = CONCAT16(bVar14,(uint6)(CONCAT14(bVar12,(uint)(CONCAT12(bVar10,(ushort)((byte)uVar8
                                                                                        & 0xf0)) &
                                                               0xf0ffff)) & 0xf0ffffffff)) &
                 0xf0ffffffffffff;
        uVar26 = CONCAT16(bVar22,(uint6)(CONCAT14(bVar20,(uint)(CONCAT12(bVar18,(ushort)((byte)
                                                  uVar16 & 0xf0)) & 0xf0ffff)) & 0xf0ffffffff)) &
                 0xf0ffffffffffff;
        uVar1 = CONCAT17(uVar15,(uint7)(CONCAT15(uVar13,(uint5)(CONCAT13(uVar11,(uint3)(bVar9 & 0xf)
                                                                                << 8) & 0xfffffff))
                                       & 0xfffffffffff));
        uVar2 = CONCAT17(uVar23,(uint7)(CONCAT15(uVar21,(uint5)(CONCAT13(uVar19,(uint3)(bVar17 & 0xf
                                                                                       ) << 8) &
                                                               0xfffffff)) & 0xfffffffffff));
        uVar3 = CONCAT17(uVar15,(uint7)(CONCAT15(uVar13,(uint5)(CONCAT13(uVar11,(uint3)(bVar9 & 0xf0
                                                                                       ) << 8) &
                                                               0xf0ffffff)) & 0xf0ffffffffff));
        uVar4 = CONCAT17(uVar23,(uint7)(CONCAT15(uVar21,(uint5)(CONCAT13(uVar19,(uint3)(bVar17 & 
                                                  0xf0) << 8) & 0xf0ffffff)) & 0xf0ffffffffff));
        lVar30 = ((ulong)uVar24 << 0x30) + (ulong)(uVar24 >> 0x10);
        lVar31 = ((ulong)uVar26 << 0x30) + (ulong)(uVar26 >> 0x10);
        lVar25 = (uVar1 << 0x20) + ((uVar1 & 0xfffffffffffffff) >> 0x20);
        lVar27 = (uVar2 << 0x20) + ((uVar2 & 0xfffffffffffffff) >> 0x20);
        lVar28 = uVar3 * 0x10000 + ((uVar3 & 0xf0ffffffffffffff) >> 0x30);
        lVar29 = uVar4 * 0x10000 + ((uVar4 & 0xf0ffffffffffffff) >> 0x30);
        ((undefined8 *)(param_3 + lVar6))[1] =
             CONCAT17((byte)((ulong)lVar27 >> 0x38) | (byte)((ulong)lVar29 >> 0x38),
                      CONCAT16(bVar22 & 0xf |
                               (byte)((ulong)lVar29 >> 0x30) | (byte)((ulong)lVar31 >> 0x30),
                               CONCAT15((byte)((ulong)lVar27 >> 0x28) |
                                        (byte)((ulong)lVar29 >> 0x28),
                                        CONCAT14(bVar20 & 0xf |
                                                 (byte)((ulong)lVar29 >> 0x20) |
                                                 (byte)((ulong)lVar31 >> 0x20),
                                                 CONCAT13((byte)((ulong)lVar27 >> 0x18) |
                                                          (byte)((ulong)lVar29 >> 0x18),
                                                          CONCAT12(bVar18 & 0xf |
                                                                   (byte)((ulong)lVar31 >> 0x10),
                                                                   CONCAT11((byte)((ulong)lVar27 >>
                                                                                  8) |
                                                                            (byte)((ulong)lVar29 >>
                                                                                  8),(byte)uVar16 &
                                                                                     0xf | (byte)
                                                  lVar31)))))));
        *(undefined8 *)(param_3 + lVar6) =
             CONCAT17((byte)((ulong)lVar25 >> 0x38) | (byte)((ulong)lVar28 >> 0x38),
                      CONCAT16(bVar14 & 0xf |
                               (byte)((ulong)lVar28 >> 0x30) | (byte)((ulong)lVar30 >> 0x30),
                               CONCAT15((byte)((ulong)lVar25 >> 0x28) |
                                        (byte)((ulong)lVar28 >> 0x28),
                                        CONCAT14(bVar12 & 0xf |
                                                 (byte)((ulong)lVar28 >> 0x20) |
                                                 (byte)((ulong)lVar30 >> 0x20),
                                                 CONCAT13((byte)((ulong)lVar25 >> 0x18) |
                                                          (byte)((ulong)lVar28 >> 0x18),
                                                          CONCAT12(bVar10 & 0xf |
                                                                   (byte)((ulong)lVar30 >> 0x10),
                                                                   CONCAT11((byte)((ulong)lVar25 >>
                                                                                  8) |
                                                                            (byte)((ulong)lVar28 >>
                                                                                  8),(byte)uVar8 &
                                                                                     0xf | (byte)
                                                  lVar30)))))));
        lVar6 = lVar6 + 0x10;
      } while (lVar6 != 0x40);
      FUN_1002c3b50(param_3);
      lVar6 = 0;
      do {
        *(ulong *)(param_3 + lVar6) = *(ulong *)(lVar5 + lVar6) ^ *(ulong *)(param_3 + lVar6);
        lVar6 = lVar6 + 8;
      } while (lVar6 != 0x40);
      uVar7 = uVar7 + 1;
    } while (uVar7 != param_2);
  }
  FUN_1002c3924(param_3);
  lVar5 = 0;
  do {
    uVar16 = ((undefined8 *)(param_3 + lVar5))[1];
    uVar8 = *(undefined8 *)(param_3 + lVar5);
    bVar9 = (byte)((ulong)uVar8 >> 8);
    bVar10 = (byte)((ulong)uVar8 >> 0x10);
    uVar11 = (undefined1)((ulong)uVar8 >> 0x18);
    bVar12 = (byte)((ulong)uVar8 >> 0x20);
    uVar13 = (undefined1)((ulong)uVar8 >> 0x28);
    bVar14 = (byte)((ulong)uVar8 >> 0x30);
    uVar15 = (undefined1)((ulong)uVar8 >> 0x38);
    bVar17 = (byte)((ulong)uVar16 >> 8);
    bVar18 = (byte)((ulong)uVar16 >> 0x10);
    uVar19 = (undefined1)((ulong)uVar16 >> 0x18);
    bVar20 = (byte)((ulong)uVar16 >> 0x20);
    uVar21 = (undefined1)((ulong)uVar16 >> 0x28);
    bVar22 = (byte)((ulong)uVar16 >> 0x30);
    uVar23 = (undefined1)((ulong)uVar16 >> 0x38);
    uVar24 = CONCAT16(bVar14,(uint6)(CONCAT14(bVar12,(uint)(CONCAT12(bVar10,(ushort)((byte)uVar8 &
                                                                                    0xf0)) &
                                                           0xf0ffff)) & 0xf0ffffffff)) &
             0xf0ffffffffffff;
    uVar26 = CONCAT16(bVar22,(uint6)(CONCAT14(bVar20,(uint)(CONCAT12(bVar18,(ushort)((byte)uVar16 &
                                                                                    0xf0)) &
                                                           0xf0ffff)) & 0xf0ffffffff)) &
             0xf0ffffffffffff;
    uVar7 = CONCAT17(uVar15,(uint7)(CONCAT15(uVar13,(uint5)(CONCAT13(uVar11,(uint3)(bVar9 & 0xf) <<
                                                                            8) & 0xfffffff)) &
                                   0xfffffffffff));
    uVar1 = CONCAT17(uVar23,(uint7)(CONCAT15(uVar21,(uint5)(CONCAT13(uVar19,(uint3)(bVar17 & 0xf) <<
                                                                            8) & 0xfffffff)) &
                                   0xfffffffffff));
    uVar2 = CONCAT17(uVar15,(uint7)(CONCAT15(uVar13,(uint5)(CONCAT13(uVar11,(uint3)(bVar9 & 0xf0) <<
                                                                            8) & 0xf0ffffff)) &
                                   0xf0ffffffffff));
    uVar3 = CONCAT17(uVar23,(uint7)(CONCAT15(uVar21,(uint5)(CONCAT13(uVar19,(uint3)(bVar17 & 0xf0)
                                                                            << 8) & 0xf0ffffff)) &
                                   0xf0ffffffffff));
    lVar29 = ((ulong)uVar24 << 0x30) + (ulong)(uVar24 >> 0x10);
    lVar30 = ((ulong)uVar26 << 0x30) + (ulong)(uVar26 >> 0x10);
    lVar6 = (uVar7 << 0x20) + ((uVar7 & 0xfffffffffffffff) >> 0x20);
    lVar25 = (uVar1 << 0x20) + ((uVar1 & 0xfffffffffffffff) >> 0x20);
    lVar27 = uVar2 * 0x10000 + ((uVar2 & 0xf0ffffffffffffff) >> 0x30);
    lVar28 = uVar3 * 0x10000 + ((uVar3 & 0xf0ffffffffffffff) >> 0x30);
    ((undefined8 *)(param_3 + lVar5))[1] =
         CONCAT17((byte)((ulong)lVar25 >> 0x38) | (byte)((ulong)lVar28 >> 0x38),
                  CONCAT16(bVar22 & 0xf |
                           (byte)((ulong)lVar28 >> 0x30) | (byte)((ulong)lVar30 >> 0x30),
                           CONCAT15((byte)((ulong)lVar25 >> 0x28) | (byte)((ulong)lVar28 >> 0x28),
                                    CONCAT14(bVar20 & 0xf |
                                             (byte)((ulong)lVar28 >> 0x20) |
                                             (byte)((ulong)lVar30 >> 0x20),
                                             CONCAT13((byte)((ulong)lVar25 >> 0x18) |
                                                      (byte)((ulong)lVar28 >> 0x18),
                                                      CONCAT12(bVar18 & 0xf |
                                                               (byte)((ulong)lVar30 >> 0x10),
                                                               CONCAT11((byte)((ulong)lVar25 >> 8) |
                                                                        (byte)((ulong)lVar28 >> 8),
                                                                        (byte)uVar16 & 0xf |
                                                                        (byte)lVar30)))))));
    *(undefined8 *)(param_3 + lVar5) =
         CONCAT17((byte)((ulong)lVar6 >> 0x38) | (byte)((ulong)lVar27 >> 0x38),
                  CONCAT16(bVar14 & 0xf |
                           (byte)((ulong)lVar27 >> 0x30) | (byte)((ulong)lVar29 >> 0x30),
                           CONCAT15((byte)((ulong)lVar6 >> 0x28) | (byte)((ulong)lVar27 >> 0x28),
                                    CONCAT14(bVar12 & 0xf |
                                             (byte)((ulong)lVar27 >> 0x20) |
                                             (byte)((ulong)lVar29 >> 0x20),
                                             CONCAT13((byte)((ulong)lVar6 >> 0x18) |
                                                      (byte)((ulong)lVar27 >> 0x18),
                                                      CONCAT12(bVar10 & 0xf |
                                                               (byte)((ulong)lVar29 >> 0x10),
                                                               CONCAT11((byte)((ulong)lVar6 >> 8) |
                                                                        (byte)((ulong)lVar27 >> 8),
                                                                        (byte)uVar8 & 0xf |
                                                                        (byte)lVar29)))))));
    lVar5 = lVar5 + 0x10;
  } while (lVar5 != 0x40);
  lVar5 = 0;
  do {
    *(ulong *)(param_3 + lVar5) =
         *(ulong *)(param_1 + param_2 * 0x40 + lVar5) ^ *(ulong *)(param_3 + lVar5);
    lVar5 = lVar5 + 8;
  } while (lVar5 != 0x40);
  return;
}

