// rea decompile_all
// name: FUN_10040c79c
// address: 0x10040c79c
// body: available
// range: 0x10040c79c-0x10040d577 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10040d574 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10040c79c(void)

{
  ulong *puVar1;
  byte bVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  uint uVar12;
  long lVar13;
  code *pcVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  long lVar17;
  long lVar18;
  ulong *puVar19;
  undefined8 *puVar20;
  ulong uVar21;
  int *piVar22;
  long unaff_x22;
  undefined8 uVar23;
  undefined8 uVar24;
  long lVar25;
  undefined *puVar26;
  ulong uVar27;
  long lVar28;
  ulong uVar29;
  undefined8 uVar30;
  undefined *puVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  long local_b0;
  undefined8 local_a8;
  
  lVar8 = *(long *)PTR____stack_chk_guard_1006fe318;
  pcVar14 = *(code **)(unaff_x22 + 0xd0);
  if (pcVar14 != (code *)0x0) {
    uVar16 = *(undefined8 *)(unaff_x22 + 0x200);
    puVar20 = *(undefined8 **)(unaff_x22 + 0x168);
    uVar23 = *(undefined8 *)(unaff_x22 + 0xd8);
    *puVar20 = uVar16;
    uVar4 = 0;
    FUN_1003edcf0(0);
    _swift_storeEnumTagMultiPayload(puVar20,uVar4,0xb);
    FUN_100009df4(pcVar14,uVar23);
    _swift_errorRetain(uVar16);
    (*pcVar14)(puVar20);
    FUN_100009ecc(pcVar14,uVar23);
    FUN_100014e90(puVar20,FUN_1003f04d4);
  }
  puVar26 = PTR___swiftEmptyArrayStorage_1007028e8;
  uVar4 = *(undefined8 *)(unaff_x22 + 0x200);
  puVar31 = PTR___swiftEmptyArrayStorage_1007028e8;
  FUN_1004136b0();
  _swift_errorRelease(uVar4);
  *(undefined **)(unaff_x22 + 0x210) = puVar31;
  lVar17 = *(long *)(unaff_x22 + 0x178);
  FUN_100009ecc(*(undefined8 *)(unaff_x22 + 0xd0),*(undefined8 *)(unaff_x22 + 0xd8));
  lVar17 = *(long *)(lVar17 + 0x10);
  if (lVar17 == 0) {
    local_a8 = *(undefined8 *)(unaff_x22 + 0x1e8);
    uVar27 = *(ulong *)(unaff_x22 + 0x178);
  }
  else {
    local_a8 = *(undefined8 *)(unaff_x22 + 0x1e8);
    local_b0 = 0;
    uVar27 = *(ulong *)(unaff_x22 + 0x178);
    do {
      *(ulong *)(unaff_x22 + 0x218) = uVar27;
      bVar2 = *(byte *)(unaff_x22 + 0x278);
      lVar13 = *(long *)(unaff_x22 + 0x170);
      uVar7 = *(ulong *)(unaff_x22 + 0x160);
      lVar18 = *(long *)(unaff_x22 + 0xd0);
      *(long *)(uVar27 + 0x10) = lVar17 + -1;
      FUN_100014e4c(uVar27 + ((ulong)bVar2 + 0x20 & ((ulong)bVar2 ^ 0xffffffffffffffff)) +
                    lVar13 * (lVar17 + -1),uVar7,FUN_100413790);
      if (lVar18 != 0) {
        puVar20 = *(undefined8 **)(unaff_x22 + 0x168);
        uVar4 = *(undefined8 *)(unaff_x22 + 0x130);
        uVar16 = *(undefined8 *)(unaff_x22 + 0x128);
        pcVar14 = *(code **)(unaff_x22 + 0xd0);
        uVar23 = **(undefined8 **)(unaff_x22 + 0x160);
        FUN_100009368((long)*(undefined8 **)(unaff_x22 + 0x160) +
                      (long)*(int *)(*(long *)(unaff_x22 + 0x138) + 0x14),uVar4,FUN_100344010);
        FUN_10023643c(uVar4,uVar16,&DAT_100774750);
        _swift_bridgeObjectRetain_n(uVar23,2);
        FUN_10040e9cc(uVar16);
        FUN_10024dacc(uVar4,&DAT_100774750);
        _swift_bridgeObjectRelease(uVar23);
        *puVar20 = uVar23;
        uVar4 = 0;
        FUN_1003edcf0(0);
        _swift_storeEnumTagMultiPayload(puVar20,uVar4,5);
        (*pcVar14)(puVar20);
        uVar7 = 0;
        FUN_100014e90(puVar20);
      }
      lVar18 = *(long *)(unaff_x22 + 0x1c0);
      iVar3 = *(int *)(*(long *)(unaff_x22 + 0x138) + 0x14);
      *(int *)(unaff_x22 + 0x280) = iVar3;
      lVar17 = *(long *)(unaff_x22 + 0x160) + (long)iVar3;
      lVar28 = *(long *)(lVar17 + 0x68);
      *(long *)(unaff_x22 + 0x220) = lVar28;
      *(undefined **)(unaff_x22 + 0xa8) = puVar26;
      lVar13 = *(long *)(lVar18 + 0x10);
      _swift_bridgeObjectRetain(lVar28);
      puVar31 = puVar26;
      if (lVar13 != 0) {
        _swift_bridgeObjectRetain(lVar18);
        lVar13 = lVar28;
        _swift_bridgeObjectRetain();
        FUN_1003d8bf4();
        lVar18 = *(long *)(unaff_x22 + 0x1c0);
        if ((uVar7 & 1) == 0) {
          _swift_bridgeObjectRelease(lVar18);
          _swift_bridgeObjectRelease(lVar28);
        }
        else {
          puVar31 = *(undefined **)(*(long *)(lVar18 + 0x38) + lVar13 * 8);
          _swift_bridgeObjectRetain(puVar31);
          _swift_bridgeObjectRelease(lVar18);
          _swift_bridgeObjectRelease(lVar28);
          *(undefined **)(unaff_x22 + 0xa8) = puVar31;
        }
      }
      if (*(long *)(*(long *)(unaff_x22 + 400) + 0x10) != 0) {
        _swift_bridgeObjectRetain(*(long *)(unaff_x22 + 400));
        lVar13 = lVar28;
        _swift_bridgeObjectRetain();
        FUN_1003d8bf4();
        lVar18 = *(long *)(unaff_x22 + 400);
        if ((uVar7 & 1) == 0) {
          _swift_bridgeObjectRelease(lVar18);
          _swift_bridgeObjectRelease(lVar28);
        }
        else {
          uVar4 = *(undefined8 *)(*(long *)(lVar18 + 0x38) + lVar13 * 8);
          _swift_bridgeObjectRetain(uVar4);
          _swift_bridgeObjectRelease(lVar18);
          _swift_bridgeObjectRelease(lVar28);
          if (*(long *)(puVar31 + 0x10) == 0) {
            _swift_bridgeObjectRelease(puVar31);
            *(undefined8 *)(unaff_x22 + 0xa8) = uVar4;
          }
          else {
            FUN_10040ee78(uVar4);
          }
        }
      }
      lVar18 = *(long *)(unaff_x22 + 0xa8);
      lVar13 = *(long *)(lVar18 + 0x10);
      _swift_bridgeObjectRelease(lVar28);
      if (lVar13 == 0) {
        _swift_bridgeObjectRelease(lVar18);
      }
      else {
        *(long *)(unaff_x22 + 0xa0) = lVar18;
        lVar28 = 0;
        FUN_1004220ac();
        lVar13 = DAT_100772c68;
        lVar28 = *(long *)(lVar17 + *(int *)(lVar28 + 0x34));
        _swift_bridgeObjectRetain(lVar28);
        if (lVar13 != -1) {
          uVar7 = 0;
          _swift_once(&DAT_100772c68);
        }
        uVar15 = DAT_100783548;
        uVar23 = DAT_100783540;
        uVar16 = DAT_100783538;
        uVar4 = DAT_100783530;
        lVar13 = *(long *)(lVar28 + 0x10);
        if (lVar13 != 0) {
          lVar25 = 0x20;
          do {
            puVar20 = (undefined8 *)(lVar28 + lVar25);
            uVar34 = *puVar20;
            *(undefined8 *)(unaff_x22 + 0x18) = puVar20[1];
            *(undefined8 *)(unaff_x22 + 0x10) = uVar34;
            uVar9 = puVar20[3];
            uVar34 = puVar20[2];
            uVar11 = puVar20[5];
            uVar10 = puVar20[4];
            uVar30 = puVar20[7];
            uVar24 = puVar20[6];
            *(undefined8 *)(unaff_x22 + 0x50) = puVar20[8];
            *(undefined8 *)(unaff_x22 + 0x38) = uVar11;
            *(undefined8 *)(unaff_x22 + 0x30) = uVar10;
            *(undefined8 *)(unaff_x22 + 0x48) = uVar30;
            *(undefined8 *)(unaff_x22 + 0x40) = uVar24;
            *(undefined8 *)(unaff_x22 + 0x28) = uVar9;
            *(undefined8 *)(unaff_x22 + 0x20) = uVar34;
            uVar27 = *(ulong *)(unaff_x22 + 0x10);
            uVar7 = *(ulong *)(unaff_x22 + 0x18);
            FUN_10034dfa0(uVar27,uVar7,*(undefined8 *)(unaff_x22 + 0x20),
                          *(undefined8 *)(unaff_x22 + 0x28),uVar4,uVar16,uVar23,uVar15);
            if ((uVar27 & 1) != 0) {
              FUN_1003414fc(unaff_x22 + 0x10);
              FUN_10037f0f0(unaff_x22 + 0x58,unaff_x22 + 0x10);
              if (local_b0 == 0) {
                _swift_bridgeObjectRelease(lVar28);
                uVar7 = unaff_x22 + 0x58;
                FUN_100416cc0(unaff_x22 + 0xa0);
                FUN_10037f84c(unaff_x22 + 0x58);
                lVar18 = *(long *)(unaff_x22 + 0xa0);
              }
              else {
                _swift_errorRelease(local_b0);
                _swift_bridgeObjectRelease(lVar28);
                local_b0 = 0;
              }
              goto LAB_10040cbd4;
            }
            lVar25 = lVar25 + 0x48;
            lVar13 = lVar13 + -1;
          } while (lVar13 != 0);
        }
        _swift_bridgeObjectRelease(lVar28);
LAB_10040cbd4:
        *(long *)(unaff_x22 + 0x228) = local_b0;
        pcVar14 = *(code **)(unaff_x22 + 0xd0);
        if (pcVar14 != (code *)0x0) {
          puVar20 = *(undefined8 **)(unaff_x22 + 0x168);
          uVar4 = *(undefined8 *)(unaff_x22 + 0x128);
          uVar16 = *(undefined8 *)(unaff_x22 + 0x130);
          uVar23 = **(undefined8 **)(unaff_x22 + 0x160);
          FUN_100009368(lVar17,uVar16,FUN_100344010);
          FUN_10023643c(uVar16,uVar4,&DAT_100774750);
          _swift_bridgeObjectRetain_n(uVar23,2);
          FUN_10040e9cc(uVar4);
          FUN_10024dacc(uVar16,&DAT_100774750);
          _swift_bridgeObjectRelease(uVar23);
          *puVar20 = uVar23;
          puVar20[1] = lVar18;
          uVar4 = 0;
          FUN_1003edcf0(0);
          _swift_storeEnumTagMultiPayload(puVar20,uVar4,6);
          _swift_bridgeObjectRetain(lVar18);
          (*pcVar14)(puVar20);
          uVar7 = 0;
          FUN_100014e90(puVar20);
          lVar18 = *(long *)(unaff_x22 + 0xa0);
        }
        *(long *)(unaff_x22 + 0x230) = lVar18;
        lVar17 = *(long *)(lVar18 + 0x10);
        *(long *)(unaff_x22 + 0x238) = lVar17;
        if (lVar17 == 0) {
          _swift_bridgeObjectRelease(lVar18);
          puVar26 = PTR___swiftEmptyArrayStorage_1007028e8;
        }
        else {
          lVar17 = 0;
          uVar12 = *(uint *)(*(long *)(unaff_x22 + 0xf0) + 0x50);
          *(uint *)(unaff_x22 + 0x284) = uVar12;
          lVar13 = *(long *)(*(long *)(unaff_x22 + 0xf0) + 0x48);
          *(long *)(unaff_x22 + 0x240) = lVar13;
          while( true ) {
            *(undefined8 *)(unaff_x22 + 0x250) = local_a8;
            *(long *)(unaff_x22 + 0x248) = lVar17;
            uVar27 = *(ulong *)(unaff_x22 + 0x160);
            uVar15 = *(undefined8 *)(unaff_x22 + 0x120);
            uVar4 = *(undefined8 *)(unaff_x22 + 0xe0);
            uVar16 = *(undefined8 *)(unaff_x22 + 0xd0);
            uVar23 = *(undefined8 *)(unaff_x22 + 0xd8);
            uVar7 = 0;
            FUN_100009368(lVar18 + ((ulong)(uVar12 & 0xff) + 0x20 &
                                   ((ulong)(uVar12 & 0xff) ^ 0xffffffffffffffff)) + lVar13 * lVar17,
                          uVar15,FUN_100344010);
            FUN_100410548(uVar27,uVar15,uVar16,uVar23,uVar4);
            if ((uVar27 & 1) == 0) {
              puVar19 = *(ulong **)(unaff_x22 + 0x158);
              lVar17 = *(long *)(unaff_x22 + 0x138);
              uVar4 = *(undefined8 *)(unaff_x22 + 0x118);
              uVar16 = *(undefined8 *)(unaff_x22 + 0x120);
              uVar23 = *(undefined8 *)(unaff_x22 + 0x110);
              FUN_100009368(*(undefined8 *)(unaff_x22 + 0x160),puVar19,FUN_100413790);
              FUN_100009368(uVar16,uVar4,FUN_100344010);
              uVar21 = *puVar19;
              FUN_100009368((long)puVar19 + (long)*(int *)(lVar17 + 0x14),uVar23,FUN_100344010);
              uVar27 = uVar21;
              _swift_bridgeObjectRetain();
              _swift_isUniquelyReferenced_nonNull_native();
              uVar7 = uVar21;
              if ((uVar27 & 1) == 0) {
                uVar7 = 0;
                thunk_FUN_1003355e4(0,*(long *)(uVar21 + 0x10) + 1,1,uVar21);
              }
              uVar27 = *(ulong *)(uVar7 + 0x10);
              lVar17 = uVar27 + 1;
              uVar21 = uVar7;
              if (*(ulong *)(uVar7 + 0x18) >> 1 <= uVar27) {
                uVar21 = (ulong)(1 < *(ulong *)(uVar7 + 0x18));
                thunk_FUN_1003355e4(uVar21,lVar17,1,uVar7);
              }
              lVar13 = *(long *)(unaff_x22 + 0x240);
              bVar2 = *(byte *)(unaff_x22 + 0x284);
              uVar4 = *(undefined8 *)(unaff_x22 + 0x110);
              uVar16 = *(undefined8 *)(unaff_x22 + 0x118);
              uVar23 = *(undefined8 *)(unaff_x22 + 0x108);
              *(long *)(uVar21 + 0x10) = lVar17;
              FUN_100014e4c(uVar4,uVar21 + ((ulong)bVar2 + 0x20 &
                                           ((ulong)bVar2 ^ 0xffffffffffffffff)) + lVar13 * uVar27,
                            FUN_100344010);
              FUN_100009368(uVar16,uVar23,FUN_100344010);
              lVar13 = uVar27 + 2;
              uVar27 = uVar21;
              if ((long)(*(ulong *)(uVar21 + 0x18) >> 1) < lVar13) {
                uVar27 = (ulong)(1 < *(ulong *)(uVar21 + 0x18));
                thunk_FUN_1003355e4(uVar27,lVar13,1,uVar21);
              }
              *(ulong *)(unaff_x22 + 600) = uVar27;
              lVar18 = *(long *)(unaff_x22 + 0x240);
              bVar2 = *(byte *)(unaff_x22 + 0x284);
              uVar16 = *(undefined8 *)(unaff_x22 + 0x158);
              uVar23 = *(undefined8 *)(unaff_x22 + 0x118);
              uVar4 = *(undefined8 *)(unaff_x22 + 0x108);
              *(long *)(uVar27 + 0x10) = lVar13;
              FUN_100014e4c(uVar4,uVar27 + ((ulong)bVar2 + 0x20 &
                                           ((ulong)bVar2 ^ 0xffffffffffffffff)) + lVar18 * lVar17,
                            FUN_100344010);
              FUN_100014e90(uVar23,FUN_100344010);
              FUN_100014e90(uVar16,FUN_100413790);
              if (*(long *)(uVar27 + 0x10) == 0) {
                    /* WARNING: Does not return */
                pcVar14 = (code *)SoftwareBreakpoint(1,0x10040d574);
                (*pcVar14)();
              }
              piVar22 = *(int **)(*(long *)(unaff_x22 + 0x180) + 0x10);
              iVar3 = *piVar22;
              plVar6 = (long *)(ulong)(uint)piVar22[1];
              _swift_task_alloc();
              *(long **)(unaff_x22 + 0x260) = plVar6;
              *plVar6 = unaff_x22;
              plVar6[1] = (long)FUN_10040d578;
              if (*(long *)PTR____stack_chk_guard_1006fe318 == lVar8) {
                    /* WARNING: Could not recover jumptable at 0x00010040d50c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*(code *)((long)iVar3 + (long)piVar22))
                          (uVar27,*(undefined8 *)(unaff_x22 + 0x188),
                           *(undefined8 *)(unaff_x22 + 0x180));
                return;
              }
              goto LAB_10040d574;
            }
            lVar17 = *(long *)(unaff_x22 + 0x248);
            lVar13 = *(long *)(unaff_x22 + 0x238);
            FUN_100014e90(*(undefined8 *)(unaff_x22 + 0x120));
            if (lVar17 + 1 == lVar13) break;
            lVar17 = *(long *)(unaff_x22 + 0x248) + 1;
            lVar13 = *(long *)(unaff_x22 + 0x240);
            uVar12 = (uint)*(byte *)(unaff_x22 + 0x284);
            lVar18 = *(long *)(unaff_x22 + 0x230);
          }
          _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x22 + 0x230));
          local_b0 = *(long *)(unaff_x22 + 0x228);
          puVar26 = PTR___swiftEmptyArrayStorage_1007028e8;
        }
      }
      lVar17 = *(long *)(unaff_x22 + 0x220);
      lVar13 = *(long *)(unaff_x22 + 0x210);
      *(undefined **)(unaff_x22 + 0xb8) = puVar26;
      lVar18 = *(long *)(lVar13 + 0x10);
      _swift_bridgeObjectRetain(lVar17);
      puVar31 = puVar26;
      if (lVar18 != 0) {
        _swift_bridgeObjectRetain(lVar17);
        _swift_bridgeObjectRetain(lVar13);
        FUN_1003d8bf4();
        uVar4 = *(undefined8 *)(unaff_x22 + 0x220);
        lVar13 = *(long *)(unaff_x22 + 0x210);
        if ((uVar7 & 1) == 0) {
          _swift_bridgeObjectRelease(lVar13);
          _swift_bridgeObjectRelease(uVar4);
        }
        else {
          puVar31 = *(undefined **)(*(long *)(lVar13 + 0x38) + lVar17 * 8);
          _swift_bridgeObjectRetain(puVar31);
          _swift_bridgeObjectRelease(lVar13);
          _swift_bridgeObjectRelease(uVar4);
          *(undefined **)(unaff_x22 + 0xb8) = puVar31;
        }
      }
      if (*(long *)(*(long *)(unaff_x22 + 200) + 0x10) != 0) {
        lVar17 = *(long *)(unaff_x22 + 0x220);
        _swift_bridgeObjectRetain(*(long *)(unaff_x22 + 200));
        _swift_bridgeObjectRetain();
        FUN_1003d8bf4();
        uVar4 = *(undefined8 *)(unaff_x22 + 0x220);
        lVar13 = *(long *)(unaff_x22 + 200);
        if ((uVar7 & 1) == 0) {
          _swift_bridgeObjectRelease(lVar13);
          _swift_bridgeObjectRelease(uVar4);
        }
        else {
          uVar16 = *(undefined8 *)(*(long *)(lVar13 + 0x38) + lVar17 * 8);
          _swift_bridgeObjectRetain(uVar16);
          _swift_bridgeObjectRelease(lVar13);
          _swift_bridgeObjectRelease(uVar4);
          if (*(long *)(puVar31 + 0x10) == 0) {
            _swift_bridgeObjectRelease(puVar31);
            *(undefined8 *)(unaff_x22 + 0xb8) = uVar16;
          }
          else {
            FUN_10040ee78(uVar16);
          }
        }
      }
      lVar13 = *(long *)(unaff_x22 + 0xb8);
      lVar17 = *(long *)(lVar13 + 0x10);
      _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x22 + 0x220));
      if (lVar17 == 0) {
        _swift_bridgeObjectRelease(lVar13);
        uVar27 = *(ulong *)(unaff_x22 + 0x218);
      }
      else {
        lVar17 = *(long *)(unaff_x22 + 0xd0);
        *(long *)(unaff_x22 + 0xb0) = lVar13;
        FUN_1004103ec(*(long *)(unaff_x22 + 0x160) + (long)*(int *)(unaff_x22 + 0x280));
        if (lVar17 != 0) {
          puVar20 = *(undefined8 **)(unaff_x22 + 0x168);
          uVar4 = *(undefined8 *)(unaff_x22 + 0x128);
          uVar16 = *(undefined8 *)(unaff_x22 + 0x130);
          pcVar14 = *(code **)(unaff_x22 + 0xd0);
          uVar23 = *(undefined8 *)(unaff_x22 + 0xb0);
          uVar15 = **(undefined8 **)(unaff_x22 + 0x160);
          FUN_100009368((long)*(undefined8 **)(unaff_x22 + 0x160) +
                        (long)*(int *)(unaff_x22 + 0x280),uVar16,FUN_100344010);
          FUN_10023643c(uVar16,uVar4,&DAT_100774750);
          _swift_bridgeObjectRetain_n(uVar15,2);
          FUN_10040e9cc(uVar4);
          FUN_10024dacc(uVar16,&DAT_100774750);
          _swift_bridgeObjectRelease(uVar15);
          *puVar20 = uVar15;
          puVar20[1] = uVar23;
          uVar4 = 0;
          FUN_1003edcf0(0);
          _swift_storeEnumTagMultiPayload(puVar20,uVar4,7);
          _swift_bridgeObjectRetain(uVar23);
          (*pcVar14)(puVar20);
          FUN_100014e90(puVar20,FUN_1003f04d4);
        }
        lVar17 = *(long *)(unaff_x22 + 0xb0);
        lVar13 = *(long *)(lVar17 + 0x10);
        if (lVar13 == 0) {
          _swift_bridgeObjectRelease();
          uVar27 = *(ulong *)(unaff_x22 + 0x218);
          puVar26 = PTR___swiftEmptyArrayStorage_1007028e8;
        }
        else {
          uVar27 = (ulong)*(byte *)(*(long *)(unaff_x22 + 0xf0) + 0x50);
          uVar7 = uVar27 + 0x20 & (uVar27 ^ 0xffffffffffffffff);
          uVar27 = *(ulong *)(unaff_x22 + 0x218);
          do {
            if (*(long *)(lVar17 + 0x10) < lVar13) {
                    /* WARNING: Does not return */
              pcVar14 = (code *)SoftwareBreakpoint(1,0x10040d380);
              (*pcVar14)();
            }
            lVar13 = lVar13 + -1;
            uVar21 = *(ulong *)(unaff_x22 + 0x160);
            uVar23 = *(undefined8 *)(unaff_x22 + 0x100);
            uVar4 = *(undefined8 *)(unaff_x22 + 0xd8);
            uVar16 = *(undefined8 *)(unaff_x22 + 0xe0);
            uVar15 = *(undefined8 *)(unaff_x22 + 0xd0);
            lVar18 = *(long *)(*(long *)(unaff_x22 + 0xf0) + 0x48);
            FUN_100009368(lVar17 + uVar7 + lVar18 * lVar13,uVar23,FUN_100344010);
            FUN_100410548(uVar21,uVar23,uVar15,uVar4,uVar16);
            if ((uVar21 & 1) == 0) {
              puVar19 = *(ulong **)(unaff_x22 + 0x150);
              lVar28 = *(long *)(unaff_x22 + 0x138);
              uVar4 = *(undefined8 *)(unaff_x22 + 0xf8);
              FUN_100009368(*(undefined8 *)(unaff_x22 + 0x160),puVar19,FUN_100413790);
              lVar28 = (long)*(int *)(lVar28 + 0x14);
              FUN_100009368((long)puVar19 + lVar28,uVar4,FUN_100344010);
              uVar29 = *puVar19;
              uVar21 = uVar29;
              _swift_isUniquelyReferenced_nonNull_native();
              uVar5 = uVar29;
              if ((uVar21 & 1) == 0) {
                uVar5 = 0;
                thunk_FUN_1003355e4(0,*(long *)(uVar29 + 0x10) + 1,1,uVar29);
              }
              uVar21 = *(ulong *)(uVar5 + 0x10);
              uVar29 = uVar5;
              if (*(ulong *)(uVar5 + 0x18) >> 1 <= uVar21) {
                uVar29 = (ulong)(1 < *(ulong *)(uVar5 + 0x18));
                thunk_FUN_1003355e4(uVar29,uVar21 + 1,1,uVar5);
              }
              uVar4 = *(undefined8 *)(unaff_x22 + 0x148);
              puVar1 = *(ulong **)(unaff_x22 + 0x150);
              uVar16 = *(undefined8 *)(unaff_x22 + 0xf8);
              uVar23 = *(undefined8 *)(unaff_x22 + 0x100);
              *(ulong *)(uVar29 + 0x10) = uVar21 + 1;
              FUN_100014e4c(uVar16,uVar29 + uVar7 + uVar21 * lVar18,FUN_100344010);
              *puVar1 = uVar29;
              FUN_1003ba258(uVar23,(long)puVar19 + lVar28);
              FUN_100009368(puVar1,uVar4,FUN_100413790);
              uVar21 = *(ulong *)(uVar27 + 0x10);
              uVar5 = uVar27;
              if (*(ulong *)(uVar27 + 0x18) >> 1 <= uVar21) {
                uVar5 = (ulong)(1 < *(ulong *)(uVar27 + 0x18));
                FUN_100335850(uVar5,uVar21 + 1,1,uVar27);
              }
              bVar2 = *(byte *)(unaff_x22 + 0x278);
              lVar18 = *(long *)(unaff_x22 + 0x170);
              uVar4 = *(undefined8 *)(unaff_x22 + 0x148);
              uVar16 = *(undefined8 *)(unaff_x22 + 0x150);
              *(ulong *)(uVar5 + 0x10) = uVar21 + 1;
              FUN_100014e4c(uVar4,uVar5 + ((ulong)bVar2 + 0x20 & ((ulong)bVar2 ^ 0xffffffffffffffff)
                                          ) + lVar18 * uVar21,FUN_100413790);
              FUN_100014e90(uVar16,FUN_100413790);
              uVar27 = uVar5;
            }
            FUN_100014e90(*(undefined8 *)(unaff_x22 + 0x100),FUN_100344010);
          } while (lVar13 != 0);
          _swift_bridgeObjectRelease();
          puVar26 = PTR___swiftEmptyArrayStorage_1007028e8;
        }
      }
      FUN_100014e90(*(undefined8 *)(unaff_x22 + 0x160),FUN_100413790);
      lVar17 = *(long *)(uVar27 + 0x10);
    } while (lVar17 != 0);
  }
  uVar23 = *(undefined8 *)(unaff_x22 + 0x210);
  uVar16 = *(undefined8 *)(unaff_x22 + 0x1c0);
  uVar15 = *(undefined8 *)(unaff_x22 + 400);
  uVar4 = *(undefined8 *)(unaff_x22 + 200);
  lVar17 = *(long *)(unaff_x22 + 0xd0);
  _swift_bridgeObjectRelease(uVar27);
  _swift_bridgeObjectRelease(uVar16);
  _swift_bridgeObjectRelease(uVar15);
  _swift_bridgeObjectRelease(uVar23);
  _swift_bridgeObjectRelease(uVar4);
  if (lVar17 != 0) {
    uVar16 = *(undefined8 *)(unaff_x22 + 0x168);
    pcVar14 = *(code **)(unaff_x22 + 0xd0);
    FUN_100009368(*(undefined8 *)(unaff_x22 + 0xc0),uVar16,FUN_100344010);
    uVar4 = 0;
    FUN_1003edcf0(0);
    _swift_storeEnumTagMultiPayload(uVar16,uVar4,9);
    (*pcVar14)(uVar16);
    FUN_100014e90(uVar16,FUN_1003f04d4);
  }
  uVar4 = *(undefined8 *)(unaff_x22 + 0x160);
  uVar16 = *(undefined8 *)(unaff_x22 + 0x150);
  uVar15 = *(undefined8 *)(unaff_x22 + 0x158);
  uVar24 = *(undefined8 *)(unaff_x22 + 0x148);
  uVar23 = *(undefined8 *)(unaff_x22 + 0x128);
  uVar34 = *(undefined8 *)(unaff_x22 + 0x130);
  uVar30 = *(undefined8 *)(unaff_x22 + 0x120);
  uVar32 = *(undefined8 *)(unaff_x22 + 0x118);
  uVar33 = *(undefined8 *)(unaff_x22 + 0x110);
  uVar9 = *(undefined8 *)(unaff_x22 + 0x108);
  uVar11 = *(undefined8 *)(unaff_x22 + 0x100);
  uVar10 = *(undefined8 *)(unaff_x22 + 0xf8);
  _swift_task_dealloc(*(undefined8 *)(unaff_x22 + 0x168));
  _swift_task_dealloc(uVar4);
  _swift_task_dealloc(uVar15);
  _swift_task_dealloc(uVar16);
  _swift_task_dealloc(uVar24);
  _swift_task_dealloc(uVar34);
  _swift_task_dealloc(uVar23);
  _swift_task_dealloc(uVar30);
  _swift_task_dealloc(uVar32);
  _swift_task_dealloc(uVar33);
  _swift_task_dealloc(uVar9);
  _swift_task_dealloc(uVar11);
  _swift_task_dealloc(uVar10);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == lVar8) {
                    /* WARNING: Could not recover jumptable at 0x00010040d378. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(unaff_x22 + 8))(local_a8,1);
    return;
  }
LAB_10040d574:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

