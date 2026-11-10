// rea decompile_all
// name: FUN_10040889c
// address: 0x10040889c
// body: available
// range: 0x10040889c-0x100409887 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100408b30 to 0x100410004 FUN_100410004 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100409884 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10040889c(void)

{
  undefined8 *puVar1;
  ulong *puVar2;
  char cVar3;
  byte bVar4;
  code *pcVar5;
  ulong uVar6;
  long *plVar7;
  undefined *puVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  ulong uVar12;
  undefined8 uVar13;
  uint uVar14;
  undefined8 uVar15;
  undefined *puVar16;
  undefined8 uVar17;
  ulong *puVar18;
  ulong uVar19;
  int *piVar20;
  long unaff_x22;
  long lVar21;
  long lVar22;
  int iVar23;
  ulong uVar24;
  long lVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  long lVar28;
  long lVar29;
  ulong uVar30;
  undefined8 uVar31;
  undefined *puVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  long local_b0;
  undefined8 local_a8;
  
  lVar9 = *(long *)PTR____stack_chk_guard_1006fe318;
  lVar22 = *(long *)(unaff_x22 + 0x1b0);
  *(undefined8 *)(unaff_x22 + 0x1b8) = *(undefined8 *)(unaff_x22 + 0x1a8);
  *(long *)(unaff_x22 + 0x1c0) = lVar22;
  uVar12 = *(ulong *)(unaff_x22 + 0xd8);
  lVar21 = *(long *)(unaff_x22 + 0xc0);
  FUN_100009ecc(*(undefined8 *)(unaff_x22 + 0xd0));
  lVar21 = *(long *)(lVar21 + 0x130);
  if (*(long *)(lVar22 + 0x10) == 0) {
LAB_10040896c:
    if (*(long *)(*(long *)(unaff_x22 + 400) + 0x10) != 0) {
      _swift_bridgeObjectRetain(*(long *)(unaff_x22 + 400));
      lVar22 = lVar21;
      _swift_bridgeObjectRetain();
      FUN_1003d8bf4();
      lVar25 = *(long *)(unaff_x22 + 400);
      if ((uVar12 & 1) == 0) {
        _swift_bridgeObjectRelease(lVar25);
        _swift_bridgeObjectRelease(lVar21);
      }
      else {
        uVar12 = *(ulong *)(unaff_x22 + 0xc0);
        uVar17 = *(undefined8 *)(*(long *)(lVar25 + 0x38) + lVar22 * 8);
        _swift_bridgeObjectRetain(uVar17);
        _swift_bridgeObjectRelease(lVar25);
        _swift_bridgeObjectRelease(lVar21);
        FUN_1003557b4(uVar12,uVar17);
        _swift_bridgeObjectRelease(uVar17);
        if ((uVar12 & 1) != 0) goto LAB_1004089d4;
      }
    }
    *(undefined **)(unaff_x22 + 0x1e8) = PTR___swiftEmptyArrayStorage_1007028e8;
    uVar17 = *(undefined8 *)(unaff_x22 + 200);
    cVar3 = *(char *)(unaff_x22 + 0x288);
    FUN_100009df4(*(undefined8 *)(unaff_x22 + 0xd0),*(undefined8 *)(unaff_x22 + 0xd8));
    _swift_bridgeObjectRetain(uVar17);
    puVar8 = PTR___swiftEmptyArrayStorage_1007028e8;
    if (cVar3 == '\x01') {
      if (DAT_100772d40 != -1) {
        _swift_once(&DAT_100772d40,FUN_1003eb418);
      }
      uVar17 = DAT_100783940;
      *(undefined8 *)(unaff_x22 + 0x1f0) = DAT_100783940;
      plVar7 = (long *)(ulong)DAT_100776084;
      lVar22 = (long)DAT_100776080;
      _swift_retain(uVar17);
      _swift_task_alloc();
      *(long **)(unaff_x22 + 0x1f8) = plVar7;
      *plVar7 = unaff_x22;
      plVar7[1] = (long)FUN_10040b96c;
      if (*(long *)PTR____stack_chk_guard_1006fe318 == lVar9) {
        (*(code *)((long)&DAT_100776080 + lVar22))(uVar17);
        return;
      }
    }
    else {
      puVar32 = PTR___swiftEmptyArrayStorage_1007028e8;
      FUN_1004136b0();
      local_b0 = *(long *)(unaff_x22 + 0x1b8);
      *(undefined **)(unaff_x22 + 0x210) = puVar32;
      lVar22 = *(long *)(unaff_x22 + 0x178);
      FUN_100009ecc(*(undefined8 *)(unaff_x22 + 0xd0),*(undefined8 *)(unaff_x22 + 0xd8));
      lVar22 = *(long *)(lVar22 + 0x10);
      if (lVar22 == 0) {
        local_a8 = *(undefined8 *)(unaff_x22 + 0x1e8);
        uVar12 = *(ulong *)(unaff_x22 + 0x178);
      }
      else {
        local_a8 = *(undefined8 *)(unaff_x22 + 0x1e8);
        uVar12 = *(ulong *)(unaff_x22 + 0x178);
        do {
          *(ulong *)(unaff_x22 + 0x218) = uVar12;
          bVar4 = *(byte *)(unaff_x22 + 0x278);
          lVar21 = *(long *)(unaff_x22 + 0x170);
          uVar19 = *(ulong *)(unaff_x22 + 0x160);
          lVar25 = *(long *)(unaff_x22 + 0xd0);
          *(long *)(uVar12 + 0x10) = lVar22 + -1;
          FUN_100014e4c(uVar12 + ((ulong)bVar4 + 0x20 & ((ulong)bVar4 ^ 0xffffffffffffffff)) +
                        lVar21 * (lVar22 + -1),uVar19,FUN_100413790);
          if (lVar25 != 0) {
            puVar1 = *(undefined8 **)(unaff_x22 + 0x168);
            uVar17 = *(undefined8 *)(unaff_x22 + 0x130);
            uVar26 = *(undefined8 *)(unaff_x22 + 0x128);
            pcVar5 = *(code **)(unaff_x22 + 0xd0);
            uVar34 = **(undefined8 **)(unaff_x22 + 0x160);
            FUN_100009368((long)*(undefined8 **)(unaff_x22 + 0x160) +
                          (long)*(int *)(*(long *)(unaff_x22 + 0x138) + 0x14),uVar17,FUN_100344010);
            FUN_10023643c(uVar17,uVar26,&DAT_100774750);
            _swift_bridgeObjectRetain_n(uVar34,2);
            FUN_10040e9cc(uVar26);
            FUN_10024dacc(uVar17,&DAT_100774750);
            _swift_bridgeObjectRelease(uVar34);
            *puVar1 = uVar34;
            uVar17 = 0;
            FUN_1003edcf0(0);
            _swift_storeEnumTagMultiPayload(puVar1,uVar17,5);
            (*pcVar5)(puVar1);
            uVar19 = 0;
            FUN_100014e90(puVar1);
          }
          lVar21 = *(long *)(unaff_x22 + 0x1c0);
          iVar23 = *(int *)(*(long *)(unaff_x22 + 0x138) + 0x14);
          *(int *)(unaff_x22 + 0x280) = iVar23;
          lVar22 = *(long *)(unaff_x22 + 0x160) + (long)iVar23;
          lVar29 = *(long *)(lVar22 + 0x68);
          *(long *)(unaff_x22 + 0x220) = lVar29;
          *(undefined **)(unaff_x22 + 0xa8) = puVar8;
          lVar25 = *(long *)(lVar21 + 0x10);
          _swift_bridgeObjectRetain(lVar29);
          puVar32 = puVar8;
          if (lVar25 != 0) {
            _swift_bridgeObjectRetain(lVar21);
            lVar21 = lVar29;
            _swift_bridgeObjectRetain();
            FUN_1003d8bf4();
            lVar25 = *(long *)(unaff_x22 + 0x1c0);
            if ((uVar19 & 1) == 0) {
              _swift_bridgeObjectRelease(lVar25);
              _swift_bridgeObjectRelease(lVar29);
            }
            else {
              puVar32 = *(undefined **)(*(long *)(lVar25 + 0x38) + lVar21 * 8);
              _swift_bridgeObjectRetain(puVar32);
              _swift_bridgeObjectRelease(lVar25);
              _swift_bridgeObjectRelease(lVar29);
              *(undefined **)(unaff_x22 + 0xa8) = puVar32;
            }
          }
          if (*(long *)(*(long *)(unaff_x22 + 400) + 0x10) != 0) {
            _swift_bridgeObjectRetain(*(long *)(unaff_x22 + 400));
            lVar21 = lVar29;
            _swift_bridgeObjectRetain();
            FUN_1003d8bf4();
            lVar25 = *(long *)(unaff_x22 + 400);
            if ((uVar19 & 1) == 0) {
              _swift_bridgeObjectRelease(lVar25);
              _swift_bridgeObjectRelease(lVar29);
            }
            else {
              uVar17 = *(undefined8 *)(*(long *)(lVar25 + 0x38) + lVar21 * 8);
              _swift_bridgeObjectRetain(uVar17);
              _swift_bridgeObjectRelease(lVar25);
              _swift_bridgeObjectRelease(lVar29);
              if (*(long *)(puVar32 + 0x10) == 0) {
                _swift_bridgeObjectRelease(puVar32);
                *(undefined8 *)(unaff_x22 + 0xa8) = uVar17;
              }
              else {
                FUN_10040ee78(uVar17);
              }
            }
          }
          lVar25 = *(long *)(unaff_x22 + 0xa8);
          lVar21 = *(long *)(lVar25 + 0x10);
          _swift_bridgeObjectRelease(lVar29);
          if (lVar21 == 0) {
            _swift_bridgeObjectRelease(lVar25);
          }
          else {
            *(long *)(unaff_x22 + 0xa0) = lVar25;
            lVar29 = 0;
            FUN_1004220ac();
            lVar21 = DAT_100772c68;
            lVar29 = *(long *)(lVar22 + *(int *)(lVar29 + 0x34));
            _swift_bridgeObjectRetain(lVar29);
            if (lVar21 != -1) {
              uVar19 = 0;
              _swift_once(&DAT_100772c68);
            }
            uVar15 = DAT_100783548;
            uVar34 = DAT_100783540;
            uVar26 = DAT_100783538;
            uVar17 = DAT_100783530;
            lVar21 = *(long *)(lVar29 + 0x10);
            if (lVar21 != 0) {
              lVar28 = 0x20;
              do {
                puVar1 = (undefined8 *)(lVar29 + lVar28);
                uVar36 = *puVar1;
                *(undefined8 *)(unaff_x22 + 0x18) = puVar1[1];
                *(undefined8 *)(unaff_x22 + 0x10) = uVar36;
                uVar10 = puVar1[3];
                uVar36 = puVar1[2];
                uVar13 = puVar1[5];
                uVar11 = puVar1[4];
                uVar31 = puVar1[7];
                uVar27 = puVar1[6];
                *(undefined8 *)(unaff_x22 + 0x50) = puVar1[8];
                *(undefined8 *)(unaff_x22 + 0x38) = uVar13;
                *(undefined8 *)(unaff_x22 + 0x30) = uVar11;
                *(undefined8 *)(unaff_x22 + 0x48) = uVar31;
                *(undefined8 *)(unaff_x22 + 0x40) = uVar27;
                *(undefined8 *)(unaff_x22 + 0x28) = uVar10;
                *(undefined8 *)(unaff_x22 + 0x20) = uVar36;
                uVar12 = *(ulong *)(unaff_x22 + 0x10);
                uVar19 = *(ulong *)(unaff_x22 + 0x18);
                FUN_10034dfa0(uVar12,uVar19,*(undefined8 *)(unaff_x22 + 0x20),
                              *(undefined8 *)(unaff_x22 + 0x28),uVar17,uVar26,uVar34,uVar15);
                if ((uVar12 & 1) != 0) {
                  FUN_1003414fc(unaff_x22 + 0x10);
                  FUN_10037f0f0(unaff_x22 + 0x58,unaff_x22 + 0x10);
                  if (local_b0 == 0) {
                    _swift_bridgeObjectRelease(lVar29);
                    uVar19 = unaff_x22 + 0x58;
                    FUN_100416cc0(unaff_x22 + 0xa0);
                    FUN_10037f84c(unaff_x22 + 0x58);
                    lVar25 = *(long *)(unaff_x22 + 0xa0);
                  }
                  else {
                    _swift_errorRelease(local_b0);
                    _swift_bridgeObjectRelease(lVar29);
                    local_b0 = 0;
                  }
                  goto LAB_100408ec4;
                }
                lVar28 = lVar28 + 0x48;
                lVar21 = lVar21 + -1;
              } while (lVar21 != 0);
            }
            _swift_bridgeObjectRelease(lVar29);
LAB_100408ec4:
            *(long *)(unaff_x22 + 0x228) = local_b0;
            pcVar5 = *(code **)(unaff_x22 + 0xd0);
            if (pcVar5 != (code *)0x0) {
              puVar1 = *(undefined8 **)(unaff_x22 + 0x168);
              uVar17 = *(undefined8 *)(unaff_x22 + 0x128);
              uVar26 = *(undefined8 *)(unaff_x22 + 0x130);
              uVar34 = **(undefined8 **)(unaff_x22 + 0x160);
              FUN_100009368(lVar22,uVar26,FUN_100344010);
              FUN_10023643c(uVar26,uVar17,&DAT_100774750);
              _swift_bridgeObjectRetain_n(uVar34,2);
              FUN_10040e9cc(uVar17);
              FUN_10024dacc(uVar26,&DAT_100774750);
              _swift_bridgeObjectRelease(uVar34);
              *puVar1 = uVar34;
              puVar1[1] = lVar25;
              uVar17 = 0;
              FUN_1003edcf0(0);
              _swift_storeEnumTagMultiPayload(puVar1,uVar17,6);
              _swift_bridgeObjectRetain(lVar25);
              (*pcVar5)(puVar1);
              uVar19 = 0;
              FUN_100014e90(puVar1);
              lVar25 = *(long *)(unaff_x22 + 0xa0);
            }
            *(long *)(unaff_x22 + 0x230) = lVar25;
            lVar22 = *(long *)(lVar25 + 0x10);
            *(long *)(unaff_x22 + 0x238) = lVar22;
            if (lVar22 == 0) {
              _swift_bridgeObjectRelease(lVar25);
              puVar8 = PTR___swiftEmptyArrayStorage_1007028e8;
            }
            else {
              lVar22 = 0;
              uVar14 = *(uint *)(*(long *)(unaff_x22 + 0xf0) + 0x50);
              *(uint *)(unaff_x22 + 0x284) = uVar14;
              lVar21 = *(long *)(*(long *)(unaff_x22 + 0xf0) + 0x48);
              *(long *)(unaff_x22 + 0x240) = lVar21;
              while( true ) {
                *(undefined8 *)(unaff_x22 + 0x250) = local_a8;
                *(long *)(unaff_x22 + 0x248) = lVar22;
                uVar12 = *(ulong *)(unaff_x22 + 0x160);
                uVar15 = *(undefined8 *)(unaff_x22 + 0x120);
                uVar17 = *(undefined8 *)(unaff_x22 + 0xe0);
                uVar26 = *(undefined8 *)(unaff_x22 + 0xd0);
                uVar34 = *(undefined8 *)(unaff_x22 + 0xd8);
                uVar19 = 0;
                FUN_100009368(lVar25 + ((ulong)(uVar14 & 0xff) + 0x20 &
                                       ((ulong)(uVar14 & 0xff) ^ 0xffffffffffffffff)) +
                              lVar21 * lVar22,uVar15,FUN_100344010);
                FUN_100410548(uVar12,uVar15,uVar26,uVar34,uVar17);
                if ((uVar12 & 1) == 0) {
                  puVar1 = *(undefined8 **)(unaff_x22 + 0x158);
                  lVar22 = *(long *)(unaff_x22 + 0x138);
                  uVar17 = *(undefined8 *)(unaff_x22 + 0x118);
                  uVar26 = *(undefined8 *)(unaff_x22 + 0x120);
                  uVar34 = *(undefined8 *)(unaff_x22 + 0x110);
                  FUN_100009368(*(undefined8 *)(unaff_x22 + 0x160),puVar1,FUN_100413790);
                  FUN_100009368(uVar26,uVar17,FUN_100344010);
                  puVar16 = (undefined *)*puVar1;
                  FUN_100009368((long)puVar1 + (long)*(int *)(lVar22 + 0x14),uVar34,FUN_100344010);
                  puVar8 = puVar16;
                  _swift_bridgeObjectRetain();
                  _swift_isUniquelyReferenced_nonNull_native();
                  puVar32 = puVar16;
                  if (((ulong)puVar8 & 1) == 0) {
                    puVar32 = (undefined *)0x0;
                    thunk_FUN_1003355e4(0,*(long *)(puVar16 + 0x10) + 1,1,puVar16);
                  }
                  uVar12 = *(ulong *)(puVar32 + 0x10);
                  lVar22 = uVar12 + 1;
                  puVar8 = puVar32;
                  if (*(ulong *)(puVar32 + 0x18) >> 1 <= uVar12) {
                    puVar8 = (undefined *)(ulong)(1 < *(ulong *)(puVar32 + 0x18));
                    thunk_FUN_1003355e4(puVar8,lVar22,1,puVar32);
                  }
                  lVar21 = *(long *)(unaff_x22 + 0x240);
                  bVar4 = *(byte *)(unaff_x22 + 0x284);
                  uVar17 = *(undefined8 *)(unaff_x22 + 0x110);
                  uVar26 = *(undefined8 *)(unaff_x22 + 0x118);
                  uVar34 = *(undefined8 *)(unaff_x22 + 0x108);
                  *(long *)(puVar8 + 0x10) = lVar22;
                  FUN_100014e4c(uVar17,puVar8 + lVar21 * uVar12 +
                                                ((ulong)bVar4 + 0x20 &
                                                ((ulong)bVar4 ^ 0xffffffffffffffff)),FUN_100344010);
                  FUN_100009368(uVar26,uVar34,FUN_100344010);
                  lVar21 = uVar12 + 2;
                  puVar32 = puVar8;
                  if ((long)(*(ulong *)(puVar8 + 0x18) >> 1) < lVar21) {
                    puVar32 = (undefined *)(ulong)(1 < *(ulong *)(puVar8 + 0x18));
                    thunk_FUN_1003355e4(puVar32,lVar21,1,puVar8);
                  }
                  *(undefined **)(unaff_x22 + 600) = puVar32;
                  lVar25 = *(long *)(unaff_x22 + 0x240);
                  bVar4 = *(byte *)(unaff_x22 + 0x284);
                  uVar26 = *(undefined8 *)(unaff_x22 + 0x158);
                  uVar34 = *(undefined8 *)(unaff_x22 + 0x118);
                  uVar17 = *(undefined8 *)(unaff_x22 + 0x108);
                  *(long *)(puVar32 + 0x10) = lVar21;
                  FUN_100014e4c(uVar17,puVar32 + lVar25 * lVar22 +
                                                 ((ulong)bVar4 + 0x20 &
                                                 ((ulong)bVar4 ^ 0xffffffffffffffff)),FUN_100344010)
                  ;
                  FUN_100014e90(uVar34,FUN_100344010);
                  FUN_100014e90(uVar26,FUN_100413790);
                  if (*(long *)(puVar32 + 0x10) == 0) {
                    /* WARNING: Does not return */
                    pcVar5 = (code *)SoftwareBreakpoint(1,0x100409884);
                    (*pcVar5)();
                  }
                  piVar20 = *(int **)(*(long *)(unaff_x22 + 0x180) + 0x10);
                  iVar23 = *piVar20;
                  plVar7 = (long *)(ulong)(uint)piVar20[1];
                  _swift_task_alloc();
                  *(long **)(unaff_x22 + 0x260) = plVar7;
                  *plVar7 = unaff_x22;
                  plVar7[1] = (long)FUN_10040d578;
                  uVar17 = *(undefined8 *)(unaff_x22 + 0x180);
                  uVar26 = *(undefined8 *)(unaff_x22 + 0x188);
                  goto LAB_1004097bc;
                }
                lVar22 = *(long *)(unaff_x22 + 0x248);
                lVar21 = *(long *)(unaff_x22 + 0x238);
                FUN_100014e90(*(undefined8 *)(unaff_x22 + 0x120));
                if (lVar22 + 1 == lVar21) break;
                lVar22 = *(long *)(unaff_x22 + 0x248) + 1;
                lVar21 = *(long *)(unaff_x22 + 0x240);
                uVar14 = (uint)*(byte *)(unaff_x22 + 0x284);
                lVar25 = *(long *)(unaff_x22 + 0x230);
              }
              _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x22 + 0x230));
              local_b0 = *(long *)(unaff_x22 + 0x228);
              puVar8 = PTR___swiftEmptyArrayStorage_1007028e8;
            }
          }
          lVar22 = *(long *)(unaff_x22 + 0x220);
          lVar21 = *(long *)(unaff_x22 + 0x210);
          *(undefined **)(unaff_x22 + 0xb8) = puVar8;
          lVar25 = *(long *)(lVar21 + 0x10);
          _swift_bridgeObjectRetain(lVar22);
          puVar32 = puVar8;
          if (lVar25 != 0) {
            _swift_bridgeObjectRetain(lVar22);
            _swift_bridgeObjectRetain(lVar21);
            FUN_1003d8bf4();
            uVar17 = *(undefined8 *)(unaff_x22 + 0x220);
            lVar21 = *(long *)(unaff_x22 + 0x210);
            if ((uVar19 & 1) == 0) {
              _swift_bridgeObjectRelease(lVar21);
              _swift_bridgeObjectRelease(uVar17);
            }
            else {
              puVar32 = *(undefined **)(*(long *)(lVar21 + 0x38) + lVar22 * 8);
              _swift_bridgeObjectRetain(puVar32);
              _swift_bridgeObjectRelease(lVar21);
              _swift_bridgeObjectRelease(uVar17);
              *(undefined **)(unaff_x22 + 0xb8) = puVar32;
            }
          }
          if (*(long *)(*(long *)(unaff_x22 + 200) + 0x10) != 0) {
            lVar22 = *(long *)(unaff_x22 + 0x220);
            _swift_bridgeObjectRetain(*(long *)(unaff_x22 + 200));
            _swift_bridgeObjectRetain();
            FUN_1003d8bf4();
            uVar17 = *(undefined8 *)(unaff_x22 + 0x220);
            lVar21 = *(long *)(unaff_x22 + 200);
            if ((uVar19 & 1) == 0) {
              _swift_bridgeObjectRelease(lVar21);
              _swift_bridgeObjectRelease(uVar17);
            }
            else {
              uVar26 = *(undefined8 *)(*(long *)(lVar21 + 0x38) + lVar22 * 8);
              _swift_bridgeObjectRetain(uVar26);
              _swift_bridgeObjectRelease(lVar21);
              _swift_bridgeObjectRelease(uVar17);
              if (*(long *)(puVar32 + 0x10) == 0) {
                _swift_bridgeObjectRelease(puVar32);
                *(undefined8 *)(unaff_x22 + 0xb8) = uVar26;
              }
              else {
                FUN_10040ee78(uVar26);
              }
            }
          }
          lVar22 = *(long *)(unaff_x22 + 0xb8);
          lVar21 = *(long *)(lVar22 + 0x10);
          _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x22 + 0x220));
          if (lVar21 == 0) {
            _swift_bridgeObjectRelease(lVar22);
            uVar12 = *(ulong *)(unaff_x22 + 0x218);
          }
          else {
            lVar21 = *(long *)(unaff_x22 + 0xd0);
            *(long *)(unaff_x22 + 0xb0) = lVar22;
            FUN_1004103ec(*(long *)(unaff_x22 + 0x160) + (long)*(int *)(unaff_x22 + 0x280));
            if (lVar21 != 0) {
              puVar1 = *(undefined8 **)(unaff_x22 + 0x168);
              uVar17 = *(undefined8 *)(unaff_x22 + 0x128);
              uVar26 = *(undefined8 *)(unaff_x22 + 0x130);
              pcVar5 = *(code **)(unaff_x22 + 0xd0);
              uVar34 = *(undefined8 *)(unaff_x22 + 0xb0);
              uVar15 = **(undefined8 **)(unaff_x22 + 0x160);
              FUN_100009368((long)*(undefined8 **)(unaff_x22 + 0x160) +
                            (long)*(int *)(unaff_x22 + 0x280),uVar26,FUN_100344010);
              FUN_10023643c(uVar26,uVar17,&DAT_100774750);
              _swift_bridgeObjectRetain_n(uVar15,2);
              FUN_10040e9cc(uVar17);
              FUN_10024dacc(uVar26,&DAT_100774750);
              _swift_bridgeObjectRelease(uVar15);
              *puVar1 = uVar15;
              puVar1[1] = uVar34;
              uVar17 = 0;
              FUN_1003edcf0(0);
              _swift_storeEnumTagMultiPayload(puVar1,uVar17,7);
              _swift_bridgeObjectRetain(uVar34);
              (*pcVar5)(puVar1);
              FUN_100014e90(puVar1,FUN_1003f04d4);
            }
            lVar22 = *(long *)(unaff_x22 + 0xb0);
            lVar21 = *(long *)(lVar22 + 0x10);
            if (lVar21 == 0) {
              _swift_bridgeObjectRelease();
              uVar12 = *(ulong *)(unaff_x22 + 0x218);
              puVar8 = PTR___swiftEmptyArrayStorage_1007028e8;
            }
            else {
              uVar12 = (ulong)*(byte *)(*(long *)(unaff_x22 + 0xf0) + 0x50);
              uVar19 = uVar12 + 0x20 & (uVar12 ^ 0xffffffffffffffff);
              uVar12 = *(ulong *)(unaff_x22 + 0x218);
              do {
                if (*(long *)(lVar22 + 0x10) < lVar21) {
                    /* WARNING: Does not return */
                  pcVar5 = (code *)SoftwareBreakpoint(1,0x100409678);
                  (*pcVar5)();
                }
                lVar21 = lVar21 + -1;
                uVar24 = *(ulong *)(unaff_x22 + 0x160);
                uVar34 = *(undefined8 *)(unaff_x22 + 0x100);
                uVar17 = *(undefined8 *)(unaff_x22 + 0xd8);
                uVar26 = *(undefined8 *)(unaff_x22 + 0xe0);
                uVar15 = *(undefined8 *)(unaff_x22 + 0xd0);
                lVar25 = *(long *)(*(long *)(unaff_x22 + 0xf0) + 0x48);
                FUN_100009368(lVar22 + uVar19 + lVar25 * lVar21,uVar34,FUN_100344010);
                FUN_100410548(uVar24,uVar34,uVar15,uVar17,uVar26);
                if ((uVar24 & 1) == 0) {
                  puVar18 = *(ulong **)(unaff_x22 + 0x150);
                  lVar29 = *(long *)(unaff_x22 + 0x138);
                  uVar17 = *(undefined8 *)(unaff_x22 + 0xf8);
                  FUN_100009368(*(undefined8 *)(unaff_x22 + 0x160),puVar18,FUN_100413790);
                  lVar29 = (long)*(int *)(lVar29 + 0x14);
                  FUN_100009368((long)puVar18 + lVar29,uVar17,FUN_100344010);
                  uVar30 = *puVar18;
                  uVar24 = uVar30;
                  _swift_isUniquelyReferenced_nonNull_native();
                  uVar6 = uVar30;
                  if ((uVar24 & 1) == 0) {
                    uVar6 = 0;
                    thunk_FUN_1003355e4(0,*(long *)(uVar30 + 0x10) + 1,1,uVar30);
                  }
                  uVar24 = *(ulong *)(uVar6 + 0x10);
                  uVar30 = uVar6;
                  if (*(ulong *)(uVar6 + 0x18) >> 1 <= uVar24) {
                    uVar30 = (ulong)(1 < *(ulong *)(uVar6 + 0x18));
                    thunk_FUN_1003355e4(uVar30,uVar24 + 1,1,uVar6);
                  }
                  uVar17 = *(undefined8 *)(unaff_x22 + 0x148);
                  puVar2 = *(ulong **)(unaff_x22 + 0x150);
                  uVar26 = *(undefined8 *)(unaff_x22 + 0xf8);
                  uVar34 = *(undefined8 *)(unaff_x22 + 0x100);
                  *(ulong *)(uVar30 + 0x10) = uVar24 + 1;
                  FUN_100014e4c(uVar26,uVar30 + uVar19 + uVar24 * lVar25,FUN_100344010);
                  *puVar2 = uVar30;
                  FUN_1003ba258(uVar34,(long)puVar18 + lVar29);
                  FUN_100009368(puVar2,uVar17,FUN_100413790);
                  uVar24 = *(ulong *)(uVar12 + 0x10);
                  uVar6 = uVar12;
                  if (*(ulong *)(uVar12 + 0x18) >> 1 <= uVar24) {
                    uVar6 = (ulong)(1 < *(ulong *)(uVar12 + 0x18));
                    FUN_100335850(uVar6,uVar24 + 1,1,uVar12);
                  }
                  bVar4 = *(byte *)(unaff_x22 + 0x278);
                  lVar25 = *(long *)(unaff_x22 + 0x170);
                  uVar17 = *(undefined8 *)(unaff_x22 + 0x148);
                  uVar26 = *(undefined8 *)(unaff_x22 + 0x150);
                  *(ulong *)(uVar6 + 0x10) = uVar24 + 1;
                  FUN_100014e4c(uVar17,uVar6 + ((ulong)bVar4 + 0x20 &
                                               ((ulong)bVar4 ^ 0xffffffffffffffff)) +
                                       lVar25 * uVar24,FUN_100413790);
                  FUN_100014e90(uVar26,FUN_100413790);
                  uVar12 = uVar6;
                }
                FUN_100014e90(*(undefined8 *)(unaff_x22 + 0x100),FUN_100344010);
              } while (lVar21 != 0);
              _swift_bridgeObjectRelease();
              puVar8 = PTR___swiftEmptyArrayStorage_1007028e8;
            }
          }
          FUN_100014e90(*(undefined8 *)(unaff_x22 + 0x160),FUN_100413790);
          lVar22 = *(long *)(uVar12 + 0x10);
        } while (lVar22 != 0);
      }
      uVar34 = *(undefined8 *)(unaff_x22 + 0x210);
      uVar26 = *(undefined8 *)(unaff_x22 + 0x1c0);
      uVar15 = *(undefined8 *)(unaff_x22 + 400);
      uVar17 = *(undefined8 *)(unaff_x22 + 200);
      lVar22 = *(long *)(unaff_x22 + 0xd0);
      _swift_bridgeObjectRelease(uVar12);
      _swift_bridgeObjectRelease(uVar26);
      _swift_bridgeObjectRelease(uVar15);
      _swift_bridgeObjectRelease(uVar34);
      _swift_bridgeObjectRelease(uVar17);
      if (lVar22 != 0) {
        uVar26 = *(undefined8 *)(unaff_x22 + 0x168);
        pcVar5 = *(code **)(unaff_x22 + 0xd0);
        FUN_100009368(*(undefined8 *)(unaff_x22 + 0xc0),uVar26,FUN_100344010);
        uVar17 = 0;
        FUN_1003edcf0(0);
        _swift_storeEnumTagMultiPayload(uVar26,uVar17,9);
        (*pcVar5)(uVar26);
        FUN_100014e90(uVar26,FUN_1003f04d4);
      }
      uVar17 = *(undefined8 *)(unaff_x22 + 0x160);
      uVar26 = *(undefined8 *)(unaff_x22 + 0x150);
      uVar15 = *(undefined8 *)(unaff_x22 + 0x158);
      uVar27 = *(undefined8 *)(unaff_x22 + 0x148);
      uVar34 = *(undefined8 *)(unaff_x22 + 0x128);
      uVar36 = *(undefined8 *)(unaff_x22 + 0x130);
      uVar31 = *(undefined8 *)(unaff_x22 + 0x120);
      uVar33 = *(undefined8 *)(unaff_x22 + 0x118);
      uVar35 = *(undefined8 *)(unaff_x22 + 0x110);
      uVar10 = *(undefined8 *)(unaff_x22 + 0x108);
      uVar13 = *(undefined8 *)(unaff_x22 + 0x100);
      uVar11 = *(undefined8 *)(unaff_x22 + 0xf8);
      _swift_task_dealloc(*(undefined8 *)(unaff_x22 + 0x168));
      _swift_task_dealloc(uVar17);
      _swift_task_dealloc(uVar15);
      _swift_task_dealloc(uVar26);
      _swift_task_dealloc(uVar27);
      _swift_task_dealloc(uVar36);
      _swift_task_dealloc(uVar34);
      _swift_task_dealloc(uVar31);
      _swift_task_dealloc(uVar33);
      _swift_task_dealloc(uVar35);
      _swift_task_dealloc(uVar10);
      _swift_task_dealloc(uVar13);
      _swift_task_dealloc(uVar11);
      if (*(long *)PTR____stack_chk_guard_1006fe318 == lVar9) {
                    /* WARNING: Could not recover jumptable at 0x000100409670. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(unaff_x22 + 8))(local_a8,1);
        return;
      }
    }
  }
  else {
    _swift_bridgeObjectRetain(lVar21);
    _swift_bridgeObjectRetain(lVar22);
    lVar25 = lVar21;
    FUN_1003d8bf4();
    if ((uVar12 & 1) == 0) {
      _swift_bridgeObjectRelease(lVar22);
      _swift_bridgeObjectRelease(lVar21);
      goto LAB_10040896c;
    }
    uVar19 = *(ulong *)(unaff_x22 + 0xc0);
    uVar24 = *(ulong *)(*(long *)(lVar22 + 0x38) + lVar25 * 8);
    _swift_bridgeObjectRetain(uVar24);
    _swift_bridgeObjectRelease(lVar22);
    _swift_bridgeObjectRelease(lVar21);
    uVar12 = uVar24;
    FUN_1003557b4();
    _swift_bridgeObjectRelease(uVar24);
    if ((uVar19 & 1) == 0) goto LAB_10040896c;
LAB_1004089d4:
    lVar22 = *(long *)(unaff_x22 + 0xf0);
    uVar17 = *(undefined8 *)(unaff_x22 + 0xc0);
    puVar32 = &DAT_100773f68;
    FUN_1001be828();
    uVar12 = (ulong)*(byte *)(lVar22 + 0x50);
    _swift_allocObject();
    *(undefined **)(unaff_x22 + 0x1c8) = puVar32;
    *(undefined8 *)(puVar32 + 0x18) = 2;
    *(undefined8 *)(puVar32 + 0x10) = 1;
    FUN_100009368(uVar17,puVar32 + (uVar12 + 0x20 & (uVar12 ^ 0xffffffffffffffff)),FUN_100344010);
    if (*(long *)(puVar32 + 0x10) == 0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1,0x100409820);
      (*pcVar5)();
    }
    piVar20 = *(int **)(*(long *)(unaff_x22 + 0x180) + 0x10);
    iVar23 = *piVar20;
    plVar7 = (long *)(ulong)(uint)piVar20[1];
    _swift_task_alloc();
    *(long **)(unaff_x22 + 0x1d0) = plVar7;
    *plVar7 = unaff_x22;
    plVar7[1] = (long)FUN_10040a8f4;
    uVar17 = *(undefined8 *)(unaff_x22 + 0x180);
    uVar26 = *(undefined8 *)(unaff_x22 + 0x188);
LAB_1004097bc:
    if (*(long *)PTR____stack_chk_guard_1006fe318 == lVar9) {
                    /* WARNING: Could not recover jumptable at 0x000100409800. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((long)iVar23 + (long)piVar20))(puVar32,uVar26,uVar17);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

