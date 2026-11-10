// rea decompile_all
// name: FUN_100409888
// address: 0x100409888
// body: available
// range: 0x100409888-0x10040a8f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100409b9c to 0x100410004 FUN_100410004 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10040a8f0 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100409888(void)

{
  ulong *puVar1;
  char cVar2;
  byte bVar3;
  undefined8 uVar4;
  ulong uVar5;
  long *plVar6;
  undefined *puVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ulong uVar11;
  undefined8 uVar12;
  uint uVar13;
  long lVar14;
  code *pcVar15;
  undefined8 uVar16;
  undefined *puVar17;
  undefined8 uVar18;
  ulong *puVar19;
  undefined8 *puVar20;
  int *piVar21;
  long unaff_x22;
  long lVar22;
  int iVar23;
  undefined8 uVar24;
  ulong uVar25;
  undefined8 uVar26;
  ulong uVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  ulong uVar31;
  undefined8 uVar32;
  undefined *puVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  long local_b0;
  undefined8 local_a8;
  
  lVar8 = *(long *)PTR____stack_chk_guard_1006fe318;
  pcVar15 = *(code **)(unaff_x22 + 0xd0);
  if (pcVar15 != (code *)0x0) {
    uVar18 = *(undefined8 *)(unaff_x22 + 0x1a8);
    puVar20 = *(undefined8 **)(unaff_x22 + 0x168);
    uVar24 = *(undefined8 *)(unaff_x22 + 0xd8);
    *puVar20 = uVar18;
    uVar4 = 0;
    FUN_1003edcf0(0);
    _swift_storeEnumTagMultiPayload(puVar20,uVar4,0xb);
    FUN_100009df4(pcVar15,uVar24);
    _swift_errorRetain(uVar18);
    (*pcVar15)(puVar20);
    FUN_100009ecc(pcVar15,uVar24);
    FUN_100014e90(puVar20,FUN_1003f04d4);
  }
  puVar7 = PTR___swiftEmptyArrayStorage_1007028e8;
  uVar4 = *(undefined8 *)(unaff_x22 + 0x1a8);
  puVar33 = PTR___swiftEmptyArrayStorage_1007028e8;
  FUN_1004136b0();
  _swift_errorRelease(uVar4);
  *(undefined8 *)(unaff_x22 + 0x1b8) = 0;
  *(undefined **)(unaff_x22 + 0x1c0) = puVar33;
  uVar11 = *(ulong *)(unaff_x22 + 0xd8);
  lVar22 = *(long *)(unaff_x22 + 0xc0);
  FUN_100009ecc(*(undefined8 *)(unaff_x22 + 0xd0));
  lVar22 = *(long *)(lVar22 + 0x130);
  if (*(long *)(puVar33 + 0x10) == 0) {
LAB_1004099e0:
    if (*(long *)(*(long *)(unaff_x22 + 400) + 0x10) != 0) {
      _swift_bridgeObjectRetain(*(long *)(unaff_x22 + 400));
      lVar14 = lVar22;
      _swift_bridgeObjectRetain();
      FUN_1003d8bf4();
      lVar28 = *(long *)(unaff_x22 + 400);
      if ((uVar11 & 1) == 0) {
        _swift_bridgeObjectRelease(lVar28);
        _swift_bridgeObjectRelease(lVar22);
      }
      else {
        uVar11 = *(ulong *)(unaff_x22 + 0xc0);
        uVar4 = *(undefined8 *)(*(long *)(lVar28 + 0x38) + lVar14 * 8);
        _swift_bridgeObjectRetain(uVar4);
        _swift_bridgeObjectRelease(lVar28);
        _swift_bridgeObjectRelease(lVar22);
        FUN_1003557b4(uVar11,uVar4);
        _swift_bridgeObjectRelease(uVar4);
        if ((uVar11 & 1) != 0) goto LAB_100409a48;
      }
    }
    *(undefined **)(unaff_x22 + 0x1e8) = puVar7;
    uVar4 = *(undefined8 *)(unaff_x22 + 200);
    cVar2 = *(char *)(unaff_x22 + 0x288);
    FUN_100009df4(*(undefined8 *)(unaff_x22 + 0xd0),*(undefined8 *)(unaff_x22 + 0xd8));
    _swift_bridgeObjectRetain(uVar4);
    puVar7 = PTR___swiftEmptyArrayStorage_1007028e8;
    if (cVar2 == '\x01') {
      if (DAT_100772d40 != -1) {
        _swift_once(&DAT_100772d40,FUN_1003eb418);
      }
      uVar4 = DAT_100783940;
      *(undefined8 *)(unaff_x22 + 0x1f0) = DAT_100783940;
      plVar6 = (long *)(ulong)DAT_100776084;
      lVar22 = (long)DAT_100776080;
      _swift_retain(uVar4);
      _swift_task_alloc();
      *(long **)(unaff_x22 + 0x1f8) = plVar6;
      *plVar6 = unaff_x22;
      plVar6[1] = (long)FUN_10040b96c;
      if (*(long *)PTR____stack_chk_guard_1006fe318 == lVar8) {
        (*(code *)((long)&DAT_100776080 + lVar22))(uVar4);
        return;
      }
    }
    else {
      puVar33 = PTR___swiftEmptyArrayStorage_1007028e8;
      FUN_1004136b0();
      local_b0 = *(long *)(unaff_x22 + 0x1b8);
      *(undefined **)(unaff_x22 + 0x210) = puVar33;
      lVar22 = *(long *)(unaff_x22 + 0x178);
      FUN_100009ecc(*(undefined8 *)(unaff_x22 + 0xd0),*(undefined8 *)(unaff_x22 + 0xd8));
      lVar22 = *(long *)(lVar22 + 0x10);
      if (lVar22 == 0) {
        local_a8 = *(undefined8 *)(unaff_x22 + 0x1e8);
        uVar11 = *(ulong *)(unaff_x22 + 0x178);
      }
      else {
        local_a8 = *(undefined8 *)(unaff_x22 + 0x1e8);
        uVar11 = *(ulong *)(unaff_x22 + 0x178);
        do {
          *(ulong *)(unaff_x22 + 0x218) = uVar11;
          bVar3 = *(byte *)(unaff_x22 + 0x278);
          lVar14 = *(long *)(unaff_x22 + 0x170);
          uVar25 = *(ulong *)(unaff_x22 + 0x160);
          lVar28 = *(long *)(unaff_x22 + 0xd0);
          *(long *)(uVar11 + 0x10) = lVar22 + -1;
          FUN_100014e4c(uVar11 + ((ulong)bVar3 + 0x20 & ((ulong)bVar3 ^ 0xffffffffffffffff)) +
                        lVar14 * (lVar22 + -1),uVar25,FUN_100413790);
          if (lVar28 != 0) {
            puVar20 = *(undefined8 **)(unaff_x22 + 0x168);
            uVar4 = *(undefined8 *)(unaff_x22 + 0x130);
            uVar18 = *(undefined8 *)(unaff_x22 + 0x128);
            pcVar15 = *(code **)(unaff_x22 + 0xd0);
            uVar24 = **(undefined8 **)(unaff_x22 + 0x160);
            FUN_100009368((long)*(undefined8 **)(unaff_x22 + 0x160) +
                          (long)*(int *)(*(long *)(unaff_x22 + 0x138) + 0x14),uVar4,FUN_100344010);
            FUN_10023643c(uVar4,uVar18,&DAT_100774750);
            _swift_bridgeObjectRetain_n(uVar24,2);
            FUN_10040e9cc(uVar18);
            FUN_10024dacc(uVar4,&DAT_100774750);
            _swift_bridgeObjectRelease(uVar24);
            *puVar20 = uVar24;
            uVar4 = 0;
            FUN_1003edcf0(0);
            _swift_storeEnumTagMultiPayload(puVar20,uVar4,5);
            (*pcVar15)(puVar20);
            uVar25 = 0;
            FUN_100014e90(puVar20);
          }
          lVar14 = *(long *)(unaff_x22 + 0x1c0);
          iVar23 = *(int *)(*(long *)(unaff_x22 + 0x138) + 0x14);
          *(int *)(unaff_x22 + 0x280) = iVar23;
          lVar22 = *(long *)(unaff_x22 + 0x160) + (long)iVar23;
          lVar30 = *(long *)(lVar22 + 0x68);
          *(long *)(unaff_x22 + 0x220) = lVar30;
          *(undefined **)(unaff_x22 + 0xa8) = puVar7;
          lVar28 = *(long *)(lVar14 + 0x10);
          _swift_bridgeObjectRetain(lVar30);
          puVar33 = puVar7;
          if (lVar28 != 0) {
            _swift_bridgeObjectRetain(lVar14);
            lVar14 = lVar30;
            _swift_bridgeObjectRetain();
            FUN_1003d8bf4();
            lVar28 = *(long *)(unaff_x22 + 0x1c0);
            if ((uVar25 & 1) == 0) {
              _swift_bridgeObjectRelease(lVar28);
              _swift_bridgeObjectRelease(lVar30);
            }
            else {
              puVar33 = *(undefined **)(*(long *)(lVar28 + 0x38) + lVar14 * 8);
              _swift_bridgeObjectRetain(puVar33);
              _swift_bridgeObjectRelease(lVar28);
              _swift_bridgeObjectRelease(lVar30);
              *(undefined **)(unaff_x22 + 0xa8) = puVar33;
            }
          }
          if (*(long *)(*(long *)(unaff_x22 + 400) + 0x10) != 0) {
            _swift_bridgeObjectRetain(*(long *)(unaff_x22 + 400));
            lVar14 = lVar30;
            _swift_bridgeObjectRetain();
            FUN_1003d8bf4();
            lVar28 = *(long *)(unaff_x22 + 400);
            if ((uVar25 & 1) == 0) {
              _swift_bridgeObjectRelease(lVar28);
              _swift_bridgeObjectRelease(lVar30);
            }
            else {
              uVar4 = *(undefined8 *)(*(long *)(lVar28 + 0x38) + lVar14 * 8);
              _swift_bridgeObjectRetain(uVar4);
              _swift_bridgeObjectRelease(lVar28);
              _swift_bridgeObjectRelease(lVar30);
              if (*(long *)(puVar33 + 0x10) == 0) {
                _swift_bridgeObjectRelease(puVar33);
                *(undefined8 *)(unaff_x22 + 0xa8) = uVar4;
              }
              else {
                FUN_10040ee78(uVar4);
              }
            }
          }
          lVar28 = *(long *)(unaff_x22 + 0xa8);
          lVar14 = *(long *)(lVar28 + 0x10);
          _swift_bridgeObjectRelease(lVar30);
          if (lVar14 == 0) {
            _swift_bridgeObjectRelease(lVar28);
          }
          else {
            *(long *)(unaff_x22 + 0xa0) = lVar28;
            lVar30 = 0;
            FUN_1004220ac();
            lVar14 = DAT_100772c68;
            lVar30 = *(long *)(lVar22 + *(int *)(lVar30 + 0x34));
            _swift_bridgeObjectRetain(lVar30);
            if (lVar14 != -1) {
              uVar25 = 0;
              _swift_once(&DAT_100772c68);
            }
            uVar16 = DAT_100783548;
            uVar24 = DAT_100783540;
            uVar18 = DAT_100783538;
            uVar4 = DAT_100783530;
            lVar14 = *(long *)(lVar30 + 0x10);
            if (lVar14 != 0) {
              lVar29 = 0x20;
              do {
                puVar20 = (undefined8 *)(lVar30 + lVar29);
                uVar36 = *puVar20;
                *(undefined8 *)(unaff_x22 + 0x18) = puVar20[1];
                *(undefined8 *)(unaff_x22 + 0x10) = uVar36;
                uVar9 = puVar20[3];
                uVar36 = puVar20[2];
                uVar12 = puVar20[5];
                uVar10 = puVar20[4];
                uVar32 = puVar20[7];
                uVar26 = puVar20[6];
                *(undefined8 *)(unaff_x22 + 0x50) = puVar20[8];
                *(undefined8 *)(unaff_x22 + 0x38) = uVar12;
                *(undefined8 *)(unaff_x22 + 0x30) = uVar10;
                *(undefined8 *)(unaff_x22 + 0x48) = uVar32;
                *(undefined8 *)(unaff_x22 + 0x40) = uVar26;
                *(undefined8 *)(unaff_x22 + 0x28) = uVar9;
                *(undefined8 *)(unaff_x22 + 0x20) = uVar36;
                uVar11 = *(ulong *)(unaff_x22 + 0x10);
                uVar25 = *(ulong *)(unaff_x22 + 0x18);
                FUN_10034dfa0(uVar11,uVar25,*(undefined8 *)(unaff_x22 + 0x20),
                              *(undefined8 *)(unaff_x22 + 0x28),uVar4,uVar18,uVar24,uVar16);
                if ((uVar11 & 1) != 0) {
                  FUN_1003414fc(unaff_x22 + 0x10);
                  FUN_10037f0f0(unaff_x22 + 0x58,unaff_x22 + 0x10);
                  if (local_b0 == 0) {
                    _swift_bridgeObjectRelease(lVar30);
                    uVar25 = unaff_x22 + 0x58;
                    FUN_100416cc0(unaff_x22 + 0xa0);
                    FUN_10037f84c(unaff_x22 + 0x58);
                    lVar28 = *(long *)(unaff_x22 + 0xa0);
                  }
                  else {
                    _swift_errorRelease(local_b0);
                    _swift_bridgeObjectRelease(lVar30);
                    local_b0 = 0;
                  }
                  goto LAB_100409f30;
                }
                lVar29 = lVar29 + 0x48;
                lVar14 = lVar14 + -1;
              } while (lVar14 != 0);
            }
            _swift_bridgeObjectRelease(lVar30);
LAB_100409f30:
            *(long *)(unaff_x22 + 0x228) = local_b0;
            pcVar15 = *(code **)(unaff_x22 + 0xd0);
            if (pcVar15 != (code *)0x0) {
              puVar20 = *(undefined8 **)(unaff_x22 + 0x168);
              uVar4 = *(undefined8 *)(unaff_x22 + 0x128);
              uVar18 = *(undefined8 *)(unaff_x22 + 0x130);
              uVar24 = **(undefined8 **)(unaff_x22 + 0x160);
              FUN_100009368(lVar22,uVar18,FUN_100344010);
              FUN_10023643c(uVar18,uVar4,&DAT_100774750);
              _swift_bridgeObjectRetain_n(uVar24,2);
              FUN_10040e9cc(uVar4);
              FUN_10024dacc(uVar18,&DAT_100774750);
              _swift_bridgeObjectRelease(uVar24);
              *puVar20 = uVar24;
              puVar20[1] = lVar28;
              uVar4 = 0;
              FUN_1003edcf0(0);
              _swift_storeEnumTagMultiPayload(puVar20,uVar4,6);
              _swift_bridgeObjectRetain(lVar28);
              (*pcVar15)(puVar20);
              uVar25 = 0;
              FUN_100014e90(puVar20);
              lVar28 = *(long *)(unaff_x22 + 0xa0);
            }
            *(long *)(unaff_x22 + 0x230) = lVar28;
            lVar22 = *(long *)(lVar28 + 0x10);
            *(long *)(unaff_x22 + 0x238) = lVar22;
            if (lVar22 == 0) {
              _swift_bridgeObjectRelease(lVar28);
              puVar7 = PTR___swiftEmptyArrayStorage_1007028e8;
            }
            else {
              lVar22 = 0;
              uVar13 = *(uint *)(*(long *)(unaff_x22 + 0xf0) + 0x50);
              *(uint *)(unaff_x22 + 0x284) = uVar13;
              lVar14 = *(long *)(*(long *)(unaff_x22 + 0xf0) + 0x48);
              *(long *)(unaff_x22 + 0x240) = lVar14;
              while( true ) {
                *(undefined8 *)(unaff_x22 + 0x250) = local_a8;
                *(long *)(unaff_x22 + 0x248) = lVar22;
                uVar11 = *(ulong *)(unaff_x22 + 0x160);
                uVar16 = *(undefined8 *)(unaff_x22 + 0x120);
                uVar4 = *(undefined8 *)(unaff_x22 + 0xe0);
                uVar18 = *(undefined8 *)(unaff_x22 + 0xd0);
                uVar24 = *(undefined8 *)(unaff_x22 + 0xd8);
                uVar25 = 0;
                FUN_100009368(lVar28 + ((ulong)(uVar13 & 0xff) + 0x20 &
                                       ((ulong)(uVar13 & 0xff) ^ 0xffffffffffffffff)) +
                              lVar14 * lVar22,uVar16,FUN_100344010);
                FUN_100410548(uVar11,uVar16,uVar18,uVar24,uVar4);
                if ((uVar11 & 1) == 0) {
                  puVar20 = *(undefined8 **)(unaff_x22 + 0x158);
                  lVar22 = *(long *)(unaff_x22 + 0x138);
                  uVar4 = *(undefined8 *)(unaff_x22 + 0x118);
                  uVar18 = *(undefined8 *)(unaff_x22 + 0x120);
                  uVar24 = *(undefined8 *)(unaff_x22 + 0x110);
                  FUN_100009368(*(undefined8 *)(unaff_x22 + 0x160),puVar20,FUN_100413790);
                  FUN_100009368(uVar18,uVar4,FUN_100344010);
                  puVar17 = (undefined *)*puVar20;
                  FUN_100009368((long)puVar20 + (long)*(int *)(lVar22 + 0x14),uVar24,FUN_100344010);
                  puVar7 = puVar17;
                  _swift_bridgeObjectRetain();
                  _swift_isUniquelyReferenced_nonNull_native();
                  puVar33 = puVar17;
                  if (((ulong)puVar7 & 1) == 0) {
                    puVar33 = (undefined *)0x0;
                    thunk_FUN_1003355e4(0,*(long *)(puVar17 + 0x10) + 1,1,puVar17);
                  }
                  uVar11 = *(ulong *)(puVar33 + 0x10);
                  lVar22 = uVar11 + 1;
                  puVar7 = puVar33;
                  if (*(ulong *)(puVar33 + 0x18) >> 1 <= uVar11) {
                    puVar7 = (undefined *)(ulong)(1 < *(ulong *)(puVar33 + 0x18));
                    thunk_FUN_1003355e4(puVar7,lVar22,1,puVar33);
                  }
                  lVar14 = *(long *)(unaff_x22 + 0x240);
                  bVar3 = *(byte *)(unaff_x22 + 0x284);
                  uVar4 = *(undefined8 *)(unaff_x22 + 0x110);
                  uVar18 = *(undefined8 *)(unaff_x22 + 0x118);
                  uVar24 = *(undefined8 *)(unaff_x22 + 0x108);
                  *(long *)(puVar7 + 0x10) = lVar22;
                  FUN_100014e4c(uVar4,puVar7 + lVar14 * uVar11 +
                                               ((ulong)bVar3 + 0x20 &
                                               ((ulong)bVar3 ^ 0xffffffffffffffff)),FUN_100344010);
                  FUN_100009368(uVar18,uVar24,FUN_100344010);
                  lVar14 = uVar11 + 2;
                  puVar33 = puVar7;
                  if ((long)(*(ulong *)(puVar7 + 0x18) >> 1) < lVar14) {
                    puVar33 = (undefined *)(ulong)(1 < *(ulong *)(puVar7 + 0x18));
                    thunk_FUN_1003355e4(puVar33,lVar14,1,puVar7);
                  }
                  *(undefined **)(unaff_x22 + 600) = puVar33;
                  lVar28 = *(long *)(unaff_x22 + 0x240);
                  bVar3 = *(byte *)(unaff_x22 + 0x284);
                  uVar18 = *(undefined8 *)(unaff_x22 + 0x158);
                  uVar24 = *(undefined8 *)(unaff_x22 + 0x118);
                  uVar4 = *(undefined8 *)(unaff_x22 + 0x108);
                  *(long *)(puVar33 + 0x10) = lVar14;
                  FUN_100014e4c(uVar4,puVar33 + lVar28 * lVar22 +
                                                ((ulong)bVar3 + 0x20 &
                                                ((ulong)bVar3 ^ 0xffffffffffffffff)),FUN_100344010);
                  FUN_100014e90(uVar24,FUN_100344010);
                  FUN_100014e90(uVar18,FUN_100413790);
                  if (*(long *)(puVar33 + 0x10) == 0) {
                    /* WARNING: Does not return */
                    pcVar15 = (code *)SoftwareBreakpoint(1,0x10040a8f0);
                    (*pcVar15)();
                  }
                  piVar21 = *(int **)(*(long *)(unaff_x22 + 0x180) + 0x10);
                  iVar23 = *piVar21;
                  plVar6 = (long *)(ulong)(uint)piVar21[1];
                  _swift_task_alloc();
                  *(long **)(unaff_x22 + 0x260) = plVar6;
                  *plVar6 = unaff_x22;
                  plVar6[1] = (long)FUN_10040d578;
                  uVar4 = *(undefined8 *)(unaff_x22 + 0x180);
                  uVar18 = *(undefined8 *)(unaff_x22 + 0x188);
                  goto LAB_10040a828;
                }
                lVar22 = *(long *)(unaff_x22 + 0x248);
                lVar14 = *(long *)(unaff_x22 + 0x238);
                FUN_100014e90(*(undefined8 *)(unaff_x22 + 0x120));
                if (lVar22 + 1 == lVar14) break;
                lVar22 = *(long *)(unaff_x22 + 0x248) + 1;
                lVar14 = *(long *)(unaff_x22 + 0x240);
                uVar13 = (uint)*(byte *)(unaff_x22 + 0x284);
                lVar28 = *(long *)(unaff_x22 + 0x230);
              }
              _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x22 + 0x230));
              local_b0 = *(long *)(unaff_x22 + 0x228);
              puVar7 = PTR___swiftEmptyArrayStorage_1007028e8;
            }
          }
          lVar22 = *(long *)(unaff_x22 + 0x220);
          lVar14 = *(long *)(unaff_x22 + 0x210);
          *(undefined **)(unaff_x22 + 0xb8) = puVar7;
          lVar28 = *(long *)(lVar14 + 0x10);
          _swift_bridgeObjectRetain(lVar22);
          puVar33 = puVar7;
          if (lVar28 != 0) {
            _swift_bridgeObjectRetain(lVar22);
            _swift_bridgeObjectRetain(lVar14);
            FUN_1003d8bf4();
            uVar4 = *(undefined8 *)(unaff_x22 + 0x220);
            lVar14 = *(long *)(unaff_x22 + 0x210);
            if ((uVar25 & 1) == 0) {
              _swift_bridgeObjectRelease(lVar14);
              _swift_bridgeObjectRelease(uVar4);
            }
            else {
              puVar33 = *(undefined **)(*(long *)(lVar14 + 0x38) + lVar22 * 8);
              _swift_bridgeObjectRetain(puVar33);
              _swift_bridgeObjectRelease(lVar14);
              _swift_bridgeObjectRelease(uVar4);
              *(undefined **)(unaff_x22 + 0xb8) = puVar33;
            }
          }
          if (*(long *)(*(long *)(unaff_x22 + 200) + 0x10) != 0) {
            lVar22 = *(long *)(unaff_x22 + 0x220);
            _swift_bridgeObjectRetain(*(long *)(unaff_x22 + 200));
            _swift_bridgeObjectRetain();
            FUN_1003d8bf4();
            uVar4 = *(undefined8 *)(unaff_x22 + 0x220);
            lVar14 = *(long *)(unaff_x22 + 200);
            if ((uVar25 & 1) == 0) {
              _swift_bridgeObjectRelease(lVar14);
              _swift_bridgeObjectRelease(uVar4);
            }
            else {
              uVar18 = *(undefined8 *)(*(long *)(lVar14 + 0x38) + lVar22 * 8);
              _swift_bridgeObjectRetain(uVar18);
              _swift_bridgeObjectRelease(lVar14);
              _swift_bridgeObjectRelease(uVar4);
              if (*(long *)(puVar33 + 0x10) == 0) {
                _swift_bridgeObjectRelease(puVar33);
                *(undefined8 *)(unaff_x22 + 0xb8) = uVar18;
              }
              else {
                FUN_10040ee78(uVar18);
              }
            }
          }
          lVar22 = *(long *)(unaff_x22 + 0xb8);
          lVar14 = *(long *)(lVar22 + 0x10);
          _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x22 + 0x220));
          if (lVar14 == 0) {
            _swift_bridgeObjectRelease(lVar22);
            uVar11 = *(ulong *)(unaff_x22 + 0x218);
          }
          else {
            lVar14 = *(long *)(unaff_x22 + 0xd0);
            *(long *)(unaff_x22 + 0xb0) = lVar22;
            FUN_1004103ec(*(long *)(unaff_x22 + 0x160) + (long)*(int *)(unaff_x22 + 0x280));
            if (lVar14 != 0) {
              puVar20 = *(undefined8 **)(unaff_x22 + 0x168);
              uVar4 = *(undefined8 *)(unaff_x22 + 0x128);
              uVar18 = *(undefined8 *)(unaff_x22 + 0x130);
              pcVar15 = *(code **)(unaff_x22 + 0xd0);
              uVar24 = *(undefined8 *)(unaff_x22 + 0xb0);
              uVar16 = **(undefined8 **)(unaff_x22 + 0x160);
              FUN_100009368((long)*(undefined8 **)(unaff_x22 + 0x160) +
                            (long)*(int *)(unaff_x22 + 0x280),uVar18,FUN_100344010);
              FUN_10023643c(uVar18,uVar4,&DAT_100774750);
              _swift_bridgeObjectRetain_n(uVar16,2);
              FUN_10040e9cc(uVar4);
              FUN_10024dacc(uVar18,&DAT_100774750);
              _swift_bridgeObjectRelease(uVar16);
              *puVar20 = uVar16;
              puVar20[1] = uVar24;
              uVar4 = 0;
              FUN_1003edcf0(0);
              _swift_storeEnumTagMultiPayload(puVar20,uVar4,7);
              _swift_bridgeObjectRetain(uVar24);
              (*pcVar15)(puVar20);
              FUN_100014e90(puVar20,FUN_1003f04d4);
            }
            lVar22 = *(long *)(unaff_x22 + 0xb0);
            lVar14 = *(long *)(lVar22 + 0x10);
            if (lVar14 == 0) {
              _swift_bridgeObjectRelease();
              uVar11 = *(ulong *)(unaff_x22 + 0x218);
              puVar7 = PTR___swiftEmptyArrayStorage_1007028e8;
            }
            else {
              uVar11 = (ulong)*(byte *)(*(long *)(unaff_x22 + 0xf0) + 0x50);
              uVar25 = uVar11 + 0x20 & (uVar11 ^ 0xffffffffffffffff);
              uVar11 = *(ulong *)(unaff_x22 + 0x218);
              do {
                if (*(long *)(lVar22 + 0x10) < lVar14) {
                    /* WARNING: Does not return */
                  pcVar15 = (code *)SoftwareBreakpoint(1,0x10040a6e4);
                  (*pcVar15)();
                }
                lVar14 = lVar14 + -1;
                uVar27 = *(ulong *)(unaff_x22 + 0x160);
                uVar24 = *(undefined8 *)(unaff_x22 + 0x100);
                uVar4 = *(undefined8 *)(unaff_x22 + 0xd8);
                uVar18 = *(undefined8 *)(unaff_x22 + 0xe0);
                uVar16 = *(undefined8 *)(unaff_x22 + 0xd0);
                lVar28 = *(long *)(*(long *)(unaff_x22 + 0xf0) + 0x48);
                FUN_100009368(lVar22 + uVar25 + lVar28 * lVar14,uVar24,FUN_100344010);
                FUN_100410548(uVar27,uVar24,uVar16,uVar4,uVar18);
                if ((uVar27 & 1) == 0) {
                  puVar19 = *(ulong **)(unaff_x22 + 0x150);
                  lVar30 = *(long *)(unaff_x22 + 0x138);
                  uVar4 = *(undefined8 *)(unaff_x22 + 0xf8);
                  FUN_100009368(*(undefined8 *)(unaff_x22 + 0x160),puVar19,FUN_100413790);
                  lVar30 = (long)*(int *)(lVar30 + 0x14);
                  FUN_100009368((long)puVar19 + lVar30,uVar4,FUN_100344010);
                  uVar31 = *puVar19;
                  uVar27 = uVar31;
                  _swift_isUniquelyReferenced_nonNull_native();
                  uVar5 = uVar31;
                  if ((uVar27 & 1) == 0) {
                    uVar5 = 0;
                    thunk_FUN_1003355e4(0,*(long *)(uVar31 + 0x10) + 1,1,uVar31);
                  }
                  uVar27 = *(ulong *)(uVar5 + 0x10);
                  uVar31 = uVar5;
                  if (*(ulong *)(uVar5 + 0x18) >> 1 <= uVar27) {
                    uVar31 = (ulong)(1 < *(ulong *)(uVar5 + 0x18));
                    thunk_FUN_1003355e4(uVar31,uVar27 + 1,1,uVar5);
                  }
                  uVar4 = *(undefined8 *)(unaff_x22 + 0x148);
                  puVar1 = *(ulong **)(unaff_x22 + 0x150);
                  uVar18 = *(undefined8 *)(unaff_x22 + 0xf8);
                  uVar24 = *(undefined8 *)(unaff_x22 + 0x100);
                  *(ulong *)(uVar31 + 0x10) = uVar27 + 1;
                  FUN_100014e4c(uVar18,uVar31 + uVar25 + uVar27 * lVar28,FUN_100344010);
                  *puVar1 = uVar31;
                  FUN_1003ba258(uVar24,(long)puVar19 + lVar30);
                  FUN_100009368(puVar1,uVar4,FUN_100413790);
                  uVar27 = *(ulong *)(uVar11 + 0x10);
                  uVar5 = uVar11;
                  if (*(ulong *)(uVar11 + 0x18) >> 1 <= uVar27) {
                    uVar5 = (ulong)(1 < *(ulong *)(uVar11 + 0x18));
                    FUN_100335850(uVar5,uVar27 + 1,1,uVar11);
                  }
                  bVar3 = *(byte *)(unaff_x22 + 0x278);
                  lVar28 = *(long *)(unaff_x22 + 0x170);
                  uVar4 = *(undefined8 *)(unaff_x22 + 0x148);
                  uVar18 = *(undefined8 *)(unaff_x22 + 0x150);
                  *(ulong *)(uVar5 + 0x10) = uVar27 + 1;
                  FUN_100014e4c(uVar4,uVar5 + ((ulong)bVar3 + 0x20 &
                                              ((ulong)bVar3 ^ 0xffffffffffffffff)) + lVar28 * uVar27
                                ,FUN_100413790);
                  FUN_100014e90(uVar18,FUN_100413790);
                  uVar11 = uVar5;
                }
                FUN_100014e90(*(undefined8 *)(unaff_x22 + 0x100),FUN_100344010);
              } while (lVar14 != 0);
              _swift_bridgeObjectRelease();
              puVar7 = PTR___swiftEmptyArrayStorage_1007028e8;
            }
          }
          FUN_100014e90(*(undefined8 *)(unaff_x22 + 0x160),FUN_100413790);
          lVar22 = *(long *)(uVar11 + 0x10);
        } while (lVar22 != 0);
      }
      uVar24 = *(undefined8 *)(unaff_x22 + 0x210);
      uVar18 = *(undefined8 *)(unaff_x22 + 0x1c0);
      uVar16 = *(undefined8 *)(unaff_x22 + 400);
      uVar4 = *(undefined8 *)(unaff_x22 + 200);
      lVar22 = *(long *)(unaff_x22 + 0xd0);
      _swift_bridgeObjectRelease(uVar11);
      _swift_bridgeObjectRelease(uVar18);
      _swift_bridgeObjectRelease(uVar16);
      _swift_bridgeObjectRelease(uVar24);
      _swift_bridgeObjectRelease(uVar4);
      if (lVar22 != 0) {
        uVar18 = *(undefined8 *)(unaff_x22 + 0x168);
        pcVar15 = *(code **)(unaff_x22 + 0xd0);
        FUN_100009368(*(undefined8 *)(unaff_x22 + 0xc0),uVar18,FUN_100344010);
        uVar4 = 0;
        FUN_1003edcf0(0);
        _swift_storeEnumTagMultiPayload(uVar18,uVar4,9);
        (*pcVar15)(uVar18);
        FUN_100014e90(uVar18,FUN_1003f04d4);
      }
      uVar4 = *(undefined8 *)(unaff_x22 + 0x160);
      uVar18 = *(undefined8 *)(unaff_x22 + 0x150);
      uVar16 = *(undefined8 *)(unaff_x22 + 0x158);
      uVar26 = *(undefined8 *)(unaff_x22 + 0x148);
      uVar24 = *(undefined8 *)(unaff_x22 + 0x128);
      uVar36 = *(undefined8 *)(unaff_x22 + 0x130);
      uVar32 = *(undefined8 *)(unaff_x22 + 0x120);
      uVar34 = *(undefined8 *)(unaff_x22 + 0x118);
      uVar35 = *(undefined8 *)(unaff_x22 + 0x110);
      uVar9 = *(undefined8 *)(unaff_x22 + 0x108);
      uVar12 = *(undefined8 *)(unaff_x22 + 0x100);
      uVar10 = *(undefined8 *)(unaff_x22 + 0xf8);
      _swift_task_dealloc(*(undefined8 *)(unaff_x22 + 0x168));
      _swift_task_dealloc(uVar4);
      _swift_task_dealloc(uVar16);
      _swift_task_dealloc(uVar18);
      _swift_task_dealloc(uVar26);
      _swift_task_dealloc(uVar36);
      _swift_task_dealloc(uVar24);
      _swift_task_dealloc(uVar32);
      _swift_task_dealloc(uVar34);
      _swift_task_dealloc(uVar35);
      _swift_task_dealloc(uVar9);
      _swift_task_dealloc(uVar12);
      _swift_task_dealloc(uVar10);
      if (*(long *)PTR____stack_chk_guard_1006fe318 == lVar8) {
                    /* WARNING: Could not recover jumptable at 0x00010040a6dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(unaff_x22 + 8))(local_a8,1);
        return;
      }
    }
  }
  else {
    _swift_bridgeObjectRetain(lVar22);
    _swift_bridgeObjectRetain(puVar33);
    lVar14 = lVar22;
    FUN_1003d8bf4();
    if ((uVar11 & 1) == 0) {
      _swift_bridgeObjectRelease(puVar33);
      _swift_bridgeObjectRelease(lVar22);
      goto LAB_1004099e0;
    }
    uVar25 = *(ulong *)(unaff_x22 + 0xc0);
    uVar27 = *(ulong *)(*(long *)(puVar33 + 0x38) + lVar14 * 8);
    _swift_bridgeObjectRetain(uVar27);
    _swift_bridgeObjectRelease(puVar33);
    _swift_bridgeObjectRelease(lVar22);
    uVar11 = uVar27;
    FUN_1003557b4();
    _swift_bridgeObjectRelease(uVar27);
    if ((uVar25 & 1) == 0) goto LAB_1004099e0;
LAB_100409a48:
    lVar22 = *(long *)(unaff_x22 + 0xf0);
    uVar4 = *(undefined8 *)(unaff_x22 + 0xc0);
    puVar33 = &DAT_100773f68;
    FUN_1001be828();
    uVar11 = (ulong)*(byte *)(lVar22 + 0x50);
    _swift_allocObject();
    *(undefined **)(unaff_x22 + 0x1c8) = puVar33;
    *(undefined8 *)(puVar33 + 0x18) = 2;
    *(undefined8 *)(puVar33 + 0x10) = 1;
    FUN_100009368(uVar4,puVar33 + (uVar11 + 0x20 & (uVar11 ^ 0xffffffffffffffff)),FUN_100344010);
    if (*(long *)(puVar33 + 0x10) == 0) {
                    /* WARNING: Does not return */
      pcVar15 = (code *)SoftwareBreakpoint(1,0x10040a88c);
      (*pcVar15)();
    }
    piVar21 = *(int **)(*(long *)(unaff_x22 + 0x180) + 0x10);
    iVar23 = *piVar21;
    plVar6 = (long *)(ulong)(uint)piVar21[1];
    _swift_task_alloc();
    *(long **)(unaff_x22 + 0x1d0) = plVar6;
    *plVar6 = unaff_x22;
    plVar6[1] = (long)FUN_10040a8f4;
    uVar4 = *(undefined8 *)(unaff_x22 + 0x180);
    uVar18 = *(undefined8 *)(unaff_x22 + 0x188);
LAB_10040a828:
    if (*(long *)PTR____stack_chk_guard_1006fe318 == lVar8) {
                    /* WARNING: Could not recover jumptable at 0x00010040a86c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((long)iVar23 + (long)piVar21))(puVar33,uVar18,uVar4);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

