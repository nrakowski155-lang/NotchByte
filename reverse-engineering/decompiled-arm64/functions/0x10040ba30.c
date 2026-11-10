// rea decompile_all
// name: FUN_10040ba30
// address: 0x10040ba30
// body: available
// range: 0x10040ba30-0x10040c79b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10040c798 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10040ba30(void)

{
  undefined8 *puVar1;
  ulong *puVar2;
  byte bVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  uint uVar13;
  long lVar14;
  undefined8 uVar15;
  long lVar16;
  long lVar17;
  ulong *puVar18;
  code *pcVar19;
  ulong uVar20;
  int *piVar21;
  long unaff_x22;
  long lVar22;
  undefined *puVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  ulong uVar26;
  long lVar27;
  ulong uVar28;
  undefined8 uVar29;
  undefined *puVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  long local_b0;
  undefined8 local_a8;
  
  lVar9 = *(long *)PTR____stack_chk_guard_1006fe318;
  local_b0 = *(long *)(unaff_x22 + 0x200);
  *(undefined8 *)(unaff_x22 + 0x210) = *(undefined8 *)(unaff_x22 + 0x208);
  lVar16 = *(long *)(unaff_x22 + 0x178);
  FUN_100009ecc(*(undefined8 *)(unaff_x22 + 0xd0),*(undefined8 *)(unaff_x22 + 0xd8));
  lVar16 = *(long *)(lVar16 + 0x10);
  if (lVar16 == 0) {
    local_a8 = *(undefined8 *)(unaff_x22 + 0x1e8);
    uVar26 = *(ulong *)(unaff_x22 + 0x178);
  }
  else {
    local_a8 = *(undefined8 *)(unaff_x22 + 0x1e8);
    uVar26 = *(ulong *)(unaff_x22 + 0x178);
    puVar23 = PTR___swiftEmptyArrayStorage_1007028e8;
    do {
      *(ulong *)(unaff_x22 + 0x218) = uVar26;
      bVar3 = *(byte *)(unaff_x22 + 0x278);
      lVar14 = *(long *)(unaff_x22 + 0x170);
      uVar8 = *(ulong *)(unaff_x22 + 0x160);
      lVar17 = *(long *)(unaff_x22 + 0xd0);
      *(long *)(uVar26 + 0x10) = lVar16 + -1;
      FUN_100014e4c(uVar26 + ((ulong)bVar3 + 0x20 & ((ulong)bVar3 ^ 0xffffffffffffffff)) +
                    lVar14 * (lVar16 + -1),uVar8,FUN_100413790);
      if (lVar17 != 0) {
        puVar1 = *(undefined8 **)(unaff_x22 + 0x168);
        uVar5 = *(undefined8 *)(unaff_x22 + 0x130);
        uVar25 = *(undefined8 *)(unaff_x22 + 0x128);
        pcVar19 = *(code **)(unaff_x22 + 0xd0);
        uVar32 = **(undefined8 **)(unaff_x22 + 0x160);
        FUN_100009368((long)*(undefined8 **)(unaff_x22 + 0x160) +
                      (long)*(int *)(*(long *)(unaff_x22 + 0x138) + 0x14),uVar5,FUN_100344010);
        FUN_10023643c(uVar5,uVar25,&DAT_100774750);
        _swift_bridgeObjectRetain_n(uVar32,2);
        FUN_10040e9cc(uVar25);
        FUN_10024dacc(uVar5,&DAT_100774750);
        _swift_bridgeObjectRelease(uVar32);
        *puVar1 = uVar32;
        uVar5 = 0;
        FUN_1003edcf0(0);
        _swift_storeEnumTagMultiPayload(puVar1,uVar5,5);
        (*pcVar19)(puVar1);
        uVar8 = 0;
        FUN_100014e90(puVar1);
      }
      lVar17 = *(long *)(unaff_x22 + 0x1c0);
      iVar4 = *(int *)(*(long *)(unaff_x22 + 0x138) + 0x14);
      *(int *)(unaff_x22 + 0x280) = iVar4;
      lVar16 = *(long *)(unaff_x22 + 0x160) + (long)iVar4;
      lVar27 = *(long *)(lVar16 + 0x68);
      *(long *)(unaff_x22 + 0x220) = lVar27;
      *(undefined **)(unaff_x22 + 0xa8) = puVar23;
      lVar14 = *(long *)(lVar17 + 0x10);
      _swift_bridgeObjectRetain(lVar27);
      puVar30 = puVar23;
      if (lVar14 != 0) {
        _swift_bridgeObjectRetain(lVar17);
        lVar14 = lVar27;
        _swift_bridgeObjectRetain();
        FUN_1003d8bf4();
        lVar17 = *(long *)(unaff_x22 + 0x1c0);
        if ((uVar8 & 1) == 0) {
          _swift_bridgeObjectRelease(lVar17);
          _swift_bridgeObjectRelease(lVar27);
        }
        else {
          puVar30 = *(undefined **)(*(long *)(lVar17 + 0x38) + lVar14 * 8);
          _swift_bridgeObjectRetain(puVar30);
          _swift_bridgeObjectRelease(lVar17);
          _swift_bridgeObjectRelease(lVar27);
          *(undefined **)(unaff_x22 + 0xa8) = puVar30;
        }
      }
      if (*(long *)(*(long *)(unaff_x22 + 400) + 0x10) != 0) {
        _swift_bridgeObjectRetain(*(long *)(unaff_x22 + 400));
        lVar14 = lVar27;
        _swift_bridgeObjectRetain();
        FUN_1003d8bf4();
        lVar17 = *(long *)(unaff_x22 + 400);
        if ((uVar8 & 1) == 0) {
          _swift_bridgeObjectRelease(lVar17);
          _swift_bridgeObjectRelease(lVar27);
        }
        else {
          uVar5 = *(undefined8 *)(*(long *)(lVar17 + 0x38) + lVar14 * 8);
          _swift_bridgeObjectRetain(uVar5);
          _swift_bridgeObjectRelease(lVar17);
          _swift_bridgeObjectRelease(lVar27);
          if (*(long *)(puVar30 + 0x10) == 0) {
            _swift_bridgeObjectRelease(puVar30);
            *(undefined8 *)(unaff_x22 + 0xa8) = uVar5;
          }
          else {
            FUN_10040ee78(uVar5);
          }
        }
      }
      lVar17 = *(long *)(unaff_x22 + 0xa8);
      lVar14 = *(long *)(lVar17 + 0x10);
      _swift_bridgeObjectRelease(lVar27);
      if (lVar14 == 0) {
        _swift_bridgeObjectRelease(lVar17);
      }
      else {
        *(long *)(unaff_x22 + 0xa0) = lVar17;
        lVar27 = 0;
        FUN_1004220ac();
        lVar14 = DAT_100772c68;
        lVar27 = *(long *)(lVar16 + *(int *)(lVar27 + 0x34));
        _swift_bridgeObjectRetain(lVar27);
        if (lVar14 != -1) {
          uVar8 = 0;
          _swift_once(&DAT_100772c68);
        }
        uVar15 = DAT_100783548;
        uVar32 = DAT_100783540;
        uVar25 = DAT_100783538;
        uVar5 = DAT_100783530;
        lVar14 = *(long *)(lVar27 + 0x10);
        if (lVar14 != 0) {
          lVar22 = 0x20;
          do {
            puVar1 = (undefined8 *)(lVar27 + lVar22);
            uVar34 = *puVar1;
            *(undefined8 *)(unaff_x22 + 0x18) = puVar1[1];
            *(undefined8 *)(unaff_x22 + 0x10) = uVar34;
            uVar10 = puVar1[3];
            uVar34 = puVar1[2];
            uVar12 = puVar1[5];
            uVar11 = puVar1[4];
            uVar29 = puVar1[7];
            uVar24 = puVar1[6];
            *(undefined8 *)(unaff_x22 + 0x50) = puVar1[8];
            *(undefined8 *)(unaff_x22 + 0x38) = uVar12;
            *(undefined8 *)(unaff_x22 + 0x30) = uVar11;
            *(undefined8 *)(unaff_x22 + 0x48) = uVar29;
            *(undefined8 *)(unaff_x22 + 0x40) = uVar24;
            *(undefined8 *)(unaff_x22 + 0x28) = uVar10;
            *(undefined8 *)(unaff_x22 + 0x20) = uVar34;
            uVar26 = *(ulong *)(unaff_x22 + 0x10);
            uVar8 = *(ulong *)(unaff_x22 + 0x18);
            FUN_10034dfa0(uVar26,uVar8,*(undefined8 *)(unaff_x22 + 0x20),
                          *(undefined8 *)(unaff_x22 + 0x28),uVar5,uVar25,uVar32,uVar15);
            if ((uVar26 & 1) != 0) {
              FUN_1003414fc(unaff_x22 + 0x10);
              FUN_10037f0f0(unaff_x22 + 0x58,unaff_x22 + 0x10);
              if (local_b0 == 0) {
                _swift_bridgeObjectRelease(lVar27);
                uVar8 = unaff_x22 + 0x58;
                FUN_100416cc0(unaff_x22 + 0xa0);
                FUN_10037f84c(unaff_x22 + 0x58);
                lVar17 = *(long *)(unaff_x22 + 0xa0);
              }
              else {
                _swift_errorRelease(local_b0);
                _swift_bridgeObjectRelease(lVar27);
                local_b0 = 0;
              }
              goto LAB_10040bdf0;
            }
            lVar22 = lVar22 + 0x48;
            lVar14 = lVar14 + -1;
          } while (lVar14 != 0);
        }
        _swift_bridgeObjectRelease(lVar27);
LAB_10040bdf0:
        *(long *)(unaff_x22 + 0x228) = local_b0;
        pcVar19 = *(code **)(unaff_x22 + 0xd0);
        if (pcVar19 != (code *)0x0) {
          puVar1 = *(undefined8 **)(unaff_x22 + 0x168);
          uVar5 = *(undefined8 *)(unaff_x22 + 0x128);
          uVar25 = *(undefined8 *)(unaff_x22 + 0x130);
          uVar32 = **(undefined8 **)(unaff_x22 + 0x160);
          FUN_100009368(lVar16,uVar25,FUN_100344010);
          FUN_10023643c(uVar25,uVar5,&DAT_100774750);
          _swift_bridgeObjectRetain_n(uVar32,2);
          FUN_10040e9cc(uVar5);
          FUN_10024dacc(uVar25,&DAT_100774750);
          _swift_bridgeObjectRelease(uVar32);
          *puVar1 = uVar32;
          puVar1[1] = lVar17;
          uVar5 = 0;
          FUN_1003edcf0(0);
          _swift_storeEnumTagMultiPayload(puVar1,uVar5,6);
          _swift_bridgeObjectRetain(lVar17);
          (*pcVar19)(puVar1);
          uVar8 = 0;
          FUN_100014e90(puVar1);
          lVar17 = *(long *)(unaff_x22 + 0xa0);
        }
        *(long *)(unaff_x22 + 0x230) = lVar17;
        lVar16 = *(long *)(lVar17 + 0x10);
        *(long *)(unaff_x22 + 0x238) = lVar16;
        if (lVar16 == 0) {
          _swift_bridgeObjectRelease(lVar17);
          puVar23 = PTR___swiftEmptyArrayStorage_1007028e8;
        }
        else {
          lVar16 = 0;
          uVar13 = *(uint *)(*(long *)(unaff_x22 + 0xf0) + 0x50);
          *(uint *)(unaff_x22 + 0x284) = uVar13;
          lVar14 = *(long *)(*(long *)(unaff_x22 + 0xf0) + 0x48);
          *(long *)(unaff_x22 + 0x240) = lVar14;
          while( true ) {
            *(undefined8 *)(unaff_x22 + 0x250) = local_a8;
            *(long *)(unaff_x22 + 0x248) = lVar16;
            uVar26 = *(ulong *)(unaff_x22 + 0x160);
            uVar15 = *(undefined8 *)(unaff_x22 + 0x120);
            uVar5 = *(undefined8 *)(unaff_x22 + 0xe0);
            uVar25 = *(undefined8 *)(unaff_x22 + 0xd0);
            uVar32 = *(undefined8 *)(unaff_x22 + 0xd8);
            uVar8 = 0;
            FUN_100009368(lVar17 + ((ulong)(uVar13 & 0xff) + 0x20 &
                                   ((ulong)(uVar13 & 0xff) ^ 0xffffffffffffffff)) + lVar14 * lVar16,
                          uVar15,FUN_100344010);
            FUN_100410548(uVar26,uVar15,uVar25,uVar32,uVar5);
            if ((uVar26 & 1) == 0) {
              puVar18 = *(ulong **)(unaff_x22 + 0x158);
              lVar16 = *(long *)(unaff_x22 + 0x138);
              uVar5 = *(undefined8 *)(unaff_x22 + 0x118);
              uVar25 = *(undefined8 *)(unaff_x22 + 0x120);
              uVar32 = *(undefined8 *)(unaff_x22 + 0x110);
              FUN_100009368(*(undefined8 *)(unaff_x22 + 0x160),puVar18,FUN_100413790);
              FUN_100009368(uVar25,uVar5,FUN_100344010);
              uVar20 = *puVar18;
              FUN_100009368((long)puVar18 + (long)*(int *)(lVar16 + 0x14),uVar32,FUN_100344010);
              uVar26 = uVar20;
              _swift_bridgeObjectRetain();
              _swift_isUniquelyReferenced_nonNull_native();
              uVar8 = uVar20;
              if ((uVar26 & 1) == 0) {
                uVar8 = 0;
                thunk_FUN_1003355e4(0,*(long *)(uVar20 + 0x10) + 1,1,uVar20);
              }
              uVar26 = *(ulong *)(uVar8 + 0x10);
              lVar16 = uVar26 + 1;
              uVar20 = uVar8;
              if (*(ulong *)(uVar8 + 0x18) >> 1 <= uVar26) {
                uVar20 = (ulong)(1 < *(ulong *)(uVar8 + 0x18));
                thunk_FUN_1003355e4(uVar20,lVar16,1,uVar8);
              }
              lVar14 = *(long *)(unaff_x22 + 0x240);
              bVar3 = *(byte *)(unaff_x22 + 0x284);
              uVar5 = *(undefined8 *)(unaff_x22 + 0x110);
              uVar25 = *(undefined8 *)(unaff_x22 + 0x118);
              uVar32 = *(undefined8 *)(unaff_x22 + 0x108);
              *(long *)(uVar20 + 0x10) = lVar16;
              FUN_100014e4c(uVar5,uVar20 + ((ulong)bVar3 + 0x20 &
                                           ((ulong)bVar3 ^ 0xffffffffffffffff)) + lVar14 * uVar26,
                            FUN_100344010);
              FUN_100009368(uVar25,uVar32,FUN_100344010);
              lVar14 = uVar26 + 2;
              uVar26 = uVar20;
              if ((long)(*(ulong *)(uVar20 + 0x18) >> 1) < lVar14) {
                uVar26 = (ulong)(1 < *(ulong *)(uVar20 + 0x18));
                thunk_FUN_1003355e4(uVar26,lVar14,1,uVar20);
              }
              *(ulong *)(unaff_x22 + 600) = uVar26;
              lVar17 = *(long *)(unaff_x22 + 0x240);
              bVar3 = *(byte *)(unaff_x22 + 0x284);
              uVar25 = *(undefined8 *)(unaff_x22 + 0x158);
              uVar32 = *(undefined8 *)(unaff_x22 + 0x118);
              uVar5 = *(undefined8 *)(unaff_x22 + 0x108);
              *(long *)(uVar26 + 0x10) = lVar14;
              FUN_100014e4c(uVar5,uVar26 + ((ulong)bVar3 + 0x20 &
                                           ((ulong)bVar3 ^ 0xffffffffffffffff)) + lVar17 * lVar16,
                            FUN_100344010);
              FUN_100014e90(uVar32,FUN_100344010);
              FUN_100014e90(uVar25,FUN_100413790);
              if (*(long *)(uVar26 + 0x10) == 0) {
                    /* WARNING: Does not return */
                pcVar19 = (code *)SoftwareBreakpoint(1,0x10040c798);
                (*pcVar19)();
              }
              piVar21 = *(int **)(*(long *)(unaff_x22 + 0x180) + 0x10);
              iVar4 = *piVar21;
              plVar7 = (long *)(ulong)(uint)piVar21[1];
              _swift_task_alloc();
              *(long **)(unaff_x22 + 0x260) = plVar7;
              *plVar7 = unaff_x22;
              plVar7[1] = (long)FUN_10040d578;
              if (*(long *)PTR____stack_chk_guard_1006fe318 == lVar9) {
                    /* WARNING: Could not recover jumptable at 0x00010040c730. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*(code *)((long)iVar4 + (long)piVar21))
                          (uVar26,*(undefined8 *)(unaff_x22 + 0x188),
                           *(undefined8 *)(unaff_x22 + 0x180));
                return;
              }
              goto LAB_10040c798;
            }
            lVar16 = *(long *)(unaff_x22 + 0x248);
            lVar14 = *(long *)(unaff_x22 + 0x238);
            FUN_100014e90(*(undefined8 *)(unaff_x22 + 0x120));
            if (lVar16 + 1 == lVar14) break;
            lVar16 = *(long *)(unaff_x22 + 0x248) + 1;
            lVar14 = *(long *)(unaff_x22 + 0x240);
            uVar13 = (uint)*(byte *)(unaff_x22 + 0x284);
            lVar17 = *(long *)(unaff_x22 + 0x230);
          }
          _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x22 + 0x230));
          local_b0 = *(long *)(unaff_x22 + 0x228);
          puVar23 = PTR___swiftEmptyArrayStorage_1007028e8;
        }
      }
      lVar16 = *(long *)(unaff_x22 + 0x220);
      lVar14 = *(long *)(unaff_x22 + 0x210);
      *(undefined **)(unaff_x22 + 0xb8) = puVar23;
      lVar17 = *(long *)(lVar14 + 0x10);
      _swift_bridgeObjectRetain(lVar16);
      puVar30 = puVar23;
      if (lVar17 != 0) {
        _swift_bridgeObjectRetain(lVar16);
        _swift_bridgeObjectRetain(lVar14);
        FUN_1003d8bf4();
        uVar5 = *(undefined8 *)(unaff_x22 + 0x220);
        lVar14 = *(long *)(unaff_x22 + 0x210);
        if ((uVar8 & 1) == 0) {
          _swift_bridgeObjectRelease(lVar14);
          _swift_bridgeObjectRelease(uVar5);
        }
        else {
          puVar30 = *(undefined **)(*(long *)(lVar14 + 0x38) + lVar16 * 8);
          _swift_bridgeObjectRetain(puVar30);
          _swift_bridgeObjectRelease(lVar14);
          _swift_bridgeObjectRelease(uVar5);
          *(undefined **)(unaff_x22 + 0xb8) = puVar30;
        }
      }
      if (*(long *)(*(long *)(unaff_x22 + 200) + 0x10) != 0) {
        lVar16 = *(long *)(unaff_x22 + 0x220);
        _swift_bridgeObjectRetain(*(long *)(unaff_x22 + 200));
        _swift_bridgeObjectRetain();
        FUN_1003d8bf4();
        uVar5 = *(undefined8 *)(unaff_x22 + 0x220);
        lVar14 = *(long *)(unaff_x22 + 200);
        if ((uVar8 & 1) == 0) {
          _swift_bridgeObjectRelease(lVar14);
          _swift_bridgeObjectRelease(uVar5);
        }
        else {
          uVar25 = *(undefined8 *)(*(long *)(lVar14 + 0x38) + lVar16 * 8);
          _swift_bridgeObjectRetain(uVar25);
          _swift_bridgeObjectRelease(lVar14);
          _swift_bridgeObjectRelease(uVar5);
          if (*(long *)(puVar30 + 0x10) == 0) {
            _swift_bridgeObjectRelease(puVar30);
            *(undefined8 *)(unaff_x22 + 0xb8) = uVar25;
          }
          else {
            FUN_10040ee78(uVar25);
          }
        }
      }
      lVar14 = *(long *)(unaff_x22 + 0xb8);
      lVar16 = *(long *)(lVar14 + 0x10);
      _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x22 + 0x220));
      if (lVar16 == 0) {
        _swift_bridgeObjectRelease(lVar14);
        uVar26 = *(ulong *)(unaff_x22 + 0x218);
      }
      else {
        lVar16 = *(long *)(unaff_x22 + 0xd0);
        *(long *)(unaff_x22 + 0xb0) = lVar14;
        FUN_1004103ec(*(long *)(unaff_x22 + 0x160) + (long)*(int *)(unaff_x22 + 0x280));
        if (lVar16 != 0) {
          puVar1 = *(undefined8 **)(unaff_x22 + 0x168);
          uVar5 = *(undefined8 *)(unaff_x22 + 0x128);
          uVar25 = *(undefined8 *)(unaff_x22 + 0x130);
          pcVar19 = *(code **)(unaff_x22 + 0xd0);
          uVar32 = *(undefined8 *)(unaff_x22 + 0xb0);
          uVar15 = **(undefined8 **)(unaff_x22 + 0x160);
          FUN_100009368((long)*(undefined8 **)(unaff_x22 + 0x160) +
                        (long)*(int *)(unaff_x22 + 0x280),uVar25,FUN_100344010);
          FUN_10023643c(uVar25,uVar5,&DAT_100774750);
          _swift_bridgeObjectRetain_n(uVar15,2);
          FUN_10040e9cc(uVar5);
          FUN_10024dacc(uVar25,&DAT_100774750);
          _swift_bridgeObjectRelease(uVar15);
          *puVar1 = uVar15;
          puVar1[1] = uVar32;
          uVar5 = 0;
          FUN_1003edcf0(0);
          _swift_storeEnumTagMultiPayload(puVar1,uVar5,7);
          _swift_bridgeObjectRetain(uVar32);
          (*pcVar19)(puVar1);
          FUN_100014e90(puVar1,FUN_1003f04d4);
        }
        lVar16 = *(long *)(unaff_x22 + 0xb0);
        lVar14 = *(long *)(lVar16 + 0x10);
        if (lVar14 == 0) {
          _swift_bridgeObjectRelease();
          uVar26 = *(ulong *)(unaff_x22 + 0x218);
          puVar23 = PTR___swiftEmptyArrayStorage_1007028e8;
        }
        else {
          uVar26 = (ulong)*(byte *)(*(long *)(unaff_x22 + 0xf0) + 0x50);
          uVar8 = uVar26 + 0x20 & (uVar26 ^ 0xffffffffffffffff);
          uVar26 = *(ulong *)(unaff_x22 + 0x218);
          do {
            if (*(long *)(lVar16 + 0x10) < lVar14) {
                    /* WARNING: Does not return */
              pcVar19 = (code *)SoftwareBreakpoint(1,0x10040c59c);
              (*pcVar19)();
            }
            lVar14 = lVar14 + -1;
            uVar20 = *(ulong *)(unaff_x22 + 0x160);
            uVar32 = *(undefined8 *)(unaff_x22 + 0x100);
            uVar5 = *(undefined8 *)(unaff_x22 + 0xd8);
            uVar25 = *(undefined8 *)(unaff_x22 + 0xe0);
            uVar15 = *(undefined8 *)(unaff_x22 + 0xd0);
            lVar17 = *(long *)(*(long *)(unaff_x22 + 0xf0) + 0x48);
            FUN_100009368(lVar16 + uVar8 + lVar17 * lVar14,uVar32,FUN_100344010);
            FUN_100410548(uVar20,uVar32,uVar15,uVar5,uVar25);
            if ((uVar20 & 1) == 0) {
              puVar18 = *(ulong **)(unaff_x22 + 0x150);
              lVar27 = *(long *)(unaff_x22 + 0x138);
              uVar5 = *(undefined8 *)(unaff_x22 + 0xf8);
              FUN_100009368(*(undefined8 *)(unaff_x22 + 0x160),puVar18,FUN_100413790);
              lVar27 = (long)*(int *)(lVar27 + 0x14);
              FUN_100009368((long)puVar18 + lVar27,uVar5,FUN_100344010);
              uVar28 = *puVar18;
              uVar20 = uVar28;
              _swift_isUniquelyReferenced_nonNull_native();
              uVar6 = uVar28;
              if ((uVar20 & 1) == 0) {
                uVar6 = 0;
                thunk_FUN_1003355e4(0,*(long *)(uVar28 + 0x10) + 1,1,uVar28);
              }
              uVar20 = *(ulong *)(uVar6 + 0x10);
              uVar28 = uVar6;
              if (*(ulong *)(uVar6 + 0x18) >> 1 <= uVar20) {
                uVar28 = (ulong)(1 < *(ulong *)(uVar6 + 0x18));
                thunk_FUN_1003355e4(uVar28,uVar20 + 1,1,uVar6);
              }
              uVar5 = *(undefined8 *)(unaff_x22 + 0x148);
              puVar2 = *(ulong **)(unaff_x22 + 0x150);
              uVar25 = *(undefined8 *)(unaff_x22 + 0xf8);
              uVar32 = *(undefined8 *)(unaff_x22 + 0x100);
              *(ulong *)(uVar28 + 0x10) = uVar20 + 1;
              FUN_100014e4c(uVar25,uVar28 + uVar8 + uVar20 * lVar17,FUN_100344010);
              *puVar2 = uVar28;
              FUN_1003ba258(uVar32,(long)puVar18 + lVar27);
              FUN_100009368(puVar2,uVar5,FUN_100413790);
              uVar20 = *(ulong *)(uVar26 + 0x10);
              uVar6 = uVar26;
              if (*(ulong *)(uVar26 + 0x18) >> 1 <= uVar20) {
                uVar6 = (ulong)(1 < *(ulong *)(uVar26 + 0x18));
                FUN_100335850(uVar6,uVar20 + 1,1,uVar26);
              }
              bVar3 = *(byte *)(unaff_x22 + 0x278);
              lVar17 = *(long *)(unaff_x22 + 0x170);
              uVar5 = *(undefined8 *)(unaff_x22 + 0x148);
              uVar25 = *(undefined8 *)(unaff_x22 + 0x150);
              *(ulong *)(uVar6 + 0x10) = uVar20 + 1;
              FUN_100014e4c(uVar5,uVar6 + ((ulong)bVar3 + 0x20 & ((ulong)bVar3 ^ 0xffffffffffffffff)
                                          ) + lVar17 * uVar20,FUN_100413790);
              FUN_100014e90(uVar25,FUN_100413790);
              uVar26 = uVar6;
            }
            FUN_100014e90(*(undefined8 *)(unaff_x22 + 0x100),FUN_100344010);
          } while (lVar14 != 0);
          _swift_bridgeObjectRelease();
          puVar23 = PTR___swiftEmptyArrayStorage_1007028e8;
        }
      }
      FUN_100014e90(*(undefined8 *)(unaff_x22 + 0x160),FUN_100413790);
      lVar16 = *(long *)(uVar26 + 0x10);
    } while (lVar16 != 0);
  }
  uVar32 = *(undefined8 *)(unaff_x22 + 0x210);
  uVar25 = *(undefined8 *)(unaff_x22 + 0x1c0);
  uVar15 = *(undefined8 *)(unaff_x22 + 400);
  uVar5 = *(undefined8 *)(unaff_x22 + 200);
  lVar16 = *(long *)(unaff_x22 + 0xd0);
  _swift_bridgeObjectRelease(uVar26);
  _swift_bridgeObjectRelease(uVar25);
  _swift_bridgeObjectRelease(uVar15);
  _swift_bridgeObjectRelease(uVar32);
  _swift_bridgeObjectRelease(uVar5);
  if (lVar16 != 0) {
    uVar25 = *(undefined8 *)(unaff_x22 + 0x168);
    pcVar19 = *(code **)(unaff_x22 + 0xd0);
    FUN_100009368(*(undefined8 *)(unaff_x22 + 0xc0),uVar25,FUN_100344010);
    uVar5 = 0;
    FUN_1003edcf0(0);
    _swift_storeEnumTagMultiPayload(uVar25,uVar5,9);
    (*pcVar19)(uVar25);
    FUN_100014e90(uVar25,FUN_1003f04d4);
  }
  uVar5 = *(undefined8 *)(unaff_x22 + 0x160);
  uVar25 = *(undefined8 *)(unaff_x22 + 0x150);
  uVar15 = *(undefined8 *)(unaff_x22 + 0x158);
  uVar24 = *(undefined8 *)(unaff_x22 + 0x148);
  uVar32 = *(undefined8 *)(unaff_x22 + 0x128);
  uVar34 = *(undefined8 *)(unaff_x22 + 0x130);
  uVar29 = *(undefined8 *)(unaff_x22 + 0x120);
  uVar31 = *(undefined8 *)(unaff_x22 + 0x118);
  uVar33 = *(undefined8 *)(unaff_x22 + 0x110);
  uVar10 = *(undefined8 *)(unaff_x22 + 0x108);
  uVar12 = *(undefined8 *)(unaff_x22 + 0x100);
  uVar11 = *(undefined8 *)(unaff_x22 + 0xf8);
  _swift_task_dealloc(*(undefined8 *)(unaff_x22 + 0x168));
  _swift_task_dealloc(uVar5);
  _swift_task_dealloc(uVar15);
  _swift_task_dealloc(uVar25);
  _swift_task_dealloc(uVar24);
  _swift_task_dealloc(uVar34);
  _swift_task_dealloc(uVar32);
  _swift_task_dealloc(uVar29);
  _swift_task_dealloc(uVar31);
  _swift_task_dealloc(uVar33);
  _swift_task_dealloc(uVar10);
  _swift_task_dealloc(uVar12);
  _swift_task_dealloc(uVar11);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == lVar9) {
                    /* WARNING: Could not recover jumptable at 0x00010040c594. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(unaff_x22 + 8))(local_a8,1);
    return;
  }
LAB_10040c798:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

