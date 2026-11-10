// rea decompile_all
// name: FUN_10040a97c
// address: 0x10040a97c
// body: available
// range: 0x10040a97c-0x10040b96b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10040ab40 to 0x100410004 FUN_100410004 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10040b968 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10040a97c(void)

{
  ulong *puVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  uint uVar16;
  long lVar17;
  undefined8 *puVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  ulong *puVar21;
  long lVar22;
  int *piVar23;
  long unaff_x22;
  code *pcVar24;
  undefined8 uVar25;
  long lVar26;
  undefined8 uVar27;
  long lVar28;
  ulong uVar29;
  long lVar30;
  ulong uVar31;
  undefined *puVar32;
  undefined8 uVar33;
  undefined *puVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  long local_b0;
  undefined8 local_a8;
  
  lVar11 = *(long *)PTR____stack_chk_guard_1006fe318;
  lVar26 = *(long *)(unaff_x22 + 0x1d8);
  if (lVar26 == 0) {
    uVar25 = *(undefined8 *)(unaff_x22 + 400);
    uVar6 = *(undefined8 *)(unaff_x22 + 0x178);
    lVar17 = *(long *)(unaff_x22 + 0xd0);
    _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x22 + 0x1c0));
    _swift_bridgeObjectRelease(uVar25);
    _swift_bridgeObjectRelease(uVar6);
    if (lVar17 != 0) {
      uVar25 = *(undefined8 *)(unaff_x22 + 0x1c8);
      puVar18 = *(undefined8 **)(unaff_x22 + 0x168);
      pcVar24 = *(code **)(unaff_x22 + 0xd0);
      *puVar18 = uVar25;
      uVar6 = 0;
      FUN_1003edcf0(0);
      _swift_storeEnumTagMultiPayload(puVar18,uVar6,8);
      _swift_bridgeObjectRetain(uVar25);
      (*pcVar24)(puVar18);
      FUN_100014e90(puVar18,FUN_1003f04d4);
    }
    local_a8 = *(undefined8 *)(unaff_x22 + 0x1c8);
  }
  else {
    lVar17 = *(long *)(unaff_x22 + 0x1e0);
    pcVar24 = *(code **)(unaff_x22 + 0xd0);
    if (pcVar24 != (code *)0x0) {
      lVar22 = *(long *)(unaff_x22 + 0x168);
      FUN_100009368(*(undefined8 *)(unaff_x22 + 0xc0),lVar22,FUN_100344010);
      lVar5 = 0;
      FUN_1003f25a8();
      plVar9 = (long *)(lVar22 + *(int *)(lVar5 + 0x14));
      *plVar9 = lVar26;
      plVar9[1] = lVar17;
      uVar6 = 0;
      FUN_1003edcf0(0);
      _swift_storeEnumTagMultiPayload(lVar22,uVar6,1);
      _swift_retain(lVar17);
      (*pcVar24)(lVar22);
      FUN_100014e90(lVar22,FUN_1003f04d4);
    }
    _swift_retain(lVar17);
    uVar7 = 0;
    FUN_100335864(0,1,1,PTR___swiftEmptyArrayStorage_1007028e8);
    uVar29 = *(ulong *)(uVar7 + 0x10);
    uVar10 = uVar7;
    if (*(ulong *)(uVar7 + 0x18) >> 1 <= uVar29) {
      uVar10 = (ulong)(1 < *(ulong *)(uVar7 + 0x18));
      FUN_100335864(uVar10,uVar29 + 1,1,uVar7);
    }
    uVar6 = *(undefined8 *)(unaff_x22 + 0x1d8);
    uVar25 = *(undefined8 *)(unaff_x22 + 0x1e0);
    uVar12 = *(undefined8 *)(unaff_x22 + 0x1c8);
    *(ulong *)(uVar10 + 0x10) = uVar29 + 1;
    lVar5 = uVar10 + uVar29 * 0x18;
    *(undefined8 *)(lVar5 + 0x20) = uVar12;
    *(long *)(lVar5 + 0x28) = lVar26;
    *(long *)(lVar5 + 0x30) = lVar17;
    FUN_100009ecc(uVar6,uVar25);
    *(ulong *)(unaff_x22 + 0x1e8) = uVar10;
    uVar6 = *(undefined8 *)(unaff_x22 + 200);
    cVar2 = *(char *)(unaff_x22 + 0x288);
    FUN_100009df4(*(undefined8 *)(unaff_x22 + 0xd0),*(undefined8 *)(unaff_x22 + 0xd8));
    _swift_bridgeObjectRetain(uVar6);
    puVar32 = PTR___swiftEmptyArrayStorage_1007028e8;
    if (cVar2 == '\x01') {
      if (DAT_100772d40 != -1) {
        _swift_once(&DAT_100772d40,FUN_1003eb418);
      }
      uVar6 = DAT_100783940;
      *(undefined8 *)(unaff_x22 + 0x1f0) = DAT_100783940;
      plVar9 = (long *)(ulong)DAT_100776084;
      lVar26 = (long)DAT_100776080;
      _swift_retain(uVar6);
      _swift_task_alloc();
      *(long **)(unaff_x22 + 0x1f8) = plVar9;
      *plVar9 = unaff_x22;
      plVar9[1] = (long)FUN_10040b96c;
      if (*(long *)PTR____stack_chk_guard_1006fe318 == lVar11) {
        (*(code *)((long)&DAT_100776080 + lVar26))(uVar6);
        return;
      }
      goto LAB_10040b968;
    }
    puVar34 = PTR___swiftEmptyArrayStorage_1007028e8;
    FUN_1004136b0();
    local_b0 = *(long *)(unaff_x22 + 0x1b8);
    *(undefined **)(unaff_x22 + 0x210) = puVar34;
    lVar17 = *(long *)(unaff_x22 + 0x178);
    FUN_100009ecc(*(undefined8 *)(unaff_x22 + 0xd0),*(undefined8 *)(unaff_x22 + 0xd8));
    lVar17 = *(long *)(lVar17 + 0x10);
    if (lVar17 == 0) {
      local_a8 = *(undefined8 *)(unaff_x22 + 0x1e8);
      uVar29 = *(ulong *)(unaff_x22 + 0x178);
    }
    else {
      local_a8 = *(undefined8 *)(unaff_x22 + 0x1e8);
      uVar29 = *(ulong *)(unaff_x22 + 0x178);
      do {
        *(ulong *)(unaff_x22 + 0x218) = uVar29;
        bVar3 = *(byte *)(unaff_x22 + 0x278);
        lVar5 = *(long *)(unaff_x22 + 0x170);
        uVar10 = *(ulong *)(unaff_x22 + 0x160);
        lVar22 = *(long *)(unaff_x22 + 0xd0);
        *(long *)(uVar29 + 0x10) = lVar17 + -1;
        FUN_100014e4c(uVar29 + ((ulong)bVar3 + 0x20 & ((ulong)bVar3 ^ 0xffffffffffffffff)) +
                      lVar5 * (lVar17 + -1),uVar10,FUN_100413790);
        if (lVar22 != 0) {
          puVar18 = *(undefined8 **)(unaff_x22 + 0x168);
          uVar6 = *(undefined8 *)(unaff_x22 + 0x130);
          uVar25 = *(undefined8 *)(unaff_x22 + 0x128);
          pcVar24 = *(code **)(unaff_x22 + 0xd0);
          uVar12 = **(undefined8 **)(unaff_x22 + 0x160);
          FUN_100009368((long)*(undefined8 **)(unaff_x22 + 0x160) +
                        (long)*(int *)(*(long *)(unaff_x22 + 0x138) + 0x14),uVar6,FUN_100344010);
          FUN_10023643c(uVar6,uVar25,&DAT_100774750);
          _swift_bridgeObjectRetain_n(uVar12,2);
          FUN_10040e9cc(uVar25);
          FUN_10024dacc(uVar6,&DAT_100774750);
          _swift_bridgeObjectRelease(uVar12);
          *puVar18 = uVar12;
          uVar6 = 0;
          FUN_1003edcf0(0);
          _swift_storeEnumTagMultiPayload(puVar18,uVar6,5);
          (*pcVar24)(puVar18);
          uVar10 = 0;
          FUN_100014e90(puVar18);
        }
        lVar5 = *(long *)(unaff_x22 + 0x1c0);
        iVar4 = *(int *)(*(long *)(unaff_x22 + 0x138) + 0x14);
        *(int *)(unaff_x22 + 0x280) = iVar4;
        lVar17 = *(long *)(unaff_x22 + 0x160) + (long)iVar4;
        lVar30 = *(long *)(lVar17 + 0x68);
        *(long *)(unaff_x22 + 0x220) = lVar30;
        *(undefined **)(unaff_x22 + 0xa8) = puVar32;
        lVar22 = *(long *)(lVar5 + 0x10);
        _swift_bridgeObjectRetain(lVar30);
        puVar34 = puVar32;
        if (lVar22 != 0) {
          _swift_bridgeObjectRetain(lVar5);
          lVar5 = lVar30;
          _swift_bridgeObjectRetain();
          FUN_1003d8bf4();
          lVar22 = *(long *)(unaff_x22 + 0x1c0);
          if ((uVar10 & 1) == 0) {
            _swift_bridgeObjectRelease(lVar22);
            _swift_bridgeObjectRelease(lVar30);
          }
          else {
            puVar34 = *(undefined **)(*(long *)(lVar22 + 0x38) + lVar5 * 8);
            _swift_bridgeObjectRetain(puVar34);
            _swift_bridgeObjectRelease(lVar22);
            _swift_bridgeObjectRelease(lVar30);
            *(undefined **)(unaff_x22 + 0xa8) = puVar34;
          }
        }
        if (*(long *)(*(long *)(unaff_x22 + 400) + 0x10) != 0) {
          _swift_bridgeObjectRetain(*(long *)(unaff_x22 + 400));
          lVar5 = lVar30;
          _swift_bridgeObjectRetain();
          FUN_1003d8bf4();
          lVar22 = *(long *)(unaff_x22 + 400);
          if ((uVar10 & 1) == 0) {
            _swift_bridgeObjectRelease(lVar22);
            _swift_bridgeObjectRelease(lVar30);
          }
          else {
            uVar6 = *(undefined8 *)(*(long *)(lVar22 + 0x38) + lVar5 * 8);
            _swift_bridgeObjectRetain(uVar6);
            _swift_bridgeObjectRelease(lVar22);
            _swift_bridgeObjectRelease(lVar30);
            if (*(long *)(puVar34 + 0x10) == 0) {
              _swift_bridgeObjectRelease(puVar34);
              *(undefined8 *)(unaff_x22 + 0xa8) = uVar6;
            }
            else {
              FUN_10040ee78(uVar6);
            }
          }
        }
        lVar22 = *(long *)(unaff_x22 + 0xa8);
        lVar5 = *(long *)(lVar22 + 0x10);
        _swift_bridgeObjectRelease(lVar30);
        if (lVar5 == 0) {
          _swift_bridgeObjectRelease(lVar22);
        }
        else {
          *(long *)(unaff_x22 + 0xa0) = lVar22;
          lVar30 = 0;
          FUN_1004220ac();
          lVar5 = DAT_100772c68;
          lVar30 = *(long *)(lVar17 + *(int *)(lVar30 + 0x34));
          _swift_bridgeObjectRetain(lVar30);
          if (lVar5 == -1) {
            lVar5 = *(long *)(lVar30 + 0x10);
            uVar6 = DAT_100783530;
            uVar25 = DAT_100783538;
            uVar12 = DAT_100783540;
            uVar19 = DAT_100783548;
          }
          else {
            uVar10 = 0;
            _swift_once(&DAT_100772c68);
            lVar5 = *(long *)(lVar30 + 0x10);
            uVar6 = DAT_100783530;
            uVar25 = DAT_100783538;
            uVar12 = DAT_100783540;
            uVar19 = DAT_100783548;
          }
          DAT_100783530 = uVar6;
          DAT_100783538 = uVar25;
          DAT_100783540 = uVar12;
          DAT_100783548 = uVar19;
          if (lVar5 != 0) {
            lVar28 = 0x20;
            do {
              puVar18 = (undefined8 *)(lVar30 + lVar28);
              uVar36 = *puVar18;
              *(undefined8 *)(unaff_x22 + 0x18) = puVar18[1];
              *(undefined8 *)(unaff_x22 + 0x10) = uVar36;
              uVar13 = puVar18[3];
              uVar36 = puVar18[2];
              uVar15 = puVar18[5];
              uVar14 = puVar18[4];
              uVar27 = puVar18[7];
              uVar20 = puVar18[6];
              *(undefined8 *)(unaff_x22 + 0x50) = puVar18[8];
              *(undefined8 *)(unaff_x22 + 0x38) = uVar15;
              *(undefined8 *)(unaff_x22 + 0x30) = uVar14;
              *(undefined8 *)(unaff_x22 + 0x48) = uVar27;
              *(undefined8 *)(unaff_x22 + 0x40) = uVar20;
              *(undefined8 *)(unaff_x22 + 0x28) = uVar13;
              *(undefined8 *)(unaff_x22 + 0x20) = uVar36;
              uVar29 = *(ulong *)(unaff_x22 + 0x10);
              uVar10 = *(ulong *)(unaff_x22 + 0x18);
              FUN_10034dfa0(uVar29,uVar10,*(undefined8 *)(unaff_x22 + 0x20),
                            *(undefined8 *)(unaff_x22 + 0x28),uVar6,uVar25,uVar12,uVar19);
              if ((uVar29 & 1) != 0) {
                FUN_1003414fc(unaff_x22 + 0x10);
                FUN_10037f0f0(unaff_x22 + 0x58,unaff_x22 + 0x10);
                if (local_b0 == 0) {
                  _swift_bridgeObjectRelease(lVar30);
                  uVar10 = unaff_x22 + 0x58;
                  FUN_100416cc0(unaff_x22 + 0xa0);
                  FUN_10037f84c(unaff_x22 + 0x58);
                  lVar22 = *(long *)(unaff_x22 + 0xa0);
                }
                else {
                  _swift_errorRelease(local_b0);
                  _swift_bridgeObjectRelease(lVar30);
                  local_b0 = 0;
                }
                goto LAB_10040b050;
              }
              lVar28 = lVar28 + 0x48;
              lVar5 = lVar5 + -1;
            } while (lVar5 != 0);
          }
          _swift_bridgeObjectRelease(lVar30);
LAB_10040b050:
          *(long *)(unaff_x22 + 0x228) = local_b0;
          pcVar24 = *(code **)(unaff_x22 + 0xd0);
          if (pcVar24 != (code *)0x0) {
            puVar18 = *(undefined8 **)(unaff_x22 + 0x168);
            uVar6 = *(undefined8 *)(unaff_x22 + 0x128);
            uVar25 = *(undefined8 *)(unaff_x22 + 0x130);
            uVar12 = **(undefined8 **)(unaff_x22 + 0x160);
            FUN_100009368(lVar17,uVar25,FUN_100344010);
            FUN_10023643c(uVar25,uVar6,&DAT_100774750);
            _swift_bridgeObjectRetain_n(uVar12,2);
            FUN_10040e9cc(uVar6);
            FUN_10024dacc(uVar25,&DAT_100774750);
            _swift_bridgeObjectRelease(uVar12);
            *puVar18 = uVar12;
            puVar18[1] = lVar22;
            uVar6 = 0;
            FUN_1003edcf0(0);
            _swift_storeEnumTagMultiPayload(puVar18,uVar6,6);
            _swift_bridgeObjectRetain(lVar22);
            (*pcVar24)(puVar18);
            uVar10 = 0;
            FUN_100014e90(puVar18);
            lVar22 = *(long *)(unaff_x22 + 0xa0);
          }
          *(long *)(unaff_x22 + 0x230) = lVar22;
          lVar17 = *(long *)(lVar22 + 0x10);
          *(long *)(unaff_x22 + 0x238) = lVar17;
          if (lVar17 == 0) {
            _swift_bridgeObjectRelease(lVar22);
            puVar32 = PTR___swiftEmptyArrayStorage_1007028e8;
          }
          else {
            lVar17 = 0;
            uVar16 = *(uint *)(*(long *)(unaff_x22 + 0xf0) + 0x50);
            *(uint *)(unaff_x22 + 0x284) = uVar16;
            lVar5 = *(long *)(*(long *)(unaff_x22 + 0xf0) + 0x48);
            *(long *)(unaff_x22 + 0x240) = lVar5;
            while( true ) {
              *(undefined8 *)(unaff_x22 + 0x250) = local_a8;
              *(long *)(unaff_x22 + 0x248) = lVar17;
              uVar29 = *(ulong *)(unaff_x22 + 0x160);
              uVar19 = *(undefined8 *)(unaff_x22 + 0x120);
              uVar6 = *(undefined8 *)(unaff_x22 + 0xe0);
              uVar25 = *(undefined8 *)(unaff_x22 + 0xd0);
              uVar12 = *(undefined8 *)(unaff_x22 + 0xd8);
              uVar10 = 0;
              FUN_100009368(lVar22 + ((ulong)(uVar16 & 0xff) + 0x20 &
                                     ((ulong)(uVar16 & 0xff) ^ 0xffffffffffffffff)) + lVar5 * lVar17
                            ,uVar19,FUN_100344010);
              FUN_100410548(uVar29,uVar19,uVar25,uVar12,uVar6);
              if ((uVar29 & 1) == 0) {
                puVar21 = *(ulong **)(unaff_x22 + 0x158);
                lVar26 = *(long *)(unaff_x22 + 0x138);
                uVar6 = *(undefined8 *)(unaff_x22 + 0x118);
                uVar25 = *(undefined8 *)(unaff_x22 + 0x120);
                uVar12 = *(undefined8 *)(unaff_x22 + 0x110);
                FUN_100009368(*(undefined8 *)(unaff_x22 + 0x160),puVar21,FUN_100413790);
                FUN_100009368(uVar25,uVar6,FUN_100344010);
                uVar7 = *puVar21;
                FUN_100009368((long)puVar21 + (long)*(int *)(lVar26 + 0x14),uVar12,FUN_100344010);
                uVar29 = uVar7;
                _swift_bridgeObjectRetain();
                _swift_isUniquelyReferenced_nonNull_native();
                uVar10 = uVar7;
                if ((uVar29 & 1) == 0) {
                  uVar10 = 0;
                  thunk_FUN_1003355e4(0,*(long *)(uVar7 + 0x10) + 1,1,uVar7);
                }
                uVar29 = *(ulong *)(uVar10 + 0x10);
                lVar26 = uVar29 + 1;
                uVar7 = uVar10;
                if (*(ulong *)(uVar10 + 0x18) >> 1 <= uVar29) {
                  uVar7 = (ulong)(1 < *(ulong *)(uVar10 + 0x18));
                  thunk_FUN_1003355e4(uVar7,lVar26,1,uVar10);
                }
                lVar17 = *(long *)(unaff_x22 + 0x240);
                bVar3 = *(byte *)(unaff_x22 + 0x284);
                uVar6 = *(undefined8 *)(unaff_x22 + 0x110);
                uVar25 = *(undefined8 *)(unaff_x22 + 0x118);
                uVar12 = *(undefined8 *)(unaff_x22 + 0x108);
                *(long *)(uVar7 + 0x10) = lVar26;
                FUN_100014e4c(uVar6,uVar7 + ((ulong)bVar3 + 0x20 &
                                            ((ulong)bVar3 ^ 0xffffffffffffffff)) + lVar17 * uVar29,
                              FUN_100344010);
                FUN_100009368(uVar25,uVar12,FUN_100344010);
                lVar17 = uVar29 + 2;
                uVar29 = uVar7;
                if ((long)(*(ulong *)(uVar7 + 0x18) >> 1) < lVar17) {
                  uVar29 = (ulong)(1 < *(ulong *)(uVar7 + 0x18));
                  thunk_FUN_1003355e4(uVar29,lVar17,1,uVar7);
                }
                *(ulong *)(unaff_x22 + 600) = uVar29;
                lVar5 = *(long *)(unaff_x22 + 0x240);
                bVar3 = *(byte *)(unaff_x22 + 0x284);
                uVar25 = *(undefined8 *)(unaff_x22 + 0x158);
                uVar12 = *(undefined8 *)(unaff_x22 + 0x118);
                uVar6 = *(undefined8 *)(unaff_x22 + 0x108);
                *(long *)(uVar29 + 0x10) = lVar17;
                FUN_100014e4c(uVar6,uVar29 + ((ulong)bVar3 + 0x20 &
                                             ((ulong)bVar3 ^ 0xffffffffffffffff)) + lVar5 * lVar26,
                              FUN_100344010);
                FUN_100014e90(uVar12,FUN_100344010);
                FUN_100014e90(uVar25,FUN_100413790);
                if (*(long *)(uVar29 + 0x10) == 0) {
                    /* WARNING: Does not return */
                  pcVar24 = (code *)SoftwareBreakpoint(1,0x10040b968);
                  (*pcVar24)();
                }
                piVar23 = *(int **)(*(long *)(unaff_x22 + 0x180) + 0x10);
                iVar4 = *piVar23;
                plVar9 = (long *)(ulong)(uint)piVar23[1];
                _swift_task_alloc();
                *(long **)(unaff_x22 + 0x260) = plVar9;
                *plVar9 = unaff_x22;
                plVar9[1] = (long)FUN_10040d578;
                if (*(long *)PTR____stack_chk_guard_1006fe318 == lVar11) {
                    /* WARNING: Could not recover jumptable at 0x00010040b8c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*(code *)((long)iVar4 + (long)piVar23))
                            (uVar29,*(undefined8 *)(unaff_x22 + 0x188),
                             *(undefined8 *)(unaff_x22 + 0x180));
                  return;
                }
                goto LAB_10040b968;
              }
              lVar17 = *(long *)(unaff_x22 + 0x248);
              lVar5 = *(long *)(unaff_x22 + 0x238);
              FUN_100014e90(*(undefined8 *)(unaff_x22 + 0x120));
              if (lVar17 + 1 == lVar5) break;
              lVar17 = *(long *)(unaff_x22 + 0x248) + 1;
              lVar5 = *(long *)(unaff_x22 + 0x240);
              uVar16 = (uint)*(byte *)(unaff_x22 + 0x284);
              lVar22 = *(long *)(unaff_x22 + 0x230);
            }
            _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x22 + 0x230));
            local_b0 = *(long *)(unaff_x22 + 0x228);
            puVar32 = PTR___swiftEmptyArrayStorage_1007028e8;
          }
        }
        lVar17 = *(long *)(unaff_x22 + 0x220);
        lVar5 = *(long *)(unaff_x22 + 0x210);
        *(undefined **)(unaff_x22 + 0xb8) = puVar32;
        lVar22 = *(long *)(lVar5 + 0x10);
        _swift_bridgeObjectRetain(lVar17);
        puVar34 = puVar32;
        if (lVar22 != 0) {
          _swift_bridgeObjectRetain(lVar17);
          _swift_bridgeObjectRetain(lVar5);
          FUN_1003d8bf4();
          uVar6 = *(undefined8 *)(unaff_x22 + 0x220);
          lVar5 = *(long *)(unaff_x22 + 0x210);
          if ((uVar10 & 1) == 0) {
            _swift_bridgeObjectRelease(lVar5);
            _swift_bridgeObjectRelease(uVar6);
          }
          else {
            puVar34 = *(undefined **)(*(long *)(lVar5 + 0x38) + lVar17 * 8);
            _swift_bridgeObjectRetain(puVar34);
            _swift_bridgeObjectRelease(lVar5);
            _swift_bridgeObjectRelease(uVar6);
            *(undefined **)(unaff_x22 + 0xb8) = puVar34;
          }
        }
        if (*(long *)(*(long *)(unaff_x22 + 200) + 0x10) != 0) {
          lVar17 = *(long *)(unaff_x22 + 0x220);
          _swift_bridgeObjectRetain(*(long *)(unaff_x22 + 200));
          _swift_bridgeObjectRetain();
          FUN_1003d8bf4();
          uVar6 = *(undefined8 *)(unaff_x22 + 0x220);
          lVar5 = *(long *)(unaff_x22 + 200);
          if ((uVar10 & 1) == 0) {
            _swift_bridgeObjectRelease(lVar5);
            _swift_bridgeObjectRelease(uVar6);
          }
          else {
            uVar25 = *(undefined8 *)(*(long *)(lVar5 + 0x38) + lVar17 * 8);
            _swift_bridgeObjectRetain(uVar25);
            _swift_bridgeObjectRelease(lVar5);
            _swift_bridgeObjectRelease(uVar6);
            if (*(long *)(puVar34 + 0x10) == 0) {
              _swift_bridgeObjectRelease(puVar34);
              *(undefined8 *)(unaff_x22 + 0xb8) = uVar25;
            }
            else {
              FUN_10040ee78(uVar25);
            }
          }
        }
        lVar17 = *(long *)(unaff_x22 + 0xb8);
        lVar5 = *(long *)(lVar17 + 0x10);
        _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x22 + 0x220));
        if (lVar5 == 0) {
          _swift_bridgeObjectRelease(lVar17);
          uVar29 = *(ulong *)(unaff_x22 + 0x218);
        }
        else {
          lVar5 = *(long *)(unaff_x22 + 0xd0);
          *(long *)(unaff_x22 + 0xb0) = lVar17;
          FUN_1004103ec(*(long *)(unaff_x22 + 0x160) + (long)*(int *)(unaff_x22 + 0x280));
          if (lVar5 != 0) {
            puVar18 = *(undefined8 **)(unaff_x22 + 0x168);
            uVar6 = *(undefined8 *)(unaff_x22 + 0x128);
            uVar25 = *(undefined8 *)(unaff_x22 + 0x130);
            pcVar24 = *(code **)(unaff_x22 + 0xd0);
            uVar12 = *(undefined8 *)(unaff_x22 + 0xb0);
            uVar19 = **(undefined8 **)(unaff_x22 + 0x160);
            FUN_100009368((long)*(undefined8 **)(unaff_x22 + 0x160) +
                          (long)*(int *)(unaff_x22 + 0x280),uVar25,FUN_100344010);
            FUN_10023643c(uVar25,uVar6,&DAT_100774750);
            _swift_bridgeObjectRetain_n(uVar19,2);
            FUN_10040e9cc(uVar6);
            FUN_10024dacc(uVar25,&DAT_100774750);
            _swift_bridgeObjectRelease(uVar19);
            *puVar18 = uVar19;
            puVar18[1] = uVar12;
            uVar6 = 0;
            FUN_1003edcf0(0);
            _swift_storeEnumTagMultiPayload(puVar18,uVar6,7);
            _swift_bridgeObjectRetain(uVar12);
            (*pcVar24)(puVar18);
            FUN_100014e90(puVar18,FUN_1003f04d4);
          }
          lVar17 = *(long *)(unaff_x22 + 0xb0);
          lVar5 = *(long *)(lVar17 + 0x10);
          if (lVar5 == 0) {
            _swift_bridgeObjectRelease(lVar17);
            uVar29 = *(ulong *)(unaff_x22 + 0x218);
            puVar32 = PTR___swiftEmptyArrayStorage_1007028e8;
          }
          else {
            uVar29 = (ulong)*(byte *)(*(long *)(unaff_x22 + 0xf0) + 0x50);
            uVar10 = uVar29 + 0x20 & (uVar29 ^ 0xffffffffffffffff);
            uVar29 = *(ulong *)(unaff_x22 + 0x218);
            do {
              if (*(long *)(lVar17 + 0x10) < lVar5) {
                    /* WARNING: Does not return */
                pcVar24 = (code *)SoftwareBreakpoint(1,0x10040b738);
                (*pcVar24)();
              }
              lVar5 = lVar5 + -1;
              uVar7 = *(ulong *)(unaff_x22 + 0x160);
              uVar12 = *(undefined8 *)(unaff_x22 + 0x100);
              uVar6 = *(undefined8 *)(unaff_x22 + 0xd8);
              uVar25 = *(undefined8 *)(unaff_x22 + 0xe0);
              uVar19 = *(undefined8 *)(unaff_x22 + 0xd0);
              lVar22 = *(long *)(*(long *)(unaff_x22 + 0xf0) + 0x48);
              FUN_100009368(lVar17 + uVar10 + lVar22 * lVar5,uVar12,FUN_100344010);
              FUN_100410548(uVar7,uVar12,uVar19,uVar6,uVar25);
              if ((uVar7 & 1) == 0) {
                puVar21 = *(ulong **)(unaff_x22 + 0x150);
                lVar30 = *(long *)(unaff_x22 + 0x138);
                uVar6 = *(undefined8 *)(unaff_x22 + 0xf8);
                FUN_100009368(*(undefined8 *)(unaff_x22 + 0x160),puVar21,FUN_100413790);
                lVar30 = (long)*(int *)(lVar30 + 0x14);
                FUN_100009368((long)puVar21 + lVar30,uVar6,FUN_100344010);
                uVar31 = *puVar21;
                uVar7 = uVar31;
                _swift_isUniquelyReferenced_nonNull_native();
                uVar8 = uVar31;
                if ((uVar7 & 1) == 0) {
                  uVar8 = 0;
                  thunk_FUN_1003355e4(0,*(long *)(uVar31 + 0x10) + 1,1,uVar31);
                }
                uVar7 = *(ulong *)(uVar8 + 0x10);
                uVar31 = uVar8;
                if (*(ulong *)(uVar8 + 0x18) >> 1 <= uVar7) {
                  uVar31 = (ulong)(1 < *(ulong *)(uVar8 + 0x18));
                  thunk_FUN_1003355e4(uVar31,uVar7 + 1,1,uVar8);
                }
                uVar6 = *(undefined8 *)(unaff_x22 + 0x148);
                puVar1 = *(ulong **)(unaff_x22 + 0x150);
                uVar25 = *(undefined8 *)(unaff_x22 + 0xf8);
                uVar12 = *(undefined8 *)(unaff_x22 + 0x100);
                *(ulong *)(uVar31 + 0x10) = uVar7 + 1;
                FUN_100014e4c(uVar25,uVar31 + uVar10 + uVar7 * lVar22,FUN_100344010);
                *puVar1 = uVar31;
                FUN_1003ba258(uVar12,(long)puVar21 + lVar30);
                FUN_100009368(puVar1,uVar6,FUN_100413790);
                uVar7 = *(ulong *)(uVar29 + 0x10);
                uVar8 = uVar29;
                if (*(ulong *)(uVar29 + 0x18) >> 1 <= uVar7) {
                  uVar8 = (ulong)(1 < *(ulong *)(uVar29 + 0x18));
                  FUN_100335850(uVar8,uVar7 + 1,1,uVar29);
                }
                bVar3 = *(byte *)(unaff_x22 + 0x278);
                lVar22 = *(long *)(unaff_x22 + 0x170);
                uVar6 = *(undefined8 *)(unaff_x22 + 0x148);
                uVar25 = *(undefined8 *)(unaff_x22 + 0x150);
                *(ulong *)(uVar8 + 0x10) = uVar7 + 1;
                FUN_100014e4c(uVar6,uVar8 + ((ulong)bVar3 + 0x20 &
                                            ((ulong)bVar3 ^ 0xffffffffffffffff)) + lVar22 * uVar7,
                              FUN_100413790);
                FUN_100014e90(uVar25,FUN_100413790);
                uVar29 = uVar8;
              }
              FUN_100014e90(*(undefined8 *)(unaff_x22 + 0x100),FUN_100344010);
            } while (lVar5 != 0);
            _swift_bridgeObjectRelease(lVar17);
            puVar32 = PTR___swiftEmptyArrayStorage_1007028e8;
          }
        }
        FUN_100014e90(*(undefined8 *)(unaff_x22 + 0x160),FUN_100413790);
        lVar17 = *(long *)(uVar29 + 0x10);
      } while (lVar17 != 0);
    }
    uVar12 = *(undefined8 *)(unaff_x22 + 0x210);
    uVar25 = *(undefined8 *)(unaff_x22 + 0x1c0);
    uVar19 = *(undefined8 *)(unaff_x22 + 400);
    uVar6 = *(undefined8 *)(unaff_x22 + 200);
    lVar17 = *(long *)(unaff_x22 + 0xd0);
    _swift_bridgeObjectRelease(uVar29);
    _swift_bridgeObjectRelease(uVar25);
    _swift_bridgeObjectRelease(uVar19);
    _swift_bridgeObjectRelease(uVar12);
    _swift_bridgeObjectRelease(uVar6);
    if (lVar17 != 0) {
      uVar25 = *(undefined8 *)(unaff_x22 + 0x168);
      pcVar24 = *(code **)(unaff_x22 + 0xd0);
      FUN_100009368(*(undefined8 *)(unaff_x22 + 0xc0),uVar25,FUN_100344010);
      uVar6 = 0;
      FUN_1003edcf0(0);
      _swift_storeEnumTagMultiPayload(uVar25,uVar6,9);
      (*pcVar24)(uVar25);
      FUN_100014e90(uVar25,FUN_1003f04d4);
    }
  }
  uVar6 = *(undefined8 *)(unaff_x22 + 0x160);
  uVar25 = *(undefined8 *)(unaff_x22 + 0x150);
  uVar19 = *(undefined8 *)(unaff_x22 + 0x158);
  uVar27 = *(undefined8 *)(unaff_x22 + 0x148);
  uVar12 = *(undefined8 *)(unaff_x22 + 0x128);
  uVar36 = *(undefined8 *)(unaff_x22 + 0x130);
  uVar33 = *(undefined8 *)(unaff_x22 + 0x120);
  uVar35 = *(undefined8 *)(unaff_x22 + 0x118);
  uVar20 = *(undefined8 *)(unaff_x22 + 0x110);
  uVar13 = *(undefined8 *)(unaff_x22 + 0x108);
  uVar15 = *(undefined8 *)(unaff_x22 + 0x100);
  uVar14 = *(undefined8 *)(unaff_x22 + 0xf8);
  _swift_task_dealloc(*(undefined8 *)(unaff_x22 + 0x168));
  _swift_task_dealloc(uVar6);
  _swift_task_dealloc(uVar19);
  _swift_task_dealloc(uVar25);
  _swift_task_dealloc(uVar27);
  _swift_task_dealloc(uVar36);
  _swift_task_dealloc(uVar12);
  _swift_task_dealloc(uVar33);
  _swift_task_dealloc(uVar35);
  _swift_task_dealloc(uVar20);
  _swift_task_dealloc(uVar13);
  _swift_task_dealloc(uVar15);
  _swift_task_dealloc(uVar14);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == lVar11) {
                    /* WARNING: Could not recover jumptable at 0x00010040acb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(unaff_x22 + 8))(local_a8,lVar26 != 0);
    return;
  }
LAB_10040b968:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

