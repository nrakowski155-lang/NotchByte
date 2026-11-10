// rea decompile_all
// name: FUN_100464404
// address: 0x100464404
// body: available
// range: 0x100464404-0x1004650bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100464404(ulong *param_1,ulong *param_2)

{
  long lVar1;
  char cVar2;
  byte bVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  code *pcVar6;
  bool bVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong *puVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong *puVar23;
  ulong *puVar24;
  long *plVar25;
  long lVar26;
  ulong uVar27;
  ulong uVar28;
  undefined8 uVar29;
  undefined *puVar30;
  ulong uVar31;
  byte bVar32;
  ulong uVar33;
  ulong uVar34;
  ulong *puVar35;
  ulong local_b8;
  ulong local_b0;
  ulong uStack_a8;
  byte local_a0;
  undefined *local_98;
  ulong *local_90;
  ulong *puStack_88;
  char local_80;
  undefined *local_78;
  
  uVar28 = *param_2;
  uVar20 = param_2[1];
  cVar2 = (char)param_2[2];
  uVar27 = param_2[3];
  if (cVar2 == '\0') {
    if (uVar28 == 0 && uVar20 == 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1,0x10046509c);
      (*pcVar6)();
    }
  }
  else if ((cVar2 != '\x01') && (*(long *)(uVar27 + 0x10) == 0)) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(1,0x100464450);
    (*pcVar6)();
  }
  uVar33 = *param_1;
  uVar9 = param_1[1];
  uVar10 = param_1[2];
  uVar34 = param_1[3];
  uVar8 = uVar33;
  FUN_100461618(uVar33,uVar9,(char)uVar10,uVar34,uVar28,uVar20,cVar2,uVar27);
  if (uVar8 == 0xffffffffffffffff) {
    _swift_bridgeObjectRelease(uVar27);
    *param_1 = 0;
    param_1[1] = 0;
    puVar30 = PTR___swiftEmptyArrayStorage_1007028e8;
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[3] = (ulong)puVar30;
    *param_2 = uVar33;
    param_2[1] = uVar9;
    *(char *)(param_2 + 2) = (char)uVar10;
    param_2[3] = uVar34;
    return;
  }
  if (cVar2 == '\0') {
    if ((uVar20 != 0) || (uVar28 == 0)) goto LAB_100464508;
LAB_10046465c:
    FUN_1004637fc();
    _swift_bridgeObjectRelease(uVar27);
    *param_2 = uVar28;
    param_2[1] = 0;
    *(undefined1 *)(param_2 + 2) = 0;
    param_2[3] = (ulong)PTR___swiftEmptyArrayStorage_1007028e8;
  }
  else {
    if (cVar2 == '\x01') {
      if (SBORROW8(uVar20,uVar28)) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x100465098);
        (*pcVar6)();
      }
      if (uVar20 - uVar28 == 1) {
LAB_100464574:
        if (SBORROW8(uVar20,uVar28)) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x1004650a0);
          (*pcVar6)();
        }
        if ((long)(uVar20 - uVar28) < 1) {
          uVar28 = 0;
          goto LAB_10046465c;
        }
        if ((long)uVar28 < 0) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x1004650a4);
          (*pcVar6)();
        }
        if (*(ulong *)(uVar27 + 0x10) <= uVar28) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x1004650a8);
          (*pcVar6)();
        }
        uVar33 = uVar27 + uVar28 * 8;
LAB_10046459c:
        uVar28 = *(ulong *)(uVar33 + 0x20);
        goto LAB_10046465c;
      }
    }
    else if (*(long *)(uVar27 + 0x10) == 1) {
      uVar33 = uVar27;
      if (cVar2 != '\x02') goto LAB_100464574;
      goto LAB_10046459c;
    }
LAB_100464508:
    FUN_1004776ac(uVar28,uVar20,cVar2,uVar27);
    FUN_100467434(param_2,uVar28);
    FUN_100467434(param_1,uVar28);
    local_90 = (ulong *)0x0;
    puStack_88 = (ulong *)0x0;
    local_80 = '\0';
    local_78 = PTR___swiftEmptyArrayStorage_1007028e8;
    uVar20 = *param_2;
    uVar27 = param_2[1];
    bVar3 = (byte)param_2[2];
    puVar30 = (undefined *)param_2[3];
    if (bVar3 == 0) {
      uVar33 = (ulong)(uVar20 != 0);
      if (uVar27 != 0) {
        uVar33 = 2;
      }
    }
    else if (bVar3 == 1) {
      uVar33 = uVar27 - uVar20;
      if (SBORROW8(uVar27,uVar20)) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x100464574);
        (*pcVar6)();
      }
    }
    else {
      uVar33 = *(ulong *)(puVar30 + 0x10);
    }
    uVar9 = uVar33 - 1;
    if (SBORROW8(uVar33,1)) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1,0x10046506c);
      (*pcVar6)();
    }
    FUN_10045a5ec(uVar9,uVar20,uVar27,bVar3,puVar30);
    uVar10 = uVar33 - 2;
    if (SBORROW8(uVar33,2)) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1,0x100465070);
      (*pcVar6)();
    }
    FUN_10045a5ec(uVar10,uVar20,uVar27,bVar3,puVar30);
    local_b0 = 0;
    uStack_a8 = 0;
    local_a0 = 0;
    local_98 = PTR___swiftEmptyArrayStorage_1007028e8;
    uVar8 = *param_1;
    uVar34 = param_1[1];
    if ((char)param_1[2] == '\0') {
      if (uVar34 == 0) {
        uVar21 = (ulong)(uVar8 != 0);
      }
      else {
        uVar21 = 2;
      }
    }
    else if ((char)param_1[2] == '\x01') {
      uVar21 = uVar34 - uVar8;
      if (SBORROW8(uVar34,uVar8)) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x100464640);
        (*pcVar6)();
      }
    }
    else {
      uVar21 = *(ulong *)(param_1[3] + 0x10);
    }
    if ((long)uVar21 < (long)uVar33) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1,0x100465074);
      (*pcVar6)();
    }
    bVar32 = 0;
    bVar7 = true;
    puVar12 = PTR___swiftEmptyArrayStorage_1007028e8;
    uVar8 = 0;
    do {
      uVar34 = uVar21;
      if (!bVar7) {
        if ((long)uVar8 <= (long)uVar33) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x100464f84);
          (*pcVar6)();
        }
        uVar34 = uVar8 - 1;
      }
      if ((long)uVar34 < 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x100464f38);
        (*pcVar6)();
      }
      uVar8 = *param_1;
      uVar16 = param_1[1];
      cVar2 = (char)param_1[2];
      uVar31 = param_1[3];
      if (cVar2 == '\0') {
        if ((long)uVar34 < 3) {
          if (uVar34 != 2) {
            if (uVar34 == 0) goto LAB_1004650b0;
            if (uVar34 == 1) goto LAB_1004650b4;
LAB_100464890:
            uVar15 = 0;
            uVar17 = 0;
            goto LAB_100464898;
          }
          uVar15 = 0;
          uVar17 = uVar16;
          uVar18 = uVar8;
        }
        else {
          if (uVar34 != 3) goto LAB_100464890;
          uVar15 = 0;
          uVar17 = 0;
          uVar18 = uVar16;
        }
      }
      else {
        if (cVar2 == '\x01') {
          if (SBORROW8(uVar16,uVar8)) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x100464fa4);
            (*pcVar6)();
          }
          if ((long)(uVar16 - uVar8) <= (long)uVar34) goto LAB_1004647b4;
          uVar17 = uVar8 + uVar34;
          if (SCARRY8(uVar8,uVar34)) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x100465010);
            (*pcVar6)();
          }
          if ((long)uVar17 < 0) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x100465014);
            (*pcVar6)();
          }
          if (*(ulong *)(uVar31 + 0x10) <= uVar17) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x10046501c);
            (*pcVar6)();
          }
LAB_1004647a8:
          uVar15 = *(ulong *)(uVar31 + uVar17 * 8 + 0x20);
        }
        else {
          uVar17 = uVar34;
          if (uVar34 < *(ulong *)(uVar31 + 0x10)) goto LAB_1004647a8;
LAB_1004647b4:
          uVar15 = 0;
        }
        if (uVar34 == 0) {
LAB_1004650b0:
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x1004650b4);
          (*pcVar6)();
        }
        uVar17 = uVar34 - 1;
        if (cVar2 == '\x02') {
          if (*(ulong *)(uVar31 + 0x10) < uVar34) goto LAB_1004647e8;
LAB_100464824:
          uVar17 = *(ulong *)(uVar31 + uVar17 * 8 + 0x20);
        }
        else {
          if (SBORROW8(uVar16,uVar8)) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x100464fa8);
            (*pcVar6)();
          }
          if ((long)uVar34 <= (long)(uVar16 - uVar8)) {
            bVar7 = SCARRY8(uVar8,uVar17);
            uVar17 = uVar8 + uVar17;
            if (bVar7) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x100465018);
              (*pcVar6)();
            }
            if ((long)uVar17 < 0) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x100465020);
              (*pcVar6)();
            }
            if (*(ulong *)(uVar31 + 0x10) <= uVar17) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x100465028);
              (*pcVar6)();
            }
            goto LAB_100464824;
          }
LAB_1004647e8:
          uVar17 = 0;
        }
        if (uVar34 == 1) {
LAB_1004650b4:
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x1004650b8);
          (*pcVar6)();
        }
        uVar18 = uVar34 - 2;
        if (cVar2 == '\x02') {
          if (uVar18 < *(ulong *)(uVar31 + 0x10)) {
LAB_100464878:
            uVar18 = *(ulong *)(uVar31 + uVar18 * 8 + 0x20);
            goto LAB_10046489c;
          }
        }
        else {
          if (SBORROW8(uVar16,uVar8)) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x100464fac);
            (*pcVar6)();
          }
          if ((long)uVar18 < (long)(uVar16 - uVar8)) {
            bVar7 = SCARRY8(uVar8,uVar18);
            uVar18 = uVar8 + uVar18;
            if (bVar7) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x100465024);
              (*pcVar6)();
            }
            if ((long)uVar18 < 0) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x10046502c);
              (*pcVar6)();
            }
            if (*(ulong *)(uVar31 + 0x10) <= uVar18) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x100465030);
              (*pcVar6)();
            }
            goto LAB_100464878;
          }
        }
LAB_100464898:
        uVar18 = 0;
      }
LAB_10046489c:
      if (uVar15 == uVar9) {
        puVar35 = (ulong *)0xffffffffffffffff;
        uVar15 = uVar9 + uVar17;
        if (!CARRY8(uVar9,uVar17)) goto LAB_1004648cc;
      }
      else {
        puVar35 = &local_b8;
        FUN_1004636ac();
        uVar15 = local_b8;
LAB_1004648cc:
        auVar4._8_8_ = 0;
        auVar4._0_8_ = puVar35;
        auVar5._8_8_ = 0;
        auVar5._0_8_ = uVar10;
        uVar17 = SUB168(auVar4 * auVar5,8);
        if ((uVar15 <= uVar17) &&
           (uVar22 = (long)puVar35 * uVar10, uVar15 != uVar17 || uVar18 < uVar22)) {
          if (CARRY8(uVar15,uVar9)) {
            bVar7 = puVar35 == (ulong *)0x0;
            puVar35 = (ulong *)((long)puVar35 - 1);
            if (bVar7) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x100465044);
              (*pcVar6)();
            }
          }
          else {
            if ((uVar22 < uVar10) && (bVar7 = uVar17 == 0, uVar17 = uVar17 - 1, bVar7)) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x10046504c);
              (*pcVar6)();
            }
            if ((uVar17 < uVar15 + uVar9) ||
               ((uVar17 == uVar15 + uVar9 && (uVar22 - uVar10 <= uVar18)))) {
              bVar7 = puVar35 == (ulong *)0x0;
              puVar35 = (ulong *)((long)puVar35 - 1);
              if (bVar7) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1,0x100465048);
                (*pcVar6)();
              }
            }
            else {
              bVar7 = puVar35 < (ulong *)0x2;
              puVar35 = (ulong *)((long)puVar35 - 2);
              if (bVar7) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1,0x100465050);
                (*pcVar6)();
              }
            }
          }
        }
      }
      puVar14 = local_98;
      if (bVar32 < 2) {
        _swift_bridgeObjectRelease(puVar12);
        local_b0 = uVar20;
        uStack_a8 = uVar27;
        local_a0 = bVar3;
        local_98 = puVar30;
        _swift_bridgeObjectRetain(puVar30);
      }
      else {
        puVar12 = local_98;
        _swift_isUniquelyReferenced_nonNull_native();
        if (((ulong)puVar12 & 1) == 0) {
          puVar12 = (undefined *)0x0;
          FUN_10046b870(0,*(ulong *)(puVar14 + 0x18) >> 1);
          _swift_bridgeObjectRelease(puVar14);
        }
        else {
          uVar29 = *(undefined8 *)(puVar14 + 0x10);
          puVar11 = puVar14;
          _swift_isUniquelyReferenced_nonNull_native();
          puVar12 = puVar14;
          if (((ulong)puVar11 & 1) == 0) {
            puVar12 = (undefined *)0x0;
            FUN_10046b678(0,uVar29,1,puVar14);
            local_98 = puVar12;
          }
          FUN_1004671f8(&local_b0,0,uVar29,0);
        }
        local_98 = puVar12;
        _swift_bridgeObjectRetain(puVar30);
        FUN_10046a0b4(uVar20,uVar27,bVar3,puVar30);
      }
      FUN_10046a690(puVar35);
      puVar12 = local_98;
      bVar32 = local_a0;
      uVar18 = uStack_a8;
      uVar17 = local_b0;
      puVar24 = (ulong *)(uVar34 - uVar33);
      if (SBORROW8(uVar34,uVar33)) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x100464f3c);
        (*pcVar6)();
      }
      if (SCARRY8(uVar34,1)) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x100464f40);
        (*pcVar6)();
      }
      if ((long)(uVar34 + 1) < (long)puVar24) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x100464f44);
        (*pcVar6)();
      }
      puVar19 = puVar24;
      FUN_10045d434(puVar24,uVar34 + 1,uVar8,uVar16,cVar2,uVar31);
      FUN_100461618();
      _swift_bridgeObjectRelease(uVar16);
      if (puVar19 == (ulong *)0xffffffffffffffff) {
        FUN_10045872c(uVar20,uVar27,bVar3,puVar30,puVar24);
        FUN_10047610c(uVar17,uVar18,bVar32,puVar12,puVar24);
        if ((uVar17 & 1) != 0) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x100464f88);
          (*pcVar6)();
        }
        if (puVar35 == (ulong *)0x0) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x100464f8c);
          (*pcVar6)();
        }
        FUN_10045a680((long)puVar35 - 1,puVar24);
      }
      else {
        FUN_10047610c(uVar17,uVar18,bVar32,puVar12,puVar24);
        if (((long)puVar24 < 0) || ((uVar17 & 1) != 0)) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x100464f80);
          (*pcVar6)();
        }
        if (local_80 == '\0') {
          puVar19 = puVar35;
          puVar23 = puStack_88;
          if ((puVar24 != (ulong *)0x0) &&
             (puVar19 = local_90, puVar23 = puVar35, puVar24 != (ulong *)0x1)) goto LAB_100464ce8;
          puStack_88 = puVar23;
          local_90 = puVar19;
          local_80 = '\0';
        }
        else if (local_80 == '\x01') {
          if (SBORROW8((long)puStack_88,(long)local_90)) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x100465000);
            (*pcVar6)();
          }
          if ((long)puVar24 < (long)puStack_88 - (long)local_90) {
            FUN_10045cde4();
            puVar14 = local_78;
            if (*(ulong **)(local_78 + 0x10) <= puVar24) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x100465038);
              (*pcVar6)();
            }
            puVar11 = local_78;
            _swift_isUniquelyReferenced_nonNull_native();
            if (((ulong)puVar11 & 1) == 0) {
              FUN_10046b8e8();
            }
            puVar19 = *(ulong **)(puVar14 + 0x10);
            if (puVar19 <= puVar24) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(1,0x100465040);
              (*pcVar6)();
            }
            puVar11 = puVar14 + 0x20;
            *(ulong **)(puVar11 + (long)puVar24 * 8) = puVar35;
            local_78 = puVar14;
            if (((puVar35 == (ulong *)0x0) && (puVar24 == (ulong *)((long)puVar19 - 1U))) &&
               (local_80 != '\0')) {
              if (local_80 == '\x01') {
                puVar35 = puStack_88;
                if ((long)local_90 < (long)puStack_88) {
                  puVar24 = (ulong *)((long)puStack_88 - 1);
                  if (puVar19 <= puVar24) {
                    /* WARNING: Does not return */
                    pcVar6 = (code *)SoftwareBreakpoint(1,0x100465068);
                    (*pcVar6)();
                  }
                  if ((*(long *)(puVar11 + (long)puVar24 * 8) == 0) &&
                     (puVar35 = puVar24, (long)local_90 < (long)puVar24)) {
                    if (puVar19 <= (ulong *)((long)puStack_88 - 2U)) {
                    /* WARNING: Does not return */
                      pcVar6 = (code *)SoftwareBreakpoint(1,0x1004650b0);
                      (*pcVar6)();
                    }
                    if (*(long *)(puVar11 + (long)((long)puStack_88 - 2U) * 8) == 0) {
                      plVar25 = (long *)(puVar14 + (long)puStack_88 * 8 + 8);
                      do {
                        puVar23 = (ulong *)((long)puVar24 - 1);
                        puVar35 = local_90;
                        if ((long)puVar23 <= (long)local_90) break;
                        if (puVar19 <= (ulong *)((long)puVar24 - 2U)) {
                    /* WARNING: Does not return */
                          pcVar6 = (code *)SoftwareBreakpoint(1,0x100465060);
                          (*pcVar6)();
                        }
                        lVar26 = *plVar25;
                        puVar35 = puVar23;
                        puVar24 = puVar23;
                        plVar25 = plVar25 + -1;
                      } while (lVar26 == 0);
                    }
                  }
                }
                puVar24 = (ulong *)((long)puVar35 - (long)local_90);
                if (SBORROW8((long)puVar35,(long)local_90)) {
                    /* WARNING: Does not return */
                  pcVar6 = (code *)SoftwareBreakpoint(1,0x100465058);
                  (*pcVar6)();
                }
                if (puVar24 == (ulong *)0x2) {
                  if (puVar19 <= local_90) {
                    /* WARNING: Does not return */
                    pcVar6 = (code *)SoftwareBreakpoint(1,0x100465080);
                    (*pcVar6)();
                  }
                  puVar35 = (ulong *)((long)local_90 + 1);
                  if (SCARRY8((long)local_90,1)) {
                    /* WARNING: Does not return */
                    pcVar6 = (code *)SoftwareBreakpoint(1,0x100465090);
                    (*pcVar6)();
                  }
                  if (puVar19 <= puVar35) {
                    /* WARNING: Does not return */
                    pcVar6 = (code *)SoftwareBreakpoint(1,0x100465094);
                    (*pcVar6)();
                  }
LAB_100464e38:
                  puVar24 = *(ulong **)(puVar11 + (long)local_90 * 8);
                  puVar35 = *(ulong **)(puVar11 + (long)puVar35 * 8);
                  local_78 = puVar14;
                  _swift_bridgeObjectRelease(puVar14);
                  local_80 = '\0';
                  local_90 = puVar24;
                  puStack_88 = puVar35;
                  local_78 = PTR___swiftEmptyArrayStorage_1007028e8;
                }
                else {
                  if (puVar24 == (ulong *)0x1) {
                    if (puVar19 <= local_90) {
                    /* WARNING: Does not return */
                      pcVar6 = (code *)SoftwareBreakpoint(1,0x100465088);
                      (*pcVar6)();
                    }
LAB_100464dfc:
                    puVar35 = *(ulong **)(puVar11 + (long)local_90 * 8);
                    local_78 = puVar14;
                    _swift_bridgeObjectRelease(puVar14);
                    local_90 = puVar35;
                  }
                  else {
                    if (puVar24 != (ulong *)0x0) goto LAB_100464b8c;
LAB_100464cd8:
                    local_78 = puVar14;
                    _swift_bridgeObjectRelease(puVar14);
                    local_90 = (ulong *)0x0;
                  }
                  puStack_88 = (ulong *)0x0;
                  local_80 = '\0';
                  local_78 = PTR___swiftEmptyArrayStorage_1007028e8;
                }
              }
              else {
                lVar26 = *(long *)(puVar14 + 0x10) + 2;
                do {
                  if (lVar26 == 2) {
                    /* WARNING: Does not return */
                    pcVar6 = (code *)SoftwareBreakpoint(1,0x100464ffc);
                    (*pcVar6)();
                  }
                  *(long *)(puVar14 + 0x10) = lVar26 + -3;
                } while ((lVar26 + -3 != 0) &&
                        (lVar1 = lVar26 * 8, lVar26 = lVar26 + -1, *(long *)(puVar14 + lVar1) == 0))
                ;
              }
            }
          }
          else {
LAB_100464ce8:
            if (puVar35 != (ulong *)0x0) {
              if (SCARRY8((long)puVar24,1)) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1,0x100465004);
                (*pcVar6)();
              }
              FUN_10045cef4((long)puVar24 + 1);
              lVar26 = (long)puVar24 - (long)*(ulong **)(local_78 + 0x10);
              if (puVar24 < *(ulong **)(local_78 + 0x10)) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1,0x100465008);
                (*pcVar6)();
              }
              if (lVar26 < 0) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1,0x10046500c);
                (*pcVar6)();
              }
              FUN_100469e64(&local_90,lVar26,0);
              puVar14 = local_78;
              puVar11 = local_78;
              _swift_isUniquelyReferenced_nonNull_native();
              puVar13 = puVar14;
              if (((ulong)puVar11 & 1) == 0) {
                puVar13 = (undefined *)0x0;
                FUN_10046b678(0,*(long *)(puVar14 + 0x10) + 1,1,puVar14);
              }
              uVar8 = *(ulong *)(puVar13 + 0x10);
              puVar14 = puVar13;
              if (*(ulong *)(puVar13 + 0x18) >> 1 <= uVar8) {
                puVar14 = (undefined *)(ulong)(1 < *(ulong *)(puVar13 + 0x18));
                FUN_10046b678(puVar14,uVar8 + 1,1,puVar13);
              }
              *(ulong *)(puVar14 + 0x10) = uVar8 + 1;
              *(ulong **)(puVar14 + uVar8 * 8 + 0x20) = puVar35;
              local_78 = puVar14;
            }
          }
        }
        else {
          if (*(ulong **)(local_78 + 0x10) <= puVar24) goto LAB_100464ce8;
          FUN_10045cde4();
          puVar14 = local_78;
          if (*(ulong **)(local_78 + 0x10) <= puVar24) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x100465034);
            (*pcVar6)();
          }
          puVar11 = local_78;
          _swift_isUniquelyReferenced_nonNull_native();
          if (((ulong)puVar11 & 1) == 0) {
            FUN_10046b8e8();
          }
          puVar19 = *(ulong **)(puVar14 + 0x10);
          if (puVar19 <= puVar24) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x10046503c);
            (*pcVar6)();
          }
          puVar11 = puVar14 + 0x20;
          *(ulong **)(puVar11 + (long)puVar24 * 8) = puVar35;
          local_78 = puVar14;
          if (((puVar35 == (ulong *)0x0) && (puVar24 == (ulong *)((long)puVar19 - 1U))) &&
             (local_80 != '\0')) {
            if (local_80 == '\x01') {
              puVar35 = puStack_88;
              if ((long)local_90 < (long)puStack_88) {
                puVar24 = (ulong *)((long)puStack_88 - 1);
                if (puVar19 <= puVar24) {
                    /* WARNING: Does not return */
                  pcVar6 = (code *)SoftwareBreakpoint(1,0x100465064);
                  (*pcVar6)();
                }
                if ((*(long *)(puVar11 + (long)puVar24 * 8) == 0) &&
                   (puVar35 = puVar24, (long)local_90 < (long)puVar24)) {
                  if (puVar19 <= (ulong *)((long)puStack_88 - 2U)) {
                    /* WARNING: Does not return */
                    pcVar6 = (code *)SoftwareBreakpoint(1,0x1004650ac);
                    (*pcVar6)();
                  }
                  if (*(long *)(puVar11 + (long)((long)puStack_88 - 2U) * 8) == 0) {
                    plVar25 = (long *)(puVar14 + (long)puStack_88 * 8 + 8);
                    do {
                      puVar23 = (ulong *)((long)puVar24 - 1);
                      puVar35 = local_90;
                      if ((long)puVar23 <= (long)local_90) break;
                      if (puVar19 <= (ulong *)((long)puVar24 - 2U)) {
                    /* WARNING: Does not return */
                        pcVar6 = (code *)SoftwareBreakpoint(1,0x10046505c);
                        (*pcVar6)();
                      }
                      lVar26 = *plVar25;
                      puVar35 = puVar23;
                      puVar24 = puVar23;
                      plVar25 = plVar25 + -1;
                    } while (lVar26 == 0);
                  }
                }
              }
              puVar24 = (ulong *)((long)puVar35 - (long)local_90);
              if (SBORROW8((long)puVar35,(long)local_90)) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(1,0x100465054);
                (*pcVar6)();
              }
              if (puVar24 == (ulong *)0x2) {
                if (puVar19 <= local_90) {
                    /* WARNING: Does not return */
                  pcVar6 = (code *)SoftwareBreakpoint(1,0x100465078);
                  (*pcVar6)();
                }
                puVar35 = (ulong *)((long)local_90 + 1);
                if (SCARRY8((long)local_90,1)) {
                    /* WARNING: Does not return */
                  pcVar6 = (code *)SoftwareBreakpoint(1,0x100465084);
                  (*pcVar6)();
                }
                if (puVar19 <= puVar35) {
                    /* WARNING: Does not return */
                  pcVar6 = (code *)SoftwareBreakpoint(1,0x10046508c);
                  (*pcVar6)();
                }
                goto LAB_100464e38;
              }
              if (puVar24 == (ulong *)0x1) {
                if (puVar19 <= local_90) {
                    /* WARNING: Does not return */
                  pcVar6 = (code *)SoftwareBreakpoint(1,0x10046507c);
                  (*pcVar6)();
                }
                goto LAB_100464dfc;
              }
              if (puVar24 == (ulong *)0x0) goto LAB_100464cd8;
LAB_100464b8c:
              if (puVar19 == puVar24) {
                local_90 = (ulong *)0x0;
                puStack_88 = (ulong *)0x0;
                local_80 = '\x02';
              }
              else {
                local_80 = '\x01';
                puStack_88 = puVar35;
              }
            }
            else {
              lVar26 = *(long *)(puVar14 + 0x10) + 2;
              do {
                if (lVar26 == 2) {
                    /* WARNING: Does not return */
                  pcVar6 = (code *)SoftwareBreakpoint(1,0x100464ff8);
                  (*pcVar6)();
                }
                *(long *)(puVar14 + 0x10) = lVar26 + -3;
              } while ((lVar26 + -3 != 0) &&
                      (lVar1 = lVar26 * 8, lVar26 = lVar26 + -1, *(long *)(puVar14 + lVar1) == 0));
            }
          }
        }
      }
      bVar7 = false;
      uVar8 = uVar34;
    } while (uVar34 != uVar33);
    _swift_bridgeObjectRelease(puVar12);
    if ((long)uVar28 < 0) {
      if (SBORROW8(0,uVar28)) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x1004650bc);
        (*pcVar6)();
      }
      FUN_100467434(param_1,-uVar28);
    }
    else {
      uVar20 = *param_1;
      FUN_100476d80(uVar20,param_1[1],(char)param_1[2],param_1[3]);
      if ((long)uVar28 < (long)uVar20) {
        FUN_100471440(uVar28);
      }
      else {
        FUN_10045d140();
      }
    }
    _swift_bridgeObjectRelease(puVar30);
    uVar28 = param_1[2];
    uVar20 = param_1[3];
    uVar27 = *param_1;
    param_2[1] = param_1[1];
    *param_2 = uVar27;
    *(char *)(param_2 + 2) = (char)uVar28;
    param_2[3] = uVar20;
    param_1[1] = (ulong)puStack_88;
    *param_1 = (ulong)local_90;
    *(char *)(param_1 + 2) = local_80;
    param_1[3] = (ulong)local_78;
  }
  return;
}

