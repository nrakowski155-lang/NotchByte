// rea decompile_all
// name: FUN_1002e1080
// address: 0x1002e1080
// body: available
// range: 0x1002e1080-0x1002e14df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002e14dc to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002e1080(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,long param_4)

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  bool bVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 *puVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  uint uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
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
  long local_7b0;
  long local_7a8;
  undefined8 local_7a0;
  undefined8 uStack_798;
  undefined8 uStack_790;
  undefined8 uStack_788;
  ulong local_780;
  ulong uStack_778;
  ulong local_770;
  ulong uStack_768;
  undefined8 local_760;
  undefined8 uStack_758;
  undefined8 uStack_750;
  undefined8 uStack_748;
  undefined8 local_740;
  undefined8 uStack_738;
  undefined8 uStack_730;
  undefined8 uStack_728;
  ulong local_720;
  ulong uStack_718;
  ulong uStack_710;
  ulong uStack_708;
  undefined8 local_700;
  undefined8 uStack_6f8;
  undefined8 uStack_6f0;
  undefined8 uStack_6e8;
  undefined1 local_6d8 [32];
  undefined1 local_6b8 [32];
  undefined8 auStack_698 [4];
  undefined8 local_678;
  undefined8 uStack_670;
  undefined8 uStack_668;
  undefined8 uStack_660;
  undefined8 local_658;
  undefined8 uStack_650;
  undefined8 uStack_648;
  undefined8 uStack_640;
  undefined8 local_638;
  undefined8 uStack_630;
  undefined8 uStack_628;
  undefined8 uStack_620;
  undefined1 auStack_d8 [32];
  undefined1 auStack_b8 [32];
  undefined1 auStack_98 [32];
  long local_78 [3];
  
  local_78[0] = *(long *)PTR____stack_chk_guard_1006fe318;
  _bzero(local_6d8,0x660);
  uStack_670 = param_3[1];
  local_678 = *param_3;
  uStack_660 = param_3[3];
  uStack_668 = param_3[2];
  uStack_650 = param_3[10];
  local_658 = param_3[9];
  uStack_640 = param_3[0xc];
  uStack_648 = param_3[0xb];
  uStack_630 = param_3[0x13];
  local_638 = param_3[0x12];
  uStack_620 = param_3[0x15];
  uStack_628 = param_3[0x14];
  lVar20 = -0x5a0;
  uVar21 = 2;
  bVar1 = false;
  do {
    if (bVar1) {
      FUN_1002e2434((long)local_78 + lVar20,&stack0xffffffffffffffa8 + lVar20,
                    &stack0xffffffffffffffc8 + lVar20,&local_678,&local_658,&local_638,0,
                    auStack_d8 + lVar20,auStack_b8 + lVar20,auStack_98 + lVar20);
    }
    else {
      lVar14 = (uVar21 >> 1) * 0x60;
      FUN_1002e2e94((long)local_78 + lVar20,&stack0xffffffffffffffa8 + lVar20,
                    &stack0xffffffffffffffc8 + lVar20,local_6d8 + lVar14,local_6b8 + lVar14,
                    auStack_698 + (uVar21 >> 1) * 0xc);
    }
    uVar21 = uVar21 + 1;
    bVar1 = (bool)(bVar1 ^ 1);
    lVar20 = lVar20 + 0x60;
  } while (lVar20 != 0);
  uStack_6f8 = 0;
  local_700 = 0;
  uStack_6e8 = 0;
  uStack_6f0 = 0;
  uStack_718 = 0;
  local_720 = 0;
  uStack_708 = 0;
  uStack_710 = 0;
  uStack_738 = 0;
  local_740 = 0;
  uStack_728 = 0;
  uStack_730 = 0;
  bVar1 = true;
  uVar21 = 0xff;
  do {
    if (!bVar1) {
      FUN_1002e2e94(&local_740,&local_720,&local_700,&local_740,&local_720,&local_700);
    }
    uVar22 = (uint)uVar21;
    if ((uVar22 & 0xff) * -0x33333333 < 0x33333334) {
      if (uVar21 < 0xfc) {
        uVar9 = (*(ulong *)(param_4 + (ulong)(uVar22 + 4 >> 6) * 8) >> ((ulong)(uVar22 + 4) & 0x3f)
                & 1) << 5;
        uVar10 = (ulong)(uVar22 + 3);
LAB_1002e11fc:
        uVar9 = (*(ulong *)(param_4 + (uVar10 >> 6) * 8) >> (uVar10 & 0x3f) & 1) << 4 | uVar9;
        uVar10 = (ulong)(uVar22 + 2);
LAB_1002e1214:
        uVar9 = (*(ulong *)(param_4 + (uVar10 >> 6) * 8) >> (uVar10 & 0x3f) & 1) << 3 | uVar9;
        uVar10 = (ulong)(uVar22 + 1);
LAB_1002e122c:
        uVar10 = *(ulong *)(param_4 + (uVar10 >> 6) * 8) >> (uVar10 & 0x3f) & 1;
      }
      else {
        if (uVar21 == 0xfc) {
          uVar9 = 0;
          uVar10 = 0xff;
          goto LAB_1002e11fc;
        }
        if (uVar21 < 0xfe) {
          uVar9 = 0;
          uVar10 = 0xff;
          goto LAB_1002e1214;
        }
        uVar9 = 0;
        uVar10 = uVar9;
        if (uVar21 != 0xff) {
          uVar10 = 0xff;
          goto LAB_1002e122c;
        }
      }
      uVar22 = uVar22 - 1;
      if (uVar22 < 0x100) {
        uVar11 = *(ulong *)(param_4 + (ulong)(uVar22 >> 6) * 8) >> ((ulong)uVar22 & 0x3f) & 1;
      }
      else {
        uVar11 = 0;
      }
      FUN_1002e5044(&local_7a8,&local_7b0,
                    uVar11 + (*(ulong *)(param_4 + (uVar21 >> 3 & 0x1ffffffffffffff8)) >>
                              (uVar21 & 0x3f) & 1) * 2 + uVar9 + uVar10 * 4);
      uVar9 = 0;
      uVar11 = 0;
      uVar10 = 0;
      uVar12 = 0;
      local_7a0 = 0;
      uStack_798 = 0;
      lVar14 = 0x11;
      uStack_790 = 0;
      uStack_788 = 0;
      local_760 = 0;
      uStack_758 = 0;
      uStack_750 = 0;
      uStack_748 = 0;
      lVar20 = local_7b0;
      puVar13 = auStack_698;
      do {
        bVar8 = lVar20 != 0;
        lVar20 = lVar20 + -1;
        uVar15 = -(ulong)bVar8;
        uVar16 = ~uVar15;
        uVar12 = uVar12 & uVar15 | puVar13[-4] & uVar16;
        uVar10 = uVar10 & uVar15 | puVar13[-3] & uVar16;
        uVar11 = uVar11 & uVar15 | puVar13[-2] & uVar16;
        uVar26 = puVar13[-7];
        uVar25 = puVar13[-8];
        uVar24 = puVar13[-5];
        uVar23 = puVar13[-6];
        bVar27 = (byte)uVar15;
        bVar28 = (byte)(uVar15 >> 8);
        bVar29 = (byte)(uVar15 >> 0x10);
        bVar30 = (byte)(uVar15 >> 0x18);
        bVar31 = (byte)(uVar15 >> 0x20);
        bVar32 = (byte)(uVar15 >> 0x28);
        bVar33 = (byte)(uVar15 >> 0x30);
        bVar34 = (byte)(uVar15 >> 0x38);
        bVar35 = (byte)uVar16;
        bVar36 = (byte)(uVar16 >> 8);
        bVar37 = (byte)(uVar16 >> 0x10);
        bVar38 = (byte)(uVar16 >> 0x18);
        bVar39 = (byte)(uVar16 >> 0x20);
        bVar40 = (byte)(uVar16 >> 0x28);
        bVar41 = (byte)(uVar16 >> 0x30);
        bVar42 = (byte)(uVar16 >> 0x38);
        uStack_790 = CONCAT17(bVar34 & (byte)((ulong)uStack_790 >> 0x38) |
                              bVar42 & (byte)((ulong)uVar23 >> 0x38),
                              CONCAT16(bVar33 & (byte)((ulong)uStack_790 >> 0x30) |
                                       bVar41 & (byte)((ulong)uVar23 >> 0x30),
                                       CONCAT15(bVar32 & (byte)((ulong)uStack_790 >> 0x28) |
                                                bVar40 & (byte)((ulong)uVar23 >> 0x28),
                                                CONCAT14(bVar31 & (byte)((ulong)uStack_790 >> 0x20)
                                                         | bVar39 & (byte)((ulong)uVar23 >> 0x20),
                                                         CONCAT13(bVar30 & (byte)((ulong)uStack_790
                                                                                 >> 0x18) |
                                                                  bVar38 & (byte)((ulong)uVar23 >>
                                                                                 0x18),
                                                                  CONCAT12(bVar29 & (byte)((ulong)
                                                  uStack_790 >> 0x10) |
                                                  bVar37 & (byte)((ulong)uVar23 >> 0x10),
                                                  CONCAT11(bVar28 & (byte)((ulong)uStack_790 >> 8) |
                                                           bVar36 & (byte)((ulong)uVar23 >> 8),
                                                           bVar27 & (byte)uStack_790 |
                                                           bVar35 & (byte)uVar23)))))));
        uStack_788 = CONCAT17(bVar34 & (byte)((ulong)uStack_788 >> 0x38) |
                              bVar42 & (byte)((ulong)uVar24 >> 0x38),
                              CONCAT16(bVar33 & (byte)((ulong)uStack_788 >> 0x30) |
                                       bVar41 & (byte)((ulong)uVar24 >> 0x30),
                                       CONCAT15(bVar32 & (byte)((ulong)uStack_788 >> 0x28) |
                                                bVar40 & (byte)((ulong)uVar24 >> 0x28),
                                                CONCAT14(bVar31 & (byte)((ulong)uStack_788 >> 0x20)
                                                         | bVar39 & (byte)((ulong)uVar24 >> 0x20),
                                                         CONCAT13(bVar30 & (byte)((ulong)uStack_788
                                                                                 >> 0x18) |
                                                                  bVar38 & (byte)((ulong)uVar24 >>
                                                                                 0x18),
                                                                  CONCAT12(bVar29 & (byte)((ulong)
                                                  uStack_788 >> 0x10) |
                                                  bVar37 & (byte)((ulong)uVar24 >> 0x10),
                                                  CONCAT11(bVar28 & (byte)((ulong)uStack_788 >> 8) |
                                                           bVar36 & (byte)((ulong)uVar24 >> 8),
                                                           bVar27 & (byte)uStack_788 |
                                                           bVar35 & (byte)uVar24)))))));
        local_7a0 = CONCAT17(bVar34 & (byte)((ulong)local_7a0 >> 0x38) |
                             bVar42 & (byte)((ulong)uVar25 >> 0x38),
                             CONCAT16(bVar33 & (byte)((ulong)local_7a0 >> 0x30) |
                                      bVar41 & (byte)((ulong)uVar25 >> 0x30),
                                      CONCAT15(bVar32 & (byte)((ulong)local_7a0 >> 0x28) |
                                               bVar40 & (byte)((ulong)uVar25 >> 0x28),
                                               CONCAT14(bVar31 & (byte)((ulong)local_7a0 >> 0x20) |
                                                        bVar39 & (byte)((ulong)uVar25 >> 0x20),
                                                        CONCAT13(bVar30 & (byte)((ulong)local_7a0 >>
                                                                                0x18) |
                                                                 bVar38 & (byte)((ulong)uVar25 >>
                                                                                0x18),
                                                                 CONCAT12(bVar29 & (byte)((ulong)
                                                  local_7a0 >> 0x10) |
                                                  bVar37 & (byte)((ulong)uVar25 >> 0x10),
                                                  CONCAT11(bVar28 & (byte)((ulong)local_7a0 >> 8) |
                                                           bVar36 & (byte)((ulong)uVar25 >> 8),
                                                           bVar27 & (byte)local_7a0 |
                                                           bVar35 & (byte)uVar25)))))));
        uStack_798 = CONCAT17(bVar34 & (byte)((ulong)uStack_798 >> 0x38) |
                              bVar42 & (byte)((ulong)uVar26 >> 0x38),
                              CONCAT16(bVar33 & (byte)((ulong)uStack_798 >> 0x30) |
                                       bVar41 & (byte)((ulong)uVar26 >> 0x30),
                                       CONCAT15(bVar32 & (byte)((ulong)uStack_798 >> 0x28) |
                                                bVar40 & (byte)((ulong)uVar26 >> 0x28),
                                                CONCAT14(bVar31 & (byte)((ulong)uStack_798 >> 0x20)
                                                         | bVar39 & (byte)((ulong)uVar26 >> 0x20),
                                                         CONCAT13(bVar30 & (byte)((ulong)uStack_798
                                                                                 >> 0x18) |
                                                                  bVar38 & (byte)((ulong)uVar26 >>
                                                                                 0x18),
                                                                  CONCAT12(bVar29 & (byte)((ulong)
                                                  uStack_798 >> 0x10) |
                                                  bVar37 & (byte)((ulong)uVar26 >> 0x10),
                                                  CONCAT11(bVar28 & (byte)((ulong)uStack_798 >> 8) |
                                                           bVar36 & (byte)((ulong)uVar26 >> 8),
                                                           bVar27 & (byte)uStack_798 |
                                                           bVar35 & (byte)uVar26)))))));
        uVar9 = uVar9 & uVar15 | puVar13[-1] & uVar16;
        uVar26 = puVar13[1];
        uVar25 = *puVar13;
        uVar24 = puVar13[3];
        uVar23 = puVar13[2];
        uStack_750 = CONCAT17((byte)((ulong)uStack_750 >> 0x38) & bVar34 |
                              (byte)((ulong)uVar23 >> 0x38) & bVar42,
                              CONCAT16((byte)((ulong)uStack_750 >> 0x30) & bVar33 |
                                       (byte)((ulong)uVar23 >> 0x30) & bVar41,
                                       CONCAT15((byte)((ulong)uStack_750 >> 0x28) & bVar32 |
                                                (byte)((ulong)uVar23 >> 0x28) & bVar40,
                                                CONCAT14((byte)((ulong)uStack_750 >> 0x20) & bVar31
                                                         | (byte)((ulong)uVar23 >> 0x20) & bVar39,
                                                         CONCAT13((byte)((ulong)uStack_750 >> 0x18)
                                                                  & bVar30 |
                                                                  (byte)((ulong)uVar23 >> 0x18) &
                                                                  bVar38,CONCAT12((byte)((ulong)
                                                  uStack_750 >> 0x10) & bVar29 |
                                                  (byte)((ulong)uVar23 >> 0x10) & bVar37,
                                                  CONCAT11((byte)((ulong)uStack_750 >> 8) & bVar28 |
                                                           (byte)((ulong)uVar23 >> 8) & bVar36,
                                                           (byte)uStack_750 & bVar27 |
                                                           (byte)uVar23 & bVar35)))))));
        uStack_748 = CONCAT17((byte)((ulong)uStack_748 >> 0x38) & bVar34 |
                              (byte)((ulong)uVar24 >> 0x38) & bVar42,
                              CONCAT16((byte)((ulong)uStack_748 >> 0x30) & bVar33 |
                                       (byte)((ulong)uVar24 >> 0x30) & bVar41,
                                       CONCAT15((byte)((ulong)uStack_748 >> 0x28) & bVar32 |
                                                (byte)((ulong)uVar24 >> 0x28) & bVar40,
                                                CONCAT14((byte)((ulong)uStack_748 >> 0x20) & bVar31
                                                         | (byte)((ulong)uVar24 >> 0x20) & bVar39,
                                                         CONCAT13((byte)((ulong)uStack_748 >> 0x18)
                                                                  & bVar30 |
                                                                  (byte)((ulong)uVar24 >> 0x18) &
                                                                  bVar38,CONCAT12((byte)((ulong)
                                                  uStack_748 >> 0x10) & bVar29 |
                                                  (byte)((ulong)uVar24 >> 0x10) & bVar37,
                                                  CONCAT11((byte)((ulong)uStack_748 >> 8) & bVar28 |
                                                           (byte)((ulong)uVar24 >> 8) & bVar36,
                                                           (byte)uStack_748 & bVar27 |
                                                           (byte)uVar24 & bVar35)))))));
        local_760 = CONCAT17((byte)((ulong)local_760 >> 0x38) & bVar34 |
                             (byte)((ulong)uVar25 >> 0x38) & bVar42,
                             CONCAT16((byte)((ulong)local_760 >> 0x30) & bVar33 |
                                      (byte)((ulong)uVar25 >> 0x30) & bVar41,
                                      CONCAT15((byte)((ulong)local_760 >> 0x28) & bVar32 |
                                               (byte)((ulong)uVar25 >> 0x28) & bVar40,
                                               CONCAT14((byte)((ulong)local_760 >> 0x20) & bVar31 |
                                                        (byte)((ulong)uVar25 >> 0x20) & bVar39,
                                                        CONCAT13((byte)((ulong)local_760 >> 0x18) &
                                                                 bVar30 | (byte)((ulong)uVar25 >>
                                                                                0x18) & bVar38,
                                                                 CONCAT12((byte)((ulong)local_760 >>
                                                                                0x10) & bVar29 |
                                                                          (byte)((ulong)uVar25 >>
                                                                                0x10) & bVar37,
                                                                          CONCAT11((byte)((ulong)
                                                  local_760 >> 8) & bVar28 |
                                                  (byte)((ulong)uVar25 >> 8) & bVar36,
                                                  (byte)local_760 & bVar27 | (byte)uVar25 & bVar35))
                                                  )))));
        uStack_758 = CONCAT17((byte)((ulong)uStack_758 >> 0x38) & bVar34 |
                              (byte)((ulong)uVar26 >> 0x38) & bVar42,
                              CONCAT16((byte)((ulong)uStack_758 >> 0x30) & bVar33 |
                                       (byte)((ulong)uVar26 >> 0x30) & bVar41,
                                       CONCAT15((byte)((ulong)uStack_758 >> 0x28) & bVar32 |
                                                (byte)((ulong)uVar26 >> 0x28) & bVar40,
                                                CONCAT14((byte)((ulong)uStack_758 >> 0x20) & bVar31
                                                         | (byte)((ulong)uVar26 >> 0x20) & bVar39,
                                                         CONCAT13((byte)((ulong)uStack_758 >> 0x18)
                                                                  & bVar30 |
                                                                  (byte)((ulong)uVar26 >> 0x18) &
                                                                  bVar38,CONCAT12((byte)((ulong)
                                                  uStack_758 >> 0x10) & bVar29 |
                                                  (byte)((ulong)uVar26 >> 0x10) & bVar37,
                                                  CONCAT11((byte)((ulong)uStack_758 >> 8) & bVar28 |
                                                           (byte)((ulong)uVar26 >> 8) & bVar36,
                                                           (byte)uStack_758 & bVar27 |
                                                           (byte)uVar26 & bVar35)))))));
        lVar14 = lVar14 + -1;
        puVar13 = puVar13 + 0xc;
      } while (lVar14 != 0);
      uVar16 = -uVar12;
      lVar20 = uVar10 + (uVar12 != 0);
      uVar2 = -lVar20;
      uVar15 = (ulong)(byte)(CARRY8(uVar10,(ulong)(uVar12 != 0)) + (lVar20 != 0));
      lVar20 = uVar11 + uVar15;
      uVar3 = -lVar20;
      uVar15 = (ulong)(byte)(CARRY8(uVar11,uVar15) + (lVar20 != 0));
      lVar20 = uVar9 + uVar15;
      uVar15 = -(ulong)((char)(CARRY8(uVar9,uVar15) + (lVar20 != 0)) != '\0');
      uVar18 = uVar15 & 0xffffffff;
      bVar8 = CARRY8(uVar2,uVar18) || CARRY8(uVar2 + uVar18,(ulong)CARRY8(uVar16,uVar15));
      uVar17 = -(ulong)(local_7a8 == 0);
      uVar19 = -(ulong)(local_7a8 != 0);
      local_780 = uVar17 & uVar12 | uVar19 & uVar16 + uVar15;
      uStack_778 = uVar19 & uVar2 + uVar18 + (ulong)CARRY8(uVar16,uVar15) | uVar17 & uVar10;
      local_770 = uVar19 & uVar3 + bVar8 | uVar17 & uVar11;
      uStack_768 = ((uVar15 & 0xffffffff00000001) - lVar20) + (ulong)CARRY8(uVar3,(ulong)bVar8) &
                   uVar19 | uVar17 & uVar9;
      uVar23 = local_7a0;
      uVar24 = uStack_798;
      uVar25 = uStack_790;
      uVar26 = uStack_788;
      uVar9 = local_780;
      uVar10 = uStack_778;
      uVar11 = local_770;
      uVar12 = uStack_768;
      uVar4 = local_760;
      uVar5 = uStack_758;
      uVar6 = uStack_750;
      uVar7 = uStack_748;
      if (!bVar1) {
        FUN_1002e2434(&local_740,&local_720,&local_700,&local_740,&local_720,&local_700,0,&local_7a0
                      ,&local_780,&local_760);
        uVar23 = local_740;
        uVar24 = uStack_738;
        uVar25 = uStack_730;
        uVar26 = uStack_728;
        uVar9 = local_720;
        uVar10 = uStack_718;
        uVar11 = uStack_710;
        uVar12 = uStack_708;
        uVar4 = local_700;
        uVar5 = uStack_6f8;
        uVar6 = uStack_6f0;
        uVar7 = uStack_6e8;
      }
      uStack_6e8 = uVar7;
      uStack_6f0 = uVar6;
      uStack_6f8 = uVar5;
      local_700 = uVar4;
      uStack_708 = uVar12;
      uStack_710 = uVar11;
      uStack_718 = uVar10;
      local_720 = uVar9;
      uStack_728 = uVar26;
      uStack_730 = uVar25;
      uStack_738 = uVar24;
      local_740 = uVar23;
      bVar1 = false;
    }
    uVar21 = uVar21 - 1;
    if (0xff < uVar21) {
      param_2[1] = uStack_738;
      *param_2 = local_740;
      param_2[3] = uStack_728;
      param_2[2] = uStack_730;
      param_2[10] = uStack_718;
      param_2[9] = local_720;
      param_2[0xc] = uStack_708;
      param_2[0xb] = uStack_710;
      param_2[0x13] = uStack_6f8;
      param_2[0x12] = local_700;
      param_2[0x15] = uStack_6e8;
      param_2[0x14] = uStack_6f0;
      if (*(long *)PTR____stack_chk_guard_1006fe318 != local_78[0]) {
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      return;
    }
  } while( true );
}

