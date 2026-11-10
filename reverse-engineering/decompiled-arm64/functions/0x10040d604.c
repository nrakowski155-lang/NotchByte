// rea decompile_all
// name: FUN_10040d604
// address: 0x10040d604
// body: available
// range: 0x10040d604-0x10040e52b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10040e528 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10040d604(void)

{
  ulong *puVar1;
  byte bVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 uVar13;
  uint uVar14;
  undefined8 *puVar15;
  ulong uVar16;
  long lVar17;
  ulong *puVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  int *piVar21;
  long unaff_x22;
  long lVar22;
  long lVar23;
  long lVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  code *pcVar27;
  ulong uVar28;
  undefined *puVar29;
  long lVar30;
  undefined8 uVar31;
  undefined *puVar32;
  ulong uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  long local_b0;
  ulong local_a0;
  
  lVar7 = *(long *)PTR____stack_chk_guard_1006fe318;
  lVar22 = *(long *)(unaff_x22 + 0x268);
  if (lVar22 != 0) {
    uVar20 = *(undefined8 *)(unaff_x22 + 0x270);
    pcVar27 = *(code **)(unaff_x22 + 0xd0);
    if (pcVar27 != (code *)0x0) {
      uVar25 = *(undefined8 *)(unaff_x22 + 600);
      puVar15 = *(undefined8 **)(unaff_x22 + 0x168);
      *puVar15 = uVar25;
      puVar15[1] = lVar22;
      puVar15[2] = uVar20;
      uVar4 = 0;
      FUN_1003edcf0(0);
      _swift_storeEnumTagMultiPayload(puVar15,uVar4,2);
      _swift_bridgeObjectRetain(uVar25);
      FUN_100009df4(lVar22,uVar20);
      (*pcVar27)(puVar15);
      FUN_100014e90(puVar15,FUN_1003f04d4);
    }
    uVar16 = *(ulong *)(unaff_x22 + 0x250);
    _swift_retain(uVar20);
    _swift_isUniquelyReferenced_nonNull_native();
    uVar28 = *(ulong *)(unaff_x22 + 0x250);
    uVar9 = uVar28;
    if ((uVar16 & 1) == 0) {
      uVar9 = 0;
      FUN_100335864(0,*(long *)(uVar28 + 0x10) + 1,1,uVar28);
    }
    uVar16 = *(ulong *)(uVar9 + 0x10);
    local_a0 = uVar9;
    if (*(ulong *)(uVar9 + 0x18) >> 1 <= uVar16) {
      local_a0 = (ulong)(1 < *(ulong *)(uVar9 + 0x18));
      FUN_100335864(local_a0,uVar16 + 1,1,uVar9);
    }
    uVar25 = *(undefined8 *)(unaff_x22 + 0x270);
    uVar4 = *(undefined8 *)(unaff_x22 + 0x268);
    uVar8 = *(undefined8 *)(unaff_x22 + 600);
    *(ulong *)(local_a0 + 0x10) = uVar16 + 1;
    lVar12 = local_a0 + uVar16 * 0x18;
    *(undefined8 *)(lVar12 + 0x20) = uVar8;
    *(long *)(lVar12 + 0x28) = lVar22;
    *(undefined8 *)(lVar12 + 0x30) = uVar20;
    FUN_100009ecc(uVar4,uVar25);
LAB_10040d714:
    uVar9 = 0;
    lVar12 = *(long *)(unaff_x22 + 0x248);
    lVar17 = *(long *)(unaff_x22 + 0x238);
    FUN_100014e90(*(undefined8 *)(unaff_x22 + 0x120));
    if (lVar12 + 1 == lVar17) {
      _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x22 + 0x230));
      local_b0 = *(long *)(unaff_x22 + 0x228);
      puVar29 = PTR___swiftEmptyArrayStorage_1007028e8;
      do {
        while( true ) {
          lVar12 = *(long *)(unaff_x22 + 0x220);
          lVar17 = *(long *)(unaff_x22 + 0x210);
          *(undefined **)(unaff_x22 + 0xb8) = puVar29;
          lVar23 = *(long *)(lVar17 + 0x10);
          _swift_bridgeObjectRetain(lVar12);
          puVar32 = puVar29;
          if (lVar23 != 0) {
            _swift_bridgeObjectRetain(lVar12);
            _swift_bridgeObjectRetain(lVar17);
            FUN_1003d8bf4();
            uVar20 = *(undefined8 *)(unaff_x22 + 0x220);
            lVar17 = *(long *)(unaff_x22 + 0x210);
            if ((uVar9 & 1) == 0) {
              _swift_bridgeObjectRelease(lVar17);
              _swift_bridgeObjectRelease(uVar20);
            }
            else {
              puVar32 = *(undefined **)(*(long *)(lVar17 + 0x38) + lVar12 * 8);
              _swift_bridgeObjectRetain(puVar32);
              _swift_bridgeObjectRelease(lVar17);
              _swift_bridgeObjectRelease(uVar20);
              *(undefined **)(unaff_x22 + 0xb8) = puVar32;
            }
          }
          if (*(long *)(*(long *)(unaff_x22 + 200) + 0x10) != 0) {
            lVar12 = *(long *)(unaff_x22 + 0x220);
            _swift_bridgeObjectRetain(*(long *)(unaff_x22 + 200));
            _swift_bridgeObjectRetain();
            FUN_1003d8bf4();
            uVar20 = *(undefined8 *)(unaff_x22 + 0x220);
            lVar17 = *(long *)(unaff_x22 + 200);
            if ((uVar9 & 1) == 0) {
              _swift_bridgeObjectRelease(lVar17);
              _swift_bridgeObjectRelease(uVar20);
            }
            else {
              uVar4 = *(undefined8 *)(*(long *)(lVar17 + 0x38) + lVar12 * 8);
              _swift_bridgeObjectRetain(uVar4);
              _swift_bridgeObjectRelease(lVar17);
              _swift_bridgeObjectRelease(uVar20);
              if (*(long *)(puVar32 + 0x10) == 0) {
                _swift_bridgeObjectRelease(puVar32);
                *(undefined8 *)(unaff_x22 + 0xb8) = uVar4;
              }
              else {
                FUN_10040ee78(uVar4);
              }
            }
          }
          lVar12 = *(long *)(unaff_x22 + 0xb8);
          lVar17 = *(long *)(lVar12 + 0x10);
          _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x22 + 0x220));
          if (lVar17 == 0) {
            _swift_bridgeObjectRelease(lVar12);
            uVar16 = *(ulong *)(unaff_x22 + 0x218);
          }
          else {
            lVar17 = *(long *)(unaff_x22 + 0xd0);
            *(long *)(unaff_x22 + 0xb0) = lVar12;
            FUN_1004103ec(*(long *)(unaff_x22 + 0x160) + (long)*(int *)(unaff_x22 + 0x280));
            if (lVar17 != 0) {
              puVar15 = *(undefined8 **)(unaff_x22 + 0x168);
              uVar20 = *(undefined8 *)(unaff_x22 + 0x128);
              uVar4 = *(undefined8 *)(unaff_x22 + 0x130);
              pcVar27 = *(code **)(unaff_x22 + 0xd0);
              uVar25 = *(undefined8 *)(unaff_x22 + 0xb0);
              uVar8 = **(undefined8 **)(unaff_x22 + 0x160);
              FUN_100009368((long)*(undefined8 **)(unaff_x22 + 0x160) +
                            (long)*(int *)(unaff_x22 + 0x280),uVar4,FUN_100344010);
              FUN_10023643c(uVar4,uVar20,&DAT_100774750);
              _swift_bridgeObjectRetain_n(uVar8,2);
              FUN_10040e9cc(uVar20);
              FUN_10024dacc(uVar4,&DAT_100774750);
              _swift_bridgeObjectRelease(uVar8);
              *puVar15 = uVar8;
              puVar15[1] = uVar25;
              uVar20 = 0;
              FUN_1003edcf0(0);
              _swift_storeEnumTagMultiPayload(puVar15,uVar20,7);
              _swift_bridgeObjectRetain(uVar25);
              (*pcVar27)(puVar15);
              FUN_100014e90(puVar15,FUN_1003f04d4);
            }
            lVar12 = *(long *)(unaff_x22 + 0xb0);
            lVar17 = *(long *)(lVar12 + 0x10);
            if (lVar17 == 0) {
              _swift_bridgeObjectRelease();
              uVar16 = *(ulong *)(unaff_x22 + 0x218);
              puVar29 = PTR___swiftEmptyArrayStorage_1007028e8;
            }
            else {
              uVar9 = (ulong)*(byte *)(*(long *)(unaff_x22 + 0xf0) + 0x50);
              uVar9 = uVar9 + 0x20 & (uVar9 ^ 0xffffffffffffffff);
              uVar16 = *(ulong *)(unaff_x22 + 0x218);
              do {
                if (*(long *)(lVar12 + 0x10) < lVar17) {
                    /* WARNING: Does not return */
                  pcVar27 = (code *)SoftwareBreakpoint(1,0x10040e09c);
                  (*pcVar27)();
                }
                lVar17 = lVar17 + -1;
                uVar28 = *(ulong *)(unaff_x22 + 0x160);
                uVar25 = *(undefined8 *)(unaff_x22 + 0x100);
                uVar20 = *(undefined8 *)(unaff_x22 + 0xd8);
                uVar4 = *(undefined8 *)(unaff_x22 + 0xe0);
                uVar8 = *(undefined8 *)(unaff_x22 + 0xd0);
                lVar23 = *(long *)(*(long *)(unaff_x22 + 0xf0) + 0x48);
                FUN_100009368(lVar12 + uVar9 + lVar23 * lVar17,uVar25,FUN_100344010);
                FUN_100410548(uVar28,uVar25,uVar8,uVar20,uVar4);
                if ((uVar28 & 1) == 0) {
                  puVar18 = *(ulong **)(unaff_x22 + 0x150);
                  lVar24 = *(long *)(unaff_x22 + 0x138);
                  uVar20 = *(undefined8 *)(unaff_x22 + 0xf8);
                  FUN_100009368(*(undefined8 *)(unaff_x22 + 0x160),puVar18,FUN_100413790);
                  lVar24 = (long)*(int *)(lVar24 + 0x14);
                  FUN_100009368((long)puVar18 + lVar24,uVar20,FUN_100344010);
                  uVar33 = *puVar18;
                  uVar28 = uVar33;
                  _swift_isUniquelyReferenced_nonNull_native();
                  uVar5 = uVar33;
                  if ((uVar28 & 1) == 0) {
                    uVar5 = 0;
                    thunk_FUN_1003355e4(0,*(long *)(uVar33 + 0x10) + 1,1,uVar33);
                  }
                  uVar28 = *(ulong *)(uVar5 + 0x10);
                  uVar33 = uVar5;
                  if (*(ulong *)(uVar5 + 0x18) >> 1 <= uVar28) {
                    uVar33 = (ulong)(1 < *(ulong *)(uVar5 + 0x18));
                    thunk_FUN_1003355e4(uVar33,uVar28 + 1,1,uVar5);
                  }
                  uVar20 = *(undefined8 *)(unaff_x22 + 0x148);
                  puVar1 = *(ulong **)(unaff_x22 + 0x150);
                  uVar4 = *(undefined8 *)(unaff_x22 + 0xf8);
                  uVar25 = *(undefined8 *)(unaff_x22 + 0x100);
                  *(ulong *)(uVar33 + 0x10) = uVar28 + 1;
                  FUN_100014e4c(uVar4,uVar33 + uVar9 + uVar28 * lVar23,FUN_100344010);
                  *puVar1 = uVar33;
                  FUN_1003ba258(uVar25,(long)puVar18 + lVar24);
                  FUN_100009368(puVar1,uVar20,FUN_100413790);
                  uVar28 = *(ulong *)(uVar16 + 0x10);
                  uVar5 = uVar16;
                  if (*(ulong *)(uVar16 + 0x18) >> 1 <= uVar28) {
                    uVar5 = (ulong)(1 < *(ulong *)(uVar16 + 0x18));
                    FUN_100335850(uVar5,uVar28 + 1,1,uVar16);
                  }
                  bVar2 = *(byte *)(unaff_x22 + 0x278);
                  lVar23 = *(long *)(unaff_x22 + 0x170);
                  uVar20 = *(undefined8 *)(unaff_x22 + 0x148);
                  uVar4 = *(undefined8 *)(unaff_x22 + 0x150);
                  *(ulong *)(uVar5 + 0x10) = uVar28 + 1;
                  FUN_100014e4c(uVar20,uVar5 + ((ulong)bVar2 + 0x20 &
                                               ((ulong)bVar2 ^ 0xffffffffffffffff)) +
                                       lVar23 * uVar28,FUN_100413790);
                  FUN_100014e90(uVar4,FUN_100413790);
                  uVar16 = uVar5;
                }
                FUN_100014e90(*(undefined8 *)(unaff_x22 + 0x100),FUN_100344010);
              } while (lVar17 != 0);
              _swift_bridgeObjectRelease();
              puVar29 = PTR___swiftEmptyArrayStorage_1007028e8;
            }
          }
          FUN_100014e90(*(undefined8 *)(unaff_x22 + 0x160),FUN_100413790);
          lVar12 = *(long *)(uVar16 + 0x10);
          if (lVar12 == 0) {
            uVar25 = *(undefined8 *)(unaff_x22 + 0x210);
            uVar4 = *(undefined8 *)(unaff_x22 + 0x1c0);
            uVar8 = *(undefined8 *)(unaff_x22 + 400);
            uVar20 = *(undefined8 *)(unaff_x22 + 200);
            lVar12 = *(long *)(unaff_x22 + 0xd0);
            _swift_bridgeObjectRelease(uVar16);
            _swift_bridgeObjectRelease(uVar4);
            _swift_bridgeObjectRelease(uVar8);
            _swift_bridgeObjectRelease(uVar25);
            _swift_bridgeObjectRelease(uVar20);
            if (lVar12 == 0) goto LAB_10040e164;
            uVar20 = *(undefined8 *)(unaff_x22 + 0x168);
            pcVar27 = *(code **)(unaff_x22 + 0xd0);
            FUN_100009368(*(undefined8 *)(unaff_x22 + 0xc0),uVar20,FUN_100344010);
            uVar4 = 0;
            FUN_1003edcf0(0);
            _swift_storeEnumTagMultiPayload(uVar20,uVar4,9);
            (*pcVar27)(uVar20);
            pcVar27 = FUN_1003f04d4;
            goto LAB_10040e160;
          }
          *(ulong *)(unaff_x22 + 0x218) = uVar16;
          bVar2 = *(byte *)(unaff_x22 + 0x278);
          lVar17 = *(long *)(unaff_x22 + 0x170);
          uVar9 = *(ulong *)(unaff_x22 + 0x160);
          lVar23 = *(long *)(unaff_x22 + 0xd0);
          lVar12 = lVar12 + -1;
          *(long *)(uVar16 + 0x10) = lVar12;
          FUN_100014e4c(uVar16 + ((ulong)bVar2 + 0x20 & ((ulong)bVar2 ^ 0xffffffffffffffff)) +
                        lVar17 * lVar12,uVar9,FUN_100413790);
          if (lVar23 != 0) {
            puVar15 = *(undefined8 **)(unaff_x22 + 0x168);
            uVar20 = *(undefined8 *)(unaff_x22 + 0x130);
            uVar4 = *(undefined8 *)(unaff_x22 + 0x128);
            pcVar27 = *(code **)(unaff_x22 + 0xd0);
            uVar25 = **(undefined8 **)(unaff_x22 + 0x160);
            FUN_100009368((long)*(undefined8 **)(unaff_x22 + 0x160) +
                          (long)*(int *)(*(long *)(unaff_x22 + 0x138) + 0x14),uVar20,FUN_100344010);
            FUN_10023643c(uVar20,uVar4,&DAT_100774750);
            _swift_bridgeObjectRetain_n(uVar25,2);
            FUN_10040e9cc(uVar4);
            FUN_10024dacc(uVar20,&DAT_100774750);
            _swift_bridgeObjectRelease(uVar25);
            *puVar15 = uVar25;
            uVar20 = 0;
            FUN_1003edcf0(0);
            _swift_storeEnumTagMultiPayload(puVar15,uVar20,5);
            (*pcVar27)(puVar15);
            uVar9 = 0;
            FUN_100014e90(puVar15);
          }
          lVar17 = *(long *)(unaff_x22 + 0x1c0);
          iVar3 = *(int *)(*(long *)(unaff_x22 + 0x138) + 0x14);
          *(int *)(unaff_x22 + 0x280) = iVar3;
          lVar12 = *(long *)(unaff_x22 + 0x160) + (long)iVar3;
          lVar24 = *(long *)(lVar12 + 0x68);
          *(long *)(unaff_x22 + 0x220) = lVar24;
          *(undefined **)(unaff_x22 + 0xa8) = puVar29;
          lVar23 = *(long *)(lVar17 + 0x10);
          _swift_bridgeObjectRetain(lVar24);
          puVar32 = puVar29;
          if (lVar23 != 0) {
            _swift_bridgeObjectRetain(lVar17);
            lVar17 = lVar24;
            _swift_bridgeObjectRetain();
            FUN_1003d8bf4();
            lVar23 = *(long *)(unaff_x22 + 0x1c0);
            if ((uVar9 & 1) == 0) {
              _swift_bridgeObjectRelease(lVar23);
              _swift_bridgeObjectRelease(lVar24);
            }
            else {
              puVar32 = *(undefined **)(*(long *)(lVar23 + 0x38) + lVar17 * 8);
              _swift_bridgeObjectRetain(puVar32);
              _swift_bridgeObjectRelease(lVar23);
              _swift_bridgeObjectRelease(lVar24);
              *(undefined **)(unaff_x22 + 0xa8) = puVar32;
            }
          }
          if (*(long *)(*(long *)(unaff_x22 + 400) + 0x10) != 0) {
            _swift_bridgeObjectRetain(*(long *)(unaff_x22 + 400));
            lVar17 = lVar24;
            _swift_bridgeObjectRetain();
            FUN_1003d8bf4();
            lVar23 = *(long *)(unaff_x22 + 400);
            if ((uVar9 & 1) == 0) {
              _swift_bridgeObjectRelease(lVar23);
              _swift_bridgeObjectRelease(lVar24);
            }
            else {
              uVar20 = *(undefined8 *)(*(long *)(lVar23 + 0x38) + lVar17 * 8);
              _swift_bridgeObjectRetain(uVar20);
              _swift_bridgeObjectRelease(lVar23);
              _swift_bridgeObjectRelease(lVar24);
              if (*(long *)(puVar32 + 0x10) == 0) {
                _swift_bridgeObjectRelease(puVar32);
                *(undefined8 *)(unaff_x22 + 0xa8) = uVar20;
              }
              else {
                FUN_10040ee78(uVar20);
              }
            }
          }
          lVar23 = *(long *)(unaff_x22 + 0xa8);
          lVar17 = *(long *)(lVar23 + 0x10);
          _swift_bridgeObjectRelease(lVar24);
          if (lVar17 != 0) break;
          _swift_bridgeObjectRelease(lVar23);
        }
        *(long *)(unaff_x22 + 0xa0) = lVar23;
        lVar24 = 0;
        FUN_1004220ac();
        lVar17 = DAT_100772c68;
        lVar24 = *(long *)(lVar12 + *(int *)(lVar24 + 0x34));
        _swift_bridgeObjectRetain(lVar24);
        if (lVar17 == -1) {
          lVar17 = *(long *)(lVar24 + 0x10);
          uVar20 = DAT_100783530;
          uVar4 = DAT_100783538;
          uVar25 = DAT_100783540;
          uVar8 = DAT_100783548;
        }
        else {
          uVar9 = 0;
          _swift_once(&DAT_100772c68);
          lVar17 = *(long *)(lVar24 + 0x10);
          uVar20 = DAT_100783530;
          uVar4 = DAT_100783538;
          uVar25 = DAT_100783540;
          uVar8 = DAT_100783548;
        }
        DAT_100783530 = uVar20;
        DAT_100783538 = uVar4;
        DAT_100783540 = uVar25;
        DAT_100783548 = uVar8;
        if (lVar17 != 0) {
          lVar30 = 0x20;
          do {
            puVar15 = (undefined8 *)(lVar24 + lVar30);
            uVar26 = *puVar15;
            *(undefined8 *)(unaff_x22 + 0x18) = puVar15[1];
            *(undefined8 *)(unaff_x22 + 0x10) = uVar26;
            uVar10 = puVar15[3];
            uVar26 = puVar15[2];
            uVar13 = puVar15[5];
            uVar11 = puVar15[4];
            uVar31 = puVar15[7];
            uVar19 = puVar15[6];
            *(undefined8 *)(unaff_x22 + 0x50) = puVar15[8];
            *(undefined8 *)(unaff_x22 + 0x38) = uVar13;
            *(undefined8 *)(unaff_x22 + 0x30) = uVar11;
            *(undefined8 *)(unaff_x22 + 0x48) = uVar31;
            *(undefined8 *)(unaff_x22 + 0x40) = uVar19;
            *(undefined8 *)(unaff_x22 + 0x28) = uVar10;
            *(undefined8 *)(unaff_x22 + 0x20) = uVar26;
            uVar16 = *(ulong *)(unaff_x22 + 0x10);
            uVar9 = *(ulong *)(unaff_x22 + 0x18);
            FUN_10034dfa0(uVar16,uVar9,*(undefined8 *)(unaff_x22 + 0x20),
                          *(undefined8 *)(unaff_x22 + 0x28),uVar20,uVar4,uVar25,uVar8);
            if ((uVar16 & 1) != 0) {
              FUN_1003414fc(unaff_x22 + 0x10);
              FUN_10037f0f0(unaff_x22 + 0x58,unaff_x22 + 0x10);
              if (local_b0 == 0) {
                _swift_bridgeObjectRelease(lVar24);
                uVar9 = unaff_x22 + 0x58;
                FUN_100416cc0(unaff_x22 + 0xa0);
                FUN_10037f84c(unaff_x22 + 0x58);
                lVar23 = *(long *)(unaff_x22 + 0xa0);
              }
              else {
                _swift_errorRelease(local_b0);
                _swift_bridgeObjectRelease(lVar24);
                local_b0 = 0;
              }
              goto LAB_10040ded8;
            }
            lVar30 = lVar30 + 0x48;
            lVar17 = lVar17 + -1;
          } while (lVar17 != 0);
        }
        _swift_bridgeObjectRelease(lVar24);
LAB_10040ded8:
        *(long *)(unaff_x22 + 0x228) = local_b0;
        pcVar27 = *(code **)(unaff_x22 + 0xd0);
        if (pcVar27 != (code *)0x0) {
          puVar15 = *(undefined8 **)(unaff_x22 + 0x168);
          uVar20 = *(undefined8 *)(unaff_x22 + 0x128);
          uVar4 = *(undefined8 *)(unaff_x22 + 0x130);
          uVar25 = **(undefined8 **)(unaff_x22 + 0x160);
          FUN_100009368(lVar12,uVar4,FUN_100344010);
          FUN_10023643c(uVar4,uVar20,&DAT_100774750);
          _swift_bridgeObjectRetain_n(uVar25,2);
          FUN_10040e9cc(uVar20);
          FUN_10024dacc(uVar4,&DAT_100774750);
          _swift_bridgeObjectRelease(uVar25);
          *puVar15 = uVar25;
          puVar15[1] = lVar23;
          uVar20 = 0;
          FUN_1003edcf0(0);
          _swift_storeEnumTagMultiPayload(puVar15,uVar20,6);
          _swift_bridgeObjectRetain(lVar23);
          (*pcVar27)(puVar15);
          uVar9 = 0;
          FUN_100014e90(puVar15);
          lVar23 = *(long *)(unaff_x22 + 0xa0);
        }
        *(long *)(unaff_x22 + 0x230) = lVar23;
        lVar12 = *(long *)(lVar23 + 0x10);
        *(long *)(unaff_x22 + 0x238) = lVar12;
        if (lVar12 != 0) goto LAB_10040e078;
        _swift_bridgeObjectRelease(lVar23);
        puVar29 = PTR___swiftEmptyArrayStorage_1007028e8;
      } while( true );
    }
    lVar12 = *(long *)(unaff_x22 + 0x248) + 1;
    lVar17 = *(long *)(unaff_x22 + 0x240);
    uVar14 = (uint)*(byte *)(unaff_x22 + 0x284);
    lVar23 = *(long *)(unaff_x22 + 0x230);
    goto LAB_10040e014;
  }
  uVar25 = *(undefined8 *)(unaff_x22 + 0x250);
  uVar4 = *(undefined8 *)(unaff_x22 + 0x230);
  uVar8 = *(undefined8 *)(unaff_x22 + 0x218);
  uVar26 = *(undefined8 *)(unaff_x22 + 0x210);
  uVar10 = *(undefined8 *)(unaff_x22 + 400);
  uVar20 = *(undefined8 *)(unaff_x22 + 200);
  lVar12 = *(long *)(unaff_x22 + 0xd0);
  _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x22 + 0x1c0));
  _swift_bridgeObjectRelease(uVar10);
  _swift_bridgeObjectRelease(uVar26);
  _swift_bridgeObjectRelease(uVar20);
  _swift_bridgeObjectRelease(uVar4);
  _swift_bridgeObjectRelease(uVar25);
  _swift_bridgeObjectRelease(uVar8);
  if (lVar12 != 0) {
    uVar4 = *(undefined8 *)(unaff_x22 + 600);
    puVar15 = *(undefined8 **)(unaff_x22 + 0x168);
    pcVar27 = *(code **)(unaff_x22 + 0xd0);
    *puVar15 = uVar4;
    uVar20 = 0;
    FUN_1003edcf0(0);
    _swift_storeEnumTagMultiPayload(puVar15,uVar20,8);
    _swift_bridgeObjectRetain(uVar4);
    (*pcVar27)(puVar15);
    FUN_100014e90(puVar15,FUN_1003f04d4);
  }
  local_a0 = *(ulong *)(unaff_x22 + 600);
  uVar20 = *(undefined8 *)(unaff_x22 + 0x160);
  FUN_100014e90(*(undefined8 *)(unaff_x22 + 0x120),FUN_100344010);
  pcVar27 = FUN_100413790;
LAB_10040e160:
  FUN_100014e90(uVar20,pcVar27);
LAB_10040e164:
  uVar20 = *(undefined8 *)(unaff_x22 + 0x160);
  uVar4 = *(undefined8 *)(unaff_x22 + 0x150);
  uVar8 = *(undefined8 *)(unaff_x22 + 0x158);
  uVar31 = *(undefined8 *)(unaff_x22 + 0x148);
  uVar25 = *(undefined8 *)(unaff_x22 + 0x128);
  uVar26 = *(undefined8 *)(unaff_x22 + 0x130);
  uVar34 = *(undefined8 *)(unaff_x22 + 0x120);
  uVar35 = *(undefined8 *)(unaff_x22 + 0x118);
  uVar19 = *(undefined8 *)(unaff_x22 + 0x110);
  uVar13 = *(undefined8 *)(unaff_x22 + 0x108);
  uVar10 = *(undefined8 *)(unaff_x22 + 0x100);
  uVar11 = *(undefined8 *)(unaff_x22 + 0xf8);
  _swift_task_dealloc(*(undefined8 *)(unaff_x22 + 0x168));
  _swift_task_dealloc(uVar20);
  _swift_task_dealloc(uVar8);
  _swift_task_dealloc(uVar4);
  _swift_task_dealloc(uVar31);
  _swift_task_dealloc(uVar26);
  _swift_task_dealloc(uVar25);
  _swift_task_dealloc(uVar34);
  _swift_task_dealloc(uVar35);
  _swift_task_dealloc(uVar19);
  _swift_task_dealloc(uVar13);
  _swift_task_dealloc(uVar10);
  _swift_task_dealloc(uVar11);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == lVar7) {
                    /* WARNING: Could not recover jumptable at 0x00010040e264. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(unaff_x22 + 8))(local_a0,lVar22 != 0);
    return;
  }
LAB_10040e528:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
LAB_10040e078:
  lVar12 = 0;
  uVar14 = *(uint *)(*(long *)(unaff_x22 + 0xf0) + 0x50);
  *(uint *)(unaff_x22 + 0x284) = uVar14;
  lVar17 = *(long *)(*(long *)(unaff_x22 + 0xf0) + 0x48);
  *(long *)(unaff_x22 + 0x240) = lVar17;
LAB_10040e014:
  *(ulong *)(unaff_x22 + 0x250) = local_a0;
  *(long *)(unaff_x22 + 0x248) = lVar12;
  uVar9 = *(ulong *)(unaff_x22 + 0x160);
  uVar8 = *(undefined8 *)(unaff_x22 + 0x120);
  uVar20 = *(undefined8 *)(unaff_x22 + 0xe0);
  uVar4 = *(undefined8 *)(unaff_x22 + 0xd0);
  uVar25 = *(undefined8 *)(unaff_x22 + 0xd8);
  FUN_100009368(lVar23 + ((ulong)(uVar14 & 0xff) + 0x20 &
                         ((ulong)(uVar14 & 0xff) ^ 0xffffffffffffffff)) + lVar17 * lVar12,uVar8,
                FUN_100344010);
  FUN_100410548(uVar9,uVar8,uVar4,uVar25,uVar20);
  if ((uVar9 & 1) == 0) goto LAB_10040e2f0;
  goto LAB_10040d714;
LAB_10040e2f0:
  puVar18 = *(ulong **)(unaff_x22 + 0x158);
  lVar22 = *(long *)(unaff_x22 + 0x138);
  uVar20 = *(undefined8 *)(unaff_x22 + 0x118);
  uVar4 = *(undefined8 *)(unaff_x22 + 0x120);
  uVar25 = *(undefined8 *)(unaff_x22 + 0x110);
  FUN_100009368(*(undefined8 *)(unaff_x22 + 0x160),puVar18,FUN_100413790);
  FUN_100009368(uVar4,uVar20,FUN_100344010);
  uVar28 = *puVar18;
  FUN_100009368((long)puVar18 + (long)*(int *)(lVar22 + 0x14),uVar25,FUN_100344010);
  uVar9 = uVar28;
  _swift_bridgeObjectRetain();
  _swift_isUniquelyReferenced_nonNull_native();
  uVar16 = uVar28;
  if ((uVar9 & 1) == 0) {
    uVar16 = 0;
    thunk_FUN_1003355e4(0,*(long *)(uVar28 + 0x10) + 1,1,uVar28);
  }
  uVar9 = *(ulong *)(uVar16 + 0x10);
  lVar22 = uVar9 + 1;
  uVar28 = uVar16;
  if (*(ulong *)(uVar16 + 0x18) >> 1 <= uVar9) {
    uVar28 = (ulong)(1 < *(ulong *)(uVar16 + 0x18));
    thunk_FUN_1003355e4(uVar28,lVar22,1,uVar16);
  }
  lVar12 = *(long *)(unaff_x22 + 0x240);
  bVar2 = *(byte *)(unaff_x22 + 0x284);
  uVar20 = *(undefined8 *)(unaff_x22 + 0x110);
  uVar4 = *(undefined8 *)(unaff_x22 + 0x118);
  uVar25 = *(undefined8 *)(unaff_x22 + 0x108);
  *(long *)(uVar28 + 0x10) = lVar22;
  FUN_100014e4c(uVar20,uVar28 + ((ulong)bVar2 + 0x20 & ((ulong)bVar2 ^ 0xffffffffffffffff)) +
                       lVar12 * uVar9,FUN_100344010);
  FUN_100009368(uVar4,uVar25,FUN_100344010);
  lVar12 = uVar9 + 2;
  uVar9 = uVar28;
  if ((long)(*(ulong *)(uVar28 + 0x18) >> 1) < lVar12) {
    uVar9 = (ulong)(1 < *(ulong *)(uVar28 + 0x18));
    thunk_FUN_1003355e4(uVar9,lVar12,1,uVar28);
  }
  *(ulong *)(unaff_x22 + 600) = uVar9;
  lVar17 = *(long *)(unaff_x22 + 0x240);
  bVar2 = *(byte *)(unaff_x22 + 0x284);
  uVar4 = *(undefined8 *)(unaff_x22 + 0x158);
  uVar25 = *(undefined8 *)(unaff_x22 + 0x118);
  uVar20 = *(undefined8 *)(unaff_x22 + 0x108);
  *(long *)(uVar9 + 0x10) = lVar12;
  FUN_100014e4c(uVar20,uVar9 + ((ulong)bVar2 + 0x20 & ((ulong)bVar2 ^ 0xffffffffffffffff)) +
                       lVar17 * lVar22,FUN_100344010);
  FUN_100014e90(uVar25,FUN_100344010);
  FUN_100014e90(uVar4,FUN_100413790);
  if (*(long *)(uVar9 + 0x10) == 0) {
                    /* WARNING: Does not return */
    pcVar27 = (code *)SoftwareBreakpoint(1,0x10040e528);
    (*pcVar27)();
  }
  piVar21 = *(int **)(*(long *)(unaff_x22 + 0x180) + 0x10);
  iVar3 = *piVar21;
  plVar6 = (long *)(ulong)(uint)piVar21[1];
  _swift_task_alloc();
  *(long **)(unaff_x22 + 0x260) = plVar6;
  *plVar6 = unaff_x22;
  plVar6[1] = (long)FUN_10040d578;
  if (*(long *)PTR____stack_chk_guard_1006fe318 == lVar7) {
                    /* WARNING: Could not recover jumptable at 0x00010040e480. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((long)iVar3 + (long)piVar21))(uVar9,*(undefined8 *)(unaff_x22 + 0x188));
    return;
  }
  goto LAB_10040e528;
}

