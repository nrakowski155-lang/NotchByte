// rea decompile_all
// name: FUN_1004075ec
// address: 0x1004075ec
// body: available
// range: 0x1004075ec-0x1004087d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100407b58 to 0x100410004 FUN_100410004 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1004087d4 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004075ec(void)

{
  code *pcVar1;
  undefined8 *puVar2;
  ulong *puVar3;
  char cVar4;
  byte bVar5;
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
  long lVar17;
  ulong *puVar18;
  int iVar19;
  long lVar20;
  int *piVar21;
  long unaff_x22;
  ulong uVar22;
  undefined8 uVar23;
  ulong uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  ulong uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined *puVar33;
  code *pcVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  long local_b8;
  undefined *local_b0;
  
  lVar9 = *(long *)PTR____stack_chk_guard_1006fe318;
  lVar20 = *(long *)(unaff_x22 + 0x138);
  lVar27 = *(long *)(unaff_x22 + 0x140);
  lVar17 = *(long *)(unaff_x22 + 0xe0);
  uVar26 = *(undefined8 *)(unaff_x22 + 0xc0);
  puVar8 = &DAT_100773f58;
  FUN_1001be828();
  *(undefined8 *)(unaff_x22 + 0x170) = *(undefined8 *)(lVar27 + 0x48);
  uVar14 = *(uint *)(lVar27 + 0x50);
  *(uint *)(unaff_x22 + 0x278) = uVar14;
  uVar12 = (ulong)uVar14 & 0xff;
  _swift_allocObject();
  *(undefined **)(unaff_x22 + 0x178) = puVar8;
  *(undefined8 *)(puVar8 + 0x18) = 2;
  *(undefined8 *)(puVar8 + 0x10) = 1;
  FUN_100009368(uVar26,(undefined *)
                       ((long)(puVar8 + (uVar12 + 0x20 & (uVar12 ^ 0xffffffffffffffff))) +
                       (long)*(int *)(lVar20 + 0x14)),FUN_100344010);
  *(undefined **)(puVar8 + (uVar12 + 0x20 & (uVar12 ^ 0xffffffffffffffff))) =
       PTR___swiftEmptyArrayStorage_1007028e8;
  *(undefined4 *)(unaff_x22 + 0x27c) = *(undefined4 *)(lVar17 + 0x24);
  lVar20 = *(long *)(lVar17 + 0x18);
  *(long *)(unaff_x22 + 0x180) = lVar20;
  pcVar34 = *(code **)(lVar20 + 8);
  uVar22 = *(ulong *)(lVar17 + 0x10);
  *(ulong *)(unaff_x22 + 0x188) = uVar22;
  uVar12 = uVar22;
  (*pcVar34)(uVar22,lVar20);
  uVar24 = uVar12;
  FUN_100410290();
  _swift_bridgeObjectRelease(uVar12);
  if ((uVar24 & 1) == 0) {
    uVar26 = *(undefined8 *)(unaff_x22 + 0xd0);
    uVar25 = *(undefined8 *)(unaff_x22 + 0xd8);
    cVar4 = **(char **)(unaff_x22 + 0xe8);
    *(undefined8 *)(unaff_x22 + 400) = *(undefined8 *)(*(char **)(unaff_x22 + 0xe8) + 8);
    _swift_bridgeObjectRetain();
    FUN_100009df4(uVar26,uVar25);
    puVar8 = PTR___swiftEmptyArrayStorage_1007028e8;
    if (cVar4 == '\x01') {
      if (DAT_100772d40 != -1) {
        _swift_once(&DAT_100772d40,FUN_1003eb418);
      }
      uVar26 = DAT_100783940;
      *(undefined8 *)(unaff_x22 + 0x198) = DAT_100783940;
      iVar19 = DAT_100776080;
      plVar7 = (long *)(ulong)DAT_100776084;
      _swift_retain(uVar26);
      _swift_task_alloc();
      pcVar34 = FUN_1004087d8;
      *(long **)(unaff_x22 + 0x1a0) = plVar7;
    }
    else {
      puVar33 = PTR___swiftEmptyArrayStorage_1007028e8;
      FUN_1004136b0();
      *(undefined8 *)(unaff_x22 + 0x1b8) = 0;
      *(undefined **)(unaff_x22 + 0x1c0) = puVar33;
      uVar12 = *(ulong *)(unaff_x22 + 0xd8);
      lVar20 = *(long *)(unaff_x22 + 0xc0);
      FUN_100009ecc(*(undefined8 *)(unaff_x22 + 0xd0));
      lVar20 = *(long *)(lVar20 + 0x130);
      if (*(long *)(puVar33 + 0x10) != 0) {
        _swift_bridgeObjectRetain(lVar20);
        _swift_bridgeObjectRetain(puVar33);
        lVar17 = lVar20;
        FUN_1003d8bf4();
        if ((uVar12 & 1) == 0) {
          _swift_bridgeObjectRelease(puVar33);
          _swift_bridgeObjectRelease(lVar20);
          goto LAB_1004079a0;
        }
        uVar24 = *(ulong *)(unaff_x22 + 0xc0);
        uVar22 = *(ulong *)(*(long *)(puVar33 + 0x38) + lVar17 * 8);
        _swift_bridgeObjectRetain(uVar22);
        _swift_bridgeObjectRelease(puVar33);
        _swift_bridgeObjectRelease(lVar20);
        uVar12 = uVar22;
        FUN_1003557b4();
        _swift_bridgeObjectRelease(uVar22);
        if ((uVar24 & 1) == 0) goto LAB_1004079a0;
LAB_100407a08:
        lVar20 = *(long *)(unaff_x22 + 0xf0);
        uVar26 = *(undefined8 *)(unaff_x22 + 0xc0);
        puVar8 = &DAT_100773f68;
        FUN_1001be828();
        uVar12 = (ulong)*(byte *)(lVar20 + 0x50);
        _swift_allocObject();
        *(undefined **)(unaff_x22 + 0x1c8) = puVar8;
        *(undefined8 *)(puVar8 + 0x18) = 2;
        *(undefined8 *)(puVar8 + 0x10) = 1;
        FUN_100009368(uVar26,puVar8 + (uVar12 + 0x20 & (uVar12 ^ 0xffffffffffffffff)),FUN_100344010)
        ;
        if (*(long *)(puVar8 + 0x10) == 0) {
                    /* WARNING: Does not return */
          pcVar34 = (code *)SoftwareBreakpoint(1,0x100408770);
          (*pcVar34)();
        }
        piVar21 = *(int **)(*(long *)(unaff_x22 + 0x180) + 0x10);
        iVar19 = *piVar21;
        plVar7 = (long *)(ulong)(uint)piVar21[1];
        _swift_task_alloc();
        *(long **)(unaff_x22 + 0x1d0) = plVar7;
        *plVar7 = unaff_x22;
        plVar7[1] = (long)FUN_10040a8f4;
        uVar26 = *(undefined8 *)(unaff_x22 + 0x180);
        uVar25 = *(undefined8 *)(unaff_x22 + 0x188);
LAB_1004086f4:
        if (*(long *)PTR____stack_chk_guard_1006fe318 == lVar9) {
                    /* WARNING: Could not recover jumptable at 0x000100408738. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)((long)iVar19 + (long)piVar21))(puVar8,uVar25,uVar26);
          return;
        }
        goto LAB_1004087d4;
      }
LAB_1004079a0:
      if (*(long *)(*(long *)(unaff_x22 + 400) + 0x10) != 0) {
        _swift_bridgeObjectRetain(*(long *)(unaff_x22 + 400));
        lVar17 = lVar20;
        _swift_bridgeObjectRetain();
        FUN_1003d8bf4();
        lVar27 = *(long *)(unaff_x22 + 400);
        if ((uVar12 & 1) == 0) {
          _swift_bridgeObjectRelease(lVar27);
          _swift_bridgeObjectRelease(lVar20);
        }
        else {
          uVar12 = *(ulong *)(unaff_x22 + 0xc0);
          uVar26 = *(undefined8 *)(*(long *)(lVar27 + 0x38) + lVar17 * 8);
          _swift_bridgeObjectRetain(uVar26);
          _swift_bridgeObjectRelease(lVar27);
          _swift_bridgeObjectRelease(lVar20);
          FUN_1003557b4(uVar12,uVar26);
          _swift_bridgeObjectRelease(uVar26);
          if ((uVar12 & 1) != 0) goto LAB_100407a08;
        }
      }
      *(undefined **)(unaff_x22 + 0x1e8) = puVar8;
      uVar26 = *(undefined8 *)(unaff_x22 + 200);
      cVar4 = *(char *)(unaff_x22 + 0x288);
      FUN_100009df4(*(undefined8 *)(unaff_x22 + 0xd0),*(undefined8 *)(unaff_x22 + 0xd8));
      _swift_bridgeObjectRetain(uVar26);
      puVar8 = PTR___swiftEmptyArrayStorage_1007028e8;
      if (cVar4 != '\x01') {
        puVar33 = PTR___swiftEmptyArrayStorage_1007028e8;
        FUN_1004136b0();
        local_b8 = *(long *)(unaff_x22 + 0x1b8);
        *(undefined **)(unaff_x22 + 0x210) = puVar33;
        lVar20 = *(long *)(unaff_x22 + 0x178);
        FUN_100009ecc(*(undefined8 *)(unaff_x22 + 0xd0),*(undefined8 *)(unaff_x22 + 0xd8));
        lVar20 = *(long *)(lVar20 + 0x10);
        if (lVar20 == 0) {
          local_b0 = *(undefined **)(unaff_x22 + 0x1e8);
          uVar12 = *(ulong *)(unaff_x22 + 0x178);
        }
        else {
          local_b0 = *(undefined **)(unaff_x22 + 0x1e8);
          uVar12 = *(ulong *)(unaff_x22 + 0x178);
          do {
            *(ulong *)(unaff_x22 + 0x218) = uVar12;
            bVar5 = *(byte *)(unaff_x22 + 0x278);
            lVar17 = *(long *)(unaff_x22 + 0x170);
            uVar24 = *(ulong *)(unaff_x22 + 0x160);
            lVar27 = *(long *)(unaff_x22 + 0xd0);
            *(long *)(uVar12 + 0x10) = lVar20 + -1;
            FUN_100014e4c(uVar12 + ((ulong)bVar5 + 0x20 & ((ulong)bVar5 ^ 0xffffffffffffffff)) +
                          lVar17 * (lVar20 + -1),uVar24,FUN_100413790);
            if (lVar27 != 0) {
              puVar2 = *(undefined8 **)(unaff_x22 + 0x168);
              uVar26 = *(undefined8 *)(unaff_x22 + 0x130);
              uVar25 = *(undefined8 *)(unaff_x22 + 0x128);
              pcVar34 = *(code **)(unaff_x22 + 0xd0);
              uVar36 = **(undefined8 **)(unaff_x22 + 0x160);
              FUN_100009368((long)*(undefined8 **)(unaff_x22 + 0x160) +
                            (long)*(int *)(*(long *)(unaff_x22 + 0x138) + 0x14),uVar26,FUN_100344010
                           );
              FUN_10023643c(uVar26,uVar25,&DAT_100774750);
              _swift_bridgeObjectRetain_n(uVar36,2);
              FUN_10040e9cc(uVar25);
              FUN_10024dacc(uVar26,&DAT_100774750);
              _swift_bridgeObjectRelease(uVar36);
              *puVar2 = uVar36;
              uVar26 = 0;
              FUN_1003edcf0(0);
              _swift_storeEnumTagMultiPayload(puVar2,uVar26,5);
              (*pcVar34)(puVar2);
              uVar24 = 0;
              FUN_100014e90(puVar2);
            }
            lVar17 = *(long *)(unaff_x22 + 0x1c0);
            iVar19 = *(int *)(*(long *)(unaff_x22 + 0x138) + 0x14);
            *(int *)(unaff_x22 + 0x280) = iVar19;
            lVar20 = *(long *)(unaff_x22 + 0x160) + (long)iVar19;
            lVar29 = *(long *)(lVar20 + 0x68);
            *(long *)(unaff_x22 + 0x220) = lVar29;
            *(undefined **)(unaff_x22 + 0xa8) = puVar8;
            lVar27 = *(long *)(lVar17 + 0x10);
            _swift_bridgeObjectRetain(lVar29);
            puVar33 = puVar8;
            if (lVar27 != 0) {
              _swift_bridgeObjectRetain(lVar17);
              lVar17 = lVar29;
              _swift_bridgeObjectRetain();
              FUN_1003d8bf4();
              lVar27 = *(long *)(unaff_x22 + 0x1c0);
              if ((uVar24 & 1) == 0) {
                _swift_bridgeObjectRelease(lVar27);
                _swift_bridgeObjectRelease(lVar29);
              }
              else {
                puVar33 = *(undefined **)(*(long *)(lVar27 + 0x38) + lVar17 * 8);
                _swift_bridgeObjectRetain(puVar33);
                _swift_bridgeObjectRelease(lVar27);
                _swift_bridgeObjectRelease(lVar29);
                *(undefined **)(unaff_x22 + 0xa8) = puVar33;
              }
            }
            if (*(long *)(*(long *)(unaff_x22 + 400) + 0x10) != 0) {
              _swift_bridgeObjectRetain(*(long *)(unaff_x22 + 400));
              lVar17 = lVar29;
              _swift_bridgeObjectRetain();
              FUN_1003d8bf4();
              lVar27 = *(long *)(unaff_x22 + 400);
              if ((uVar24 & 1) == 0) {
                _swift_bridgeObjectRelease(lVar27);
                _swift_bridgeObjectRelease(lVar29);
              }
              else {
                uVar26 = *(undefined8 *)(*(long *)(lVar27 + 0x38) + lVar17 * 8);
                _swift_bridgeObjectRetain(uVar26);
                _swift_bridgeObjectRelease(lVar27);
                _swift_bridgeObjectRelease(lVar29);
                if (*(long *)(puVar33 + 0x10) == 0) {
                  _swift_bridgeObjectRelease(puVar33);
                  *(undefined8 *)(unaff_x22 + 0xa8) = uVar26;
                }
                else {
                  FUN_10040ee78(uVar26);
                }
              }
            }
            lVar27 = *(long *)(unaff_x22 + 0xa8);
            lVar17 = *(long *)(lVar27 + 0x10);
            _swift_bridgeObjectRelease(lVar29);
            if (lVar17 == 0) {
              _swift_bridgeObjectRelease(lVar27);
            }
            else {
              *(long *)(unaff_x22 + 0xa0) = lVar27;
              lVar29 = 0;
              FUN_1004220ac();
              lVar17 = DAT_100772c68;
              lVar29 = *(long *)(lVar20 + *(int *)(lVar29 + 0x34));
              _swift_bridgeObjectRetain(lVar29);
              if (lVar17 != -1) {
                uVar24 = 0;
                _swift_once(&DAT_100772c68);
              }
              uVar15 = DAT_100783548;
              uVar36 = DAT_100783540;
              uVar25 = DAT_100783538;
              uVar26 = DAT_100783530;
              lVar17 = *(long *)(lVar29 + 0x10);
              if (lVar17 != 0) {
                lVar28 = 0x20;
                do {
                  puVar2 = (undefined8 *)(lVar29 + lVar28);
                  uVar37 = *puVar2;
                  *(undefined8 *)(unaff_x22 + 0x18) = puVar2[1];
                  *(undefined8 *)(unaff_x22 + 0x10) = uVar37;
                  uVar10 = puVar2[3];
                  uVar37 = puVar2[2];
                  uVar13 = puVar2[5];
                  uVar11 = puVar2[4];
                  uVar31 = puVar2[7];
                  uVar23 = puVar2[6];
                  *(undefined8 *)(unaff_x22 + 0x50) = puVar2[8];
                  *(undefined8 *)(unaff_x22 + 0x38) = uVar13;
                  *(undefined8 *)(unaff_x22 + 0x30) = uVar11;
                  *(undefined8 *)(unaff_x22 + 0x48) = uVar31;
                  *(undefined8 *)(unaff_x22 + 0x40) = uVar23;
                  *(undefined8 *)(unaff_x22 + 0x28) = uVar10;
                  *(undefined8 *)(unaff_x22 + 0x20) = uVar37;
                  uVar12 = *(ulong *)(unaff_x22 + 0x10);
                  uVar24 = *(ulong *)(unaff_x22 + 0x18);
                  FUN_10034dfa0(uVar12,uVar24,*(undefined8 *)(unaff_x22 + 0x20),
                                *(undefined8 *)(unaff_x22 + 0x28),uVar26,uVar25,uVar36,uVar15);
                  if ((uVar12 & 1) != 0) {
                    FUN_1003414fc(unaff_x22 + 0x10);
                    FUN_10037f0f0(unaff_x22 + 0x58,unaff_x22 + 0x10);
                    if (local_b8 == 0) {
                      _swift_bridgeObjectRelease(lVar29);
                      uVar24 = unaff_x22 + 0x58;
                      FUN_100416cc0(unaff_x22 + 0xa0);
                      FUN_10037f84c(unaff_x22 + 0x58);
                      lVar27 = *(long *)(unaff_x22 + 0xa0);
                    }
                    else {
                      _swift_errorRelease(local_b8);
                      _swift_bridgeObjectRelease(lVar29);
                      local_b8 = 0;
                    }
                    goto LAB_100407ee8;
                  }
                  lVar28 = lVar28 + 0x48;
                  lVar17 = lVar17 + -1;
                } while (lVar17 != 0);
              }
              _swift_bridgeObjectRelease(lVar29);
LAB_100407ee8:
              *(long *)(unaff_x22 + 0x228) = local_b8;
              pcVar34 = *(code **)(unaff_x22 + 0xd0);
              if (pcVar34 != (code *)0x0) {
                puVar2 = *(undefined8 **)(unaff_x22 + 0x168);
                uVar26 = *(undefined8 *)(unaff_x22 + 0x128);
                uVar25 = *(undefined8 *)(unaff_x22 + 0x130);
                uVar36 = **(undefined8 **)(unaff_x22 + 0x160);
                FUN_100009368(lVar20,uVar25,FUN_100344010);
                FUN_10023643c(uVar25,uVar26,&DAT_100774750);
                _swift_bridgeObjectRetain_n(uVar36,2);
                FUN_10040e9cc(uVar26);
                FUN_10024dacc(uVar25,&DAT_100774750);
                _swift_bridgeObjectRelease(uVar36);
                *puVar2 = uVar36;
                puVar2[1] = lVar27;
                uVar26 = 0;
                FUN_1003edcf0(0);
                _swift_storeEnumTagMultiPayload(puVar2,uVar26,6);
                _swift_bridgeObjectRetain(lVar27);
                (*pcVar34)(puVar2);
                uVar24 = 0;
                FUN_100014e90(puVar2);
                lVar27 = *(long *)(unaff_x22 + 0xa0);
              }
              *(long *)(unaff_x22 + 0x230) = lVar27;
              lVar20 = *(long *)(lVar27 + 0x10);
              *(long *)(unaff_x22 + 0x238) = lVar20;
              if (lVar20 == 0) {
                _swift_bridgeObjectRelease(lVar27);
                puVar8 = PTR___swiftEmptyArrayStorage_1007028e8;
              }
              else {
                lVar20 = 0;
                uVar14 = *(uint *)(*(long *)(unaff_x22 + 0xf0) + 0x50);
                *(uint *)(unaff_x22 + 0x284) = uVar14;
                lVar17 = *(long *)(*(long *)(unaff_x22 + 0xf0) + 0x48);
                *(long *)(unaff_x22 + 0x240) = lVar17;
                while( true ) {
                  *(undefined **)(unaff_x22 + 0x250) = local_b0;
                  *(long *)(unaff_x22 + 0x248) = lVar20;
                  uVar12 = *(ulong *)(unaff_x22 + 0x160);
                  uVar15 = *(undefined8 *)(unaff_x22 + 0x120);
                  uVar26 = *(undefined8 *)(unaff_x22 + 0xe0);
                  uVar25 = *(undefined8 *)(unaff_x22 + 0xd0);
                  uVar36 = *(undefined8 *)(unaff_x22 + 0xd8);
                  uVar24 = 0;
                  FUN_100009368(lVar27 + ((ulong)(uVar14 & 0xff) + 0x20 &
                                         ((ulong)(uVar14 & 0xff) ^ 0xffffffffffffffff)) +
                                lVar17 * lVar20,uVar15,FUN_100344010);
                  FUN_100410548(uVar12,uVar15,uVar25,uVar36,uVar26);
                  if ((uVar12 & 1) == 0) {
                    puVar2 = *(undefined8 **)(unaff_x22 + 0x158);
                    lVar20 = *(long *)(unaff_x22 + 0x138);
                    uVar26 = *(undefined8 *)(unaff_x22 + 0x118);
                    uVar25 = *(undefined8 *)(unaff_x22 + 0x120);
                    uVar36 = *(undefined8 *)(unaff_x22 + 0x110);
                    FUN_100009368(*(undefined8 *)(unaff_x22 + 0x160),puVar2,FUN_100413790);
                    FUN_100009368(uVar25,uVar26,FUN_100344010);
                    puVar16 = (undefined *)*puVar2;
                    FUN_100009368((long)puVar2 + (long)*(int *)(lVar20 + 0x14),uVar36,FUN_100344010)
                    ;
                    puVar8 = puVar16;
                    _swift_bridgeObjectRetain();
                    _swift_isUniquelyReferenced_nonNull_native();
                    puVar33 = puVar16;
                    if (((ulong)puVar8 & 1) == 0) {
                      puVar33 = (undefined *)0x0;
                      thunk_FUN_1003355e4(0,*(long *)(puVar16 + 0x10) + 1,1,puVar16);
                    }
                    uVar12 = *(ulong *)(puVar33 + 0x10);
                    lVar20 = uVar12 + 1;
                    puVar16 = puVar33;
                    if (*(ulong *)(puVar33 + 0x18) >> 1 <= uVar12) {
                      puVar16 = (undefined *)(ulong)(1 < *(ulong *)(puVar33 + 0x18));
                      thunk_FUN_1003355e4(puVar16,lVar20,1,puVar33);
                    }
                    lVar17 = *(long *)(unaff_x22 + 0x240);
                    bVar5 = *(byte *)(unaff_x22 + 0x284);
                    uVar26 = *(undefined8 *)(unaff_x22 + 0x110);
                    uVar25 = *(undefined8 *)(unaff_x22 + 0x118);
                    uVar36 = *(undefined8 *)(unaff_x22 + 0x108);
                    *(long *)(puVar16 + 0x10) = lVar20;
                    FUN_100014e4c(uVar26,puVar16 + lVar17 * uVar12 +
                                                   ((ulong)bVar5 + 0x20 &
                                                   ((ulong)bVar5 ^ 0xffffffffffffffff)),
                                  FUN_100344010);
                    FUN_100009368(uVar25,uVar36,FUN_100344010);
                    lVar17 = uVar12 + 2;
                    puVar8 = puVar16;
                    if ((long)(*(ulong *)(puVar16 + 0x18) >> 1) < lVar17) {
                      puVar8 = (undefined *)(ulong)(1 < *(ulong *)(puVar16 + 0x18));
                      thunk_FUN_1003355e4(puVar8,lVar17,1,puVar16);
                    }
                    *(undefined **)(unaff_x22 + 600) = puVar8;
                    lVar27 = *(long *)(unaff_x22 + 0x240);
                    bVar5 = *(byte *)(unaff_x22 + 0x284);
                    uVar25 = *(undefined8 *)(unaff_x22 + 0x158);
                    uVar36 = *(undefined8 *)(unaff_x22 + 0x118);
                    uVar26 = *(undefined8 *)(unaff_x22 + 0x108);
                    *(long *)(puVar8 + 0x10) = lVar17;
                    FUN_100014e4c(uVar26,puVar8 + lVar27 * lVar20 +
                                                  ((ulong)bVar5 + 0x20 &
                                                  ((ulong)bVar5 ^ 0xffffffffffffffff)),FUN_100344010
                                 );
                    FUN_100014e90(uVar36,FUN_100344010);
                    FUN_100014e90(uVar25,FUN_100413790);
                    if (*(long *)(puVar8 + 0x10) == 0) {
                    /* WARNING: Does not return */
                      pcVar34 = (code *)SoftwareBreakpoint(1,0x1004087d4);
                      (*pcVar34)();
                    }
                    piVar21 = *(int **)(*(long *)(unaff_x22 + 0x180) + 0x10);
                    iVar19 = *piVar21;
                    plVar7 = (long *)(ulong)(uint)piVar21[1];
                    _swift_task_alloc();
                    *(long **)(unaff_x22 + 0x260) = plVar7;
                    *plVar7 = unaff_x22;
                    plVar7[1] = (long)FUN_10040d578;
                    uVar26 = *(undefined8 *)(unaff_x22 + 0x180);
                    uVar25 = *(undefined8 *)(unaff_x22 + 0x188);
                    goto LAB_1004086f4;
                  }
                  lVar20 = *(long *)(unaff_x22 + 0x248);
                  lVar17 = *(long *)(unaff_x22 + 0x238);
                  FUN_100014e90(*(undefined8 *)(unaff_x22 + 0x120));
                  if (lVar20 + 1 == lVar17) break;
                  lVar20 = *(long *)(unaff_x22 + 0x248) + 1;
                  lVar17 = *(long *)(unaff_x22 + 0x240);
                  uVar14 = (uint)*(byte *)(unaff_x22 + 0x284);
                  lVar27 = *(long *)(unaff_x22 + 0x230);
                }
                _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x22 + 0x230));
                local_b8 = *(long *)(unaff_x22 + 0x228);
                puVar8 = PTR___swiftEmptyArrayStorage_1007028e8;
              }
            }
            lVar20 = *(long *)(unaff_x22 + 0x220);
            lVar17 = *(long *)(unaff_x22 + 0x210);
            *(undefined **)(unaff_x22 + 0xb8) = puVar8;
            lVar27 = *(long *)(lVar17 + 0x10);
            _swift_bridgeObjectRetain(lVar20);
            puVar33 = puVar8;
            if (lVar27 != 0) {
              _swift_bridgeObjectRetain(lVar20);
              _swift_bridgeObjectRetain(lVar17);
              FUN_1003d8bf4();
              uVar26 = *(undefined8 *)(unaff_x22 + 0x220);
              lVar17 = *(long *)(unaff_x22 + 0x210);
              if ((uVar24 & 1) == 0) {
                _swift_bridgeObjectRelease(lVar17);
                _swift_bridgeObjectRelease(uVar26);
              }
              else {
                puVar33 = *(undefined **)(*(long *)(lVar17 + 0x38) + lVar20 * 8);
                _swift_bridgeObjectRetain(puVar33);
                _swift_bridgeObjectRelease(lVar17);
                _swift_bridgeObjectRelease(uVar26);
                *(undefined **)(unaff_x22 + 0xb8) = puVar33;
              }
            }
            if (*(long *)(*(long *)(unaff_x22 + 200) + 0x10) != 0) {
              lVar20 = *(long *)(unaff_x22 + 0x220);
              _swift_bridgeObjectRetain(*(long *)(unaff_x22 + 200));
              _swift_bridgeObjectRetain();
              FUN_1003d8bf4();
              uVar26 = *(undefined8 *)(unaff_x22 + 0x220);
              lVar17 = *(long *)(unaff_x22 + 200);
              if ((uVar24 & 1) == 0) {
                _swift_bridgeObjectRelease(lVar17);
                _swift_bridgeObjectRelease(uVar26);
              }
              else {
                uVar25 = *(undefined8 *)(*(long *)(lVar17 + 0x38) + lVar20 * 8);
                _swift_bridgeObjectRetain(uVar25);
                _swift_bridgeObjectRelease(lVar17);
                _swift_bridgeObjectRelease(uVar26);
                if (*(long *)(puVar33 + 0x10) == 0) {
                  _swift_bridgeObjectRelease(puVar33);
                  *(undefined8 *)(unaff_x22 + 0xb8) = uVar25;
                }
                else {
                  FUN_10040ee78(uVar25);
                }
              }
            }
            lVar20 = *(long *)(unaff_x22 + 0xb8);
            lVar17 = *(long *)(lVar20 + 0x10);
            _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x22 + 0x220));
            if (lVar17 == 0) {
              _swift_bridgeObjectRelease(lVar20);
              uVar12 = *(ulong *)(unaff_x22 + 0x218);
            }
            else {
              lVar17 = *(long *)(unaff_x22 + 0xd0);
              *(long *)(unaff_x22 + 0xb0) = lVar20;
              FUN_1004103ec(*(long *)(unaff_x22 + 0x160) + (long)*(int *)(unaff_x22 + 0x280));
              if (lVar17 != 0) {
                puVar2 = *(undefined8 **)(unaff_x22 + 0x168);
                uVar26 = *(undefined8 *)(unaff_x22 + 0x128);
                uVar25 = *(undefined8 *)(unaff_x22 + 0x130);
                pcVar34 = *(code **)(unaff_x22 + 0xd0);
                uVar36 = *(undefined8 *)(unaff_x22 + 0xb0);
                uVar15 = **(undefined8 **)(unaff_x22 + 0x160);
                FUN_100009368((long)*(undefined8 **)(unaff_x22 + 0x160) +
                              (long)*(int *)(unaff_x22 + 0x280),uVar25,FUN_100344010);
                FUN_10023643c(uVar25,uVar26,&DAT_100774750);
                _swift_bridgeObjectRetain_n(uVar15,2);
                FUN_10040e9cc(uVar26);
                FUN_10024dacc(uVar25,&DAT_100774750);
                _swift_bridgeObjectRelease(uVar15);
                *puVar2 = uVar15;
                puVar2[1] = uVar36;
                uVar26 = 0;
                FUN_1003edcf0(0);
                _swift_storeEnumTagMultiPayload(puVar2,uVar26,7);
                _swift_bridgeObjectRetain(uVar36);
                (*pcVar34)(puVar2);
                FUN_100014e90(puVar2,FUN_1003f04d4);
              }
              lVar20 = *(long *)(unaff_x22 + 0xb0);
              lVar17 = *(long *)(lVar20 + 0x10);
              if (lVar17 == 0) {
                _swift_bridgeObjectRelease();
                uVar12 = *(ulong *)(unaff_x22 + 0x218);
                puVar8 = PTR___swiftEmptyArrayStorage_1007028e8;
              }
              else {
                uVar12 = (ulong)*(byte *)(*(long *)(unaff_x22 + 0xf0) + 0x50);
                uVar24 = uVar12 + 0x20 & (uVar12 ^ 0xffffffffffffffff);
                uVar12 = *(ulong *)(unaff_x22 + 0x218);
                do {
                  if (*(long *)(lVar20 + 0x10) < lVar17) {
                    /* WARNING: Does not return */
                    pcVar34 = (code *)SoftwareBreakpoint(1,0x1004085b0);
                    (*pcVar34)();
                  }
                  lVar17 = lVar17 + -1;
                  uVar22 = *(ulong *)(unaff_x22 + 0x160);
                  uVar36 = *(undefined8 *)(unaff_x22 + 0x100);
                  uVar26 = *(undefined8 *)(unaff_x22 + 0xd8);
                  uVar25 = *(undefined8 *)(unaff_x22 + 0xe0);
                  uVar15 = *(undefined8 *)(unaff_x22 + 0xd0);
                  lVar27 = *(long *)(*(long *)(unaff_x22 + 0xf0) + 0x48);
                  FUN_100009368(lVar20 + uVar24 + lVar27 * lVar17,uVar36,FUN_100344010);
                  FUN_100410548(uVar22,uVar36,uVar15,uVar26,uVar25);
                  if ((uVar22 & 1) == 0) {
                    puVar18 = *(ulong **)(unaff_x22 + 0x150);
                    lVar29 = *(long *)(unaff_x22 + 0x138);
                    uVar26 = *(undefined8 *)(unaff_x22 + 0xf8);
                    FUN_100009368(*(undefined8 *)(unaff_x22 + 0x160),puVar18,FUN_100413790);
                    lVar29 = (long)*(int *)(lVar29 + 0x14);
                    FUN_100009368((long)puVar18 + lVar29,uVar26,FUN_100344010);
                    uVar30 = *puVar18;
                    uVar22 = uVar30;
                    _swift_isUniquelyReferenced_nonNull_native();
                    uVar6 = uVar30;
                    if ((uVar22 & 1) == 0) {
                      uVar6 = 0;
                      thunk_FUN_1003355e4(0,*(long *)(uVar30 + 0x10) + 1,1,uVar30);
                    }
                    uVar22 = *(ulong *)(uVar6 + 0x10);
                    uVar30 = uVar6;
                    if (*(ulong *)(uVar6 + 0x18) >> 1 <= uVar22) {
                      uVar30 = (ulong)(1 < *(ulong *)(uVar6 + 0x18));
                      thunk_FUN_1003355e4(uVar30,uVar22 + 1,1,uVar6);
                    }
                    uVar26 = *(undefined8 *)(unaff_x22 + 0x148);
                    puVar3 = *(ulong **)(unaff_x22 + 0x150);
                    uVar25 = *(undefined8 *)(unaff_x22 + 0xf8);
                    uVar36 = *(undefined8 *)(unaff_x22 + 0x100);
                    *(ulong *)(uVar30 + 0x10) = uVar22 + 1;
                    FUN_100014e4c(uVar25,uVar30 + uVar24 + uVar22 * lVar27,FUN_100344010);
                    *puVar3 = uVar30;
                    FUN_1003ba258(uVar36,(long)puVar18 + lVar29);
                    FUN_100009368(puVar3,uVar26,FUN_100413790);
                    uVar22 = *(ulong *)(uVar12 + 0x10);
                    uVar6 = uVar12;
                    if (*(ulong *)(uVar12 + 0x18) >> 1 <= uVar22) {
                      uVar6 = (ulong)(1 < *(ulong *)(uVar12 + 0x18));
                      FUN_100335850(uVar6,uVar22 + 1,1,uVar12);
                    }
                    bVar5 = *(byte *)(unaff_x22 + 0x278);
                    lVar27 = *(long *)(unaff_x22 + 0x170);
                    uVar26 = *(undefined8 *)(unaff_x22 + 0x148);
                    uVar25 = *(undefined8 *)(unaff_x22 + 0x150);
                    *(ulong *)(uVar6 + 0x10) = uVar22 + 1;
                    FUN_100014e4c(uVar26,uVar6 + ((ulong)bVar5 + 0x20 &
                                                 ((ulong)bVar5 ^ 0xffffffffffffffff)) +
                                         lVar27 * uVar22,FUN_100413790);
                    FUN_100014e90(uVar25,FUN_100413790);
                    uVar12 = uVar6;
                  }
                  FUN_100014e90(*(undefined8 *)(unaff_x22 + 0x100),FUN_100344010);
                } while (lVar17 != 0);
                _swift_bridgeObjectRelease();
                puVar8 = PTR___swiftEmptyArrayStorage_1007028e8;
              }
            }
            FUN_100014e90(*(undefined8 *)(unaff_x22 + 0x160),FUN_100413790);
            lVar20 = *(long *)(uVar12 + 0x10);
          } while (lVar20 != 0);
        }
        uVar36 = *(undefined8 *)(unaff_x22 + 0x210);
        uVar25 = *(undefined8 *)(unaff_x22 + 0x1c0);
        uVar15 = *(undefined8 *)(unaff_x22 + 400);
        uVar26 = *(undefined8 *)(unaff_x22 + 200);
        lVar20 = *(long *)(unaff_x22 + 0xd0);
        _swift_bridgeObjectRelease(uVar12);
        _swift_bridgeObjectRelease(uVar25);
        _swift_bridgeObjectRelease(uVar15);
        _swift_bridgeObjectRelease(uVar36);
        _swift_bridgeObjectRelease(uVar26);
        if (lVar20 != 0) {
          uVar25 = *(undefined8 *)(unaff_x22 + 0x168);
          pcVar34 = *(code **)(unaff_x22 + 0xd0);
          FUN_100009368(*(undefined8 *)(unaff_x22 + 0xc0),uVar25,FUN_100344010);
          uVar26 = 0;
          FUN_1003edcf0(0);
          _swift_storeEnumTagMultiPayload(uVar25,uVar26,9);
          (*pcVar34)(uVar25);
          FUN_100014e90(uVar25,FUN_1003f04d4);
        }
        goto LAB_100407794;
      }
      if (DAT_100772d40 != -1) {
        _swift_once(&DAT_100772d40,FUN_1003eb418);
      }
      uVar26 = DAT_100783940;
      *(undefined8 *)(unaff_x22 + 0x1f0) = DAT_100783940;
      iVar19 = DAT_100776080;
      plVar7 = (long *)(ulong)DAT_100776084;
      _swift_retain(uVar26);
      _swift_task_alloc();
      pcVar34 = FUN_10040b96c;
      *(long **)(unaff_x22 + 0x1f8) = plVar7;
    }
    *plVar7 = unaff_x22;
    plVar7[1] = (long)pcVar34;
    if (*(long *)PTR____stack_chk_guard_1006fe318 == lVar9) {
      (*(code *)((long)&DAT_100776080 + (long)iVar19))(uVar26);
      return;
    }
  }
  else {
    lVar17 = *(long *)(unaff_x22 + 0xd0);
    _swift_bridgeObjectRelease(puVar8);
    if (lVar17 != 0) {
      lVar17 = *(long *)(unaff_x22 + 0x168);
      pcVar1 = *(code **)(unaff_x22 + 0xd0);
      uVar26 = *(undefined8 *)(unaff_x22 + 0xc0);
      (*pcVar34)(uVar22,lVar20);
      FUN_100009368(uVar26,lVar17,FUN_100344010);
      lVar20 = 0;
      FUN_1003f2594();
      *(ulong *)(lVar17 + *(int *)(lVar20 + 0x14)) = uVar22;
      uVar26 = 0;
      FUN_1003edcf0(0);
      _swift_storeEnumTagMultiPayload(lVar17,uVar26,0);
      (*pcVar1)(lVar17);
      FUN_100014e90(lVar17,FUN_1003f04d4);
    }
    local_b0 = PTR___swiftEmptyArrayStorage_1007028e8;
LAB_100407794:
    uVar26 = *(undefined8 *)(unaff_x22 + 0x160);
    uVar25 = *(undefined8 *)(unaff_x22 + 0x150);
    uVar15 = *(undefined8 *)(unaff_x22 + 0x158);
    uVar23 = *(undefined8 *)(unaff_x22 + 0x148);
    uVar36 = *(undefined8 *)(unaff_x22 + 0x128);
    uVar37 = *(undefined8 *)(unaff_x22 + 0x130);
    uVar31 = *(undefined8 *)(unaff_x22 + 0x120);
    uVar32 = *(undefined8 *)(unaff_x22 + 0x118);
    uVar35 = *(undefined8 *)(unaff_x22 + 0x110);
    uVar10 = *(undefined8 *)(unaff_x22 + 0x108);
    uVar13 = *(undefined8 *)(unaff_x22 + 0x100);
    uVar11 = *(undefined8 *)(unaff_x22 + 0xf8);
    _swift_task_dealloc(*(undefined8 *)(unaff_x22 + 0x168));
    _swift_task_dealloc(uVar26);
    _swift_task_dealloc(uVar15);
    _swift_task_dealloc(uVar25);
    _swift_task_dealloc(uVar23);
    _swift_task_dealloc(uVar37);
    _swift_task_dealloc(uVar36);
    _swift_task_dealloc(uVar31);
    _swift_task_dealloc(uVar32);
    _swift_task_dealloc(uVar35);
    _swift_task_dealloc(uVar10);
    _swift_task_dealloc(uVar13);
    _swift_task_dealloc(uVar11);
    if (*(long *)PTR____stack_chk_guard_1006fe318 == lVar9) {
                    /* WARNING: Could not recover jumptable at 0x000100407880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(unaff_x22 + 8))(local_b0,1);
      return;
    }
  }
LAB_1004087d4:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

