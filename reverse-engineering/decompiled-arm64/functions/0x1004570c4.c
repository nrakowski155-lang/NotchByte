// rea decompile_all
// name: FUN_1004570c4
// address: 0x1004570c4
// body: available
// range: 0x1004570c4-0x100457843 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004570c4(long *param_1,undefined8 param_2,long *param_3,long param_4,ulong param_5)

{
  long lVar1;
  long *plVar2;
  byte bVar3;
  byte bVar4;
  ulong *puVar5;
  undefined8 *puVar6;
  code *pcVar7;
  uint uVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  long lVar12;
  ulong uVar13;
  undefined8 *puVar14;
  ulong uVar15;
  long lVar16;
  undefined8 *puVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  long unaff_x21;
  long lVar23;
  long lVar24;
  ulong *puVar25;
  ulong uVar26;
  long lVar27;
  ulong uVar28;
  long lVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  ulong uVar32;
  undefined8 uVar33;
  long local_d0;
  ulong local_c0;
  long lStack_b8;
  ulong local_b0;
  ulong uStack_a8;
  ulong local_a0;
  ulong uStack_98;
  long local_90;
  ulong uStack_88;
  ulong local_80;
  ulong uStack_78;
  undefined1 local_70;
  undefined *local_58;
  
  lVar24 = param_3[1];
  local_58 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (lVar24 < 1) {
    _swift_bridgeObjectRetain_n(param_5,2);
  }
  else {
    lVar21 = *param_3;
    lVar1 = param_5 + 0x20;
    _swift_bridgeObjectRetain_n(param_5,2);
    lVar27 = 0;
    do {
      local_d0 = lVar27 + 1;
      if (local_d0 < lVar24) {
        plVar2 = (long *)(lVar21 + local_d0 * 0x10);
        lVar23 = *plVar2;
        if (lVar23 < 0) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1,0x1004577e4);
          (*pcVar7)();
        }
        lVar12 = plVar2[1];
        if (lVar12 < 0) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1,0x1004577e8);
          (*pcVar7)();
        }
        puVar25 = (ulong *)(lVar21 + lVar27 * 0x10);
        if ((long)*puVar25 < 0) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1,0x1004577ec);
          (*pcVar7)();
        }
        uVar22 = *(ulong *)(param_5 + 0x10);
        if ((((long)uVar22 < (long)puVar25[1] || uVar22 < *puVar25) || (long)uVar22 < lVar23) ||
            (long)uVar22 < lVar12) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1,0x1004577f0);
          (*pcVar7)();
        }
        if ((long)puVar25[1] < 0) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1,0x1004577f4);
          (*pcVar7)();
        }
        uVar32 = param_5;
        _swift_bridgeObjectRetain();
        FUN_100430918();
        _swift_bridgeObjectRelease(param_5);
        local_d0 = lVar27 + 2;
        lVar21 = local_d0;
        if (local_d0 < lVar24) {
          puVar25 = puVar25 + 5;
          do {
            if ((long)puVar25[-1] < 0) {
                    /* WARNING: Does not return */
              pcVar7 = (code *)SoftwareBreakpoint(1,0x1004577c4);
              (*pcVar7)();
            }
            if ((long)*puVar25 < 0) {
                    /* WARNING: Does not return */
              pcVar7 = (code *)SoftwareBreakpoint(1,0x1004577c8);
              (*pcVar7)();
            }
            if ((long)puVar25[-3] < 0) {
                    /* WARNING: Does not return */
              pcVar7 = (code *)SoftwareBreakpoint(1,0x1004577cc);
              (*pcVar7)();
            }
            if ((((long)uVar22 < (long)puVar25[-1] || (long)uVar22 < (long)*puVar25) ||
                uVar22 < puVar25[-3]) || (long)uVar22 < (long)puVar25[-2]) {
                    /* WARNING: Does not return */
              pcVar7 = (code *)SoftwareBreakpoint(1,0x1004577d0);
              (*pcVar7)();
            }
            if ((long)puVar25[-2] < 0) {
                    /* WARNING: Does not return */
              pcVar7 = (code *)SoftwareBreakpoint(1,0x1004577d4);
              (*pcVar7)();
            }
            uVar26 = param_5;
            _swift_bridgeObjectRetain();
            uVar8 = (uint)uVar26;
            FUN_100430918();
            _swift_bridgeObjectRelease(param_5);
            lVar21 = local_d0;
            if ((((uint)uVar32 ^ uVar8) & 1) != 0) break;
            puVar25 = puVar25 + 2;
            local_d0 = local_d0 + 1;
            lVar21 = lVar24;
          } while (lVar24 != local_d0);
        }
        local_d0 = lVar21;
        if ((uVar32 & 1) != 0) {
          if (local_d0 < lVar27) {
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(1,0x100457804);
            (*pcVar7)();
          }
          if (lVar27 < local_d0) {
            lVar23 = *param_3;
            puVar17 = (undefined8 *)(lVar23 + lVar27 * 0x10);
            lVar21 = local_d0;
            lVar24 = lVar27;
            puVar6 = (undefined8 *)(lVar23 + local_d0 * 0x10);
            do {
              puVar14 = puVar6 + -2;
              lVar21 = lVar21 + -1;
              if (lVar24 != lVar21) {
                if (lVar23 == 0) {
                  _swift_bridgeObjectRelease_n(param_5,2);
                    /* WARNING: Does not return */
                  pcVar7 = (code *)SoftwareBreakpoint(1,0x100457824);
                  (*pcVar7)();
                }
                uVar31 = puVar17[1];
                uVar30 = *puVar17;
                uVar33 = *puVar14;
                puVar17[1] = puVar6[-1];
                *puVar17 = uVar33;
                puVar6[-1] = uVar31;
                *puVar14 = uVar30;
              }
              lVar24 = lVar24 + 1;
              puVar17 = puVar17 + 2;
              puVar6 = puVar14;
            } while (lVar24 < lVar21);
          }
        }
      }
      lVar21 = param_3[1];
      lVar24 = local_d0;
      if (local_d0 < lVar21) {
        if (SBORROW8(local_d0,lVar27)) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1,0x1004577f8);
          (*pcVar7)();
        }
        if (local_d0 - lVar27 < param_4) {
          if (SCARRY8(lVar27,param_4)) {
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(1,0x1004577fc);
            (*pcVar7)();
          }
          lVar23 = lVar27 + param_4;
          if (lVar21 <= lVar27 + param_4) {
            lVar23 = lVar21;
          }
          if (lVar23 < lVar27) {
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(1,0x100457800);
            (*pcVar7)();
          }
          if (local_d0 != lVar23) {
            lVar21 = *param_3;
            lVar12 = *(long *)(param_5 + 0x10);
            do {
              puVar25 = (ulong *)(lVar21 + local_d0 * 0x10);
              uVar32 = puVar25[1];
              uVar22 = *puVar25;
              lVar24 = local_d0;
              do {
                if ((long)uVar22 < 0) {
                    /* WARNING: Does not return */
                  pcVar7 = (code *)SoftwareBreakpoint(1,0x100457794);
                  (*pcVar7)();
                }
                if ((long)uVar32 < 0) {
                    /* WARNING: Does not return */
                  pcVar7 = (code *)SoftwareBreakpoint(1,0x100457798);
                  (*pcVar7)();
                }
                lVar29 = lVar24 + -1;
                puVar25 = (ulong *)(lVar21 + lVar29 * 0x10);
                uVar26 = *puVar25;
                if ((long)uVar26 < 0) {
                    /* WARNING: Does not return */
                  pcVar7 = (code *)SoftwareBreakpoint(1,0x10045779c);
                  (*pcVar7)();
                }
                if ((lVar12 < (long)uVar22) ||
                   (uVar28 = puVar25[1],
                   (lVar12 < (long)uVar32 || lVar12 < (long)uVar26) || lVar12 < (long)uVar28)) {
                    /* WARNING: Does not return */
                  pcVar7 = (code *)SoftwareBreakpoint(1,0x1004577a0);
                  (*pcVar7)();
                }
                if ((long)uVar28 < 0) {
                    /* WARNING: Does not return */
                  pcVar7 = (code *)SoftwareBreakpoint(1,0x1004577a4);
                  (*pcVar7)();
                }
                uVar15 = uVar32 << 1 | 1;
                uVar13 = uVar28 << 1 | 1;
                uVar18 = uVar32;
                uVar19 = uVar26;
                if (uVar32 == uVar22) {
LAB_100457420:
                  local_70 = 1;
                  local_c0 = param_5;
                  lStack_b8 = lVar1;
                  local_b0 = uVar22;
                  uStack_a8 = uVar15;
                  local_a0 = uVar18;
                  uStack_98 = param_5;
                  local_90 = lVar1;
                  uStack_88 = uVar26;
                  local_80 = uVar13;
                  uStack_78 = uVar19;
                  _swift_bridgeObjectRetain(param_5);
                  _swift_unknownObjectRetain_n();
                  FUN_100341570(&local_c0);
                  uVar18 = uVar32 - uVar22;
                  if ((long)uVar18 < 0) {
                    /* WARNING: Does not return */
                    pcVar7 = (code *)SoftwareBreakpoint(1,0x1004577ac);
                    (*pcVar7)();
                  }
                  if ((uVar32 == uVar22) || (uVar22 = uVar28, uVar18 <= uVar28 - uVar26)) {
                    uVar22 = uVar26 + uVar18;
                    if (SCARRY8(uVar26,uVar18)) {
                    /* WARNING: Does not return */
                      pcVar7 = (code *)SoftwareBreakpoint(1,0x1004577d8);
                      (*pcVar7)();
                    }
                    if ((long)uVar28 < (long)uVar22) {
                    /* WARNING: Does not return */
                      pcVar7 = (code *)SoftwareBreakpoint(1,0x1004577bc);
                      (*pcVar7)();
                    }
                  }
                  if ((long)uVar22 < (long)uVar26) {
                    /* WARNING: Does not return */
                    pcVar7 = (code *)SoftwareBreakpoint(1,0x1004577b0);
                    (*pcVar7)();
                  }
                  if ((long)uVar28 < (long)uVar26) {
                    /* WARNING: Does not return */
                    pcVar7 = (code *)SoftwareBreakpoint(1,0x1004577b4);
                    (*pcVar7)();
                  }
                  if (uVar22 == uVar28) {
LAB_1004575c0:
                    _swift_bridgeObjectRelease(param_5);
                    break;
                  }
                  if ((long)uVar28 <= (long)uVar22) {
                    /* WARNING: Does not return */
                    pcVar7 = (code *)SoftwareBreakpoint(1,0x1004577b8);
                    (*pcVar7)();
                  }
                  if (*(char *)(lVar1 + uVar22) == '\0') {
                    if (uVar22 + 1 == uVar28) goto LAB_1004575c0;
                    lVar16 = ~uVar22 + uVar28;
                    lVar20 = uVar22 + 0x21;
                    while( true ) {
                      if ((long)uVar28 <= lVar20 + -0x20) {
                    /* WARNING: Does not return */
                        pcVar7 = (code *)SoftwareBreakpoint(1,0x100457790);
                        (*pcVar7)();
                      }
                      if (*(char *)(param_5 + lVar20) != '\0') break;
                      lVar20 = lVar20 + 1;
                      lVar16 = lVar16 + -1;
                      if (lVar16 == 0) goto LAB_1004575c0;
                    }
                  }
                  _swift_bridgeObjectRelease(param_5);
                }
                else {
                  if (uVar32 <= uVar22) {
                    /* WARNING: Does not return */
                    pcVar7 = (code *)SoftwareBreakpoint(1,0x1004577c0);
                    (*pcVar7)();
                  }
                  uVar18 = uVar22 + 1;
                  if (uVar28 == uVar26) goto LAB_100457420;
                  if (uVar28 <= uVar26) {
                    /* WARNING: Does not return */
                    pcVar7 = (code *)SoftwareBreakpoint(1,0x1004577dc);
                    (*pcVar7)();
                  }
                  uVar19 = uVar26 + 1;
                  if (*(byte *)(lVar1 + uVar26) <= *(byte *)(lVar1 + uVar22)) {
                    if (*(byte *)(lVar1 + uVar22) <= *(byte *)(lVar1 + uVar26)) {
                      lVar20 = 0;
                      while ((uVar18 = uVar32, uVar19 = (uVar32 + uVar26) - uVar22,
                             (uVar22 - uVar32) + 1 + lVar20 != 0 &&
                             (uVar18 = ((uVar28 + uVar22) - uVar26) + 1, uVar19 = uVar28,
                             (uVar26 - uVar28) + 1 + lVar20 != 0))) {
                        if ((long)uVar28 <= (long)(uVar26 + lVar20 + 1)) {
                    /* WARNING: Does not return */
                          pcVar7 = (code *)SoftwareBreakpoint(1,0x1004577a8);
                          (*pcVar7)();
                        }
                        bVar3 = *(byte *)(param_5 + 0x21 + uVar22 + lVar20);
                        bVar4 = *(byte *)(param_5 + 0x21 + uVar26 + lVar20);
                        if (bVar3 < bVar4) {
                          uVar18 = uVar22 + lVar20 + 2;
                          uVar19 = uVar26 + lVar20 + 2;
                          goto LAB_1004573e4;
                        }
                        lVar20 = lVar20 + 1;
                        if (bVar4 < bVar3) {
                          uVar18 = uVar22 + lVar20 + 1;
                          uVar19 = uVar26 + lVar20 + 1;
                          goto LAB_1004575f8;
                        }
                      }
                      goto LAB_100457420;
                    }
LAB_1004575f8:
                    local_70 = 0;
                    local_c0 = param_5;
                    lStack_b8 = lVar1;
                    local_b0 = uVar22;
                    uStack_a8 = uVar15;
                    local_a0 = uVar18;
                    uStack_98 = param_5;
                    local_90 = lVar1;
                    uStack_88 = uVar26;
                    local_80 = uVar13;
                    uStack_78 = uVar19;
                    _swift_bridgeObjectRetain(param_5);
                    _swift_unknownObjectRetain();
                    FUN_100341570(&local_c0);
                    break;
                  }
LAB_1004573e4:
                  local_70 = 0;
                  local_c0 = param_5;
                  lStack_b8 = lVar1;
                  local_b0 = uVar22;
                  uStack_a8 = uVar15;
                  local_a0 = uVar18;
                  uStack_98 = param_5;
                  local_90 = lVar1;
                  uStack_88 = uVar26;
                  local_80 = uVar13;
                  uStack_78 = uVar19;
                  _swift_bridgeObjectRetain(param_5);
                  _swift_unknownObjectRetain();
                  FUN_100341570(&local_c0);
                }
                if (lVar21 == 0) {
                  _swift_bridgeObjectRelease_n(param_5,2);
                    /* WARNING: Does not return */
                  pcVar7 = (code *)SoftwareBreakpoint(1,0x100457814);
                  (*pcVar7)();
                }
                puVar5 = (ulong *)(lVar21 + lVar24 * 0x10);
                uVar32 = puVar5[1];
                uVar22 = *puVar5;
                uVar26 = *puVar25;
                puVar5 = (ulong *)(lVar21 + lVar24 * 0x10);
                puVar5[1] = puVar25[1];
                *puVar5 = uVar26;
                puVar25[1] = uVar32;
                *puVar25 = uVar22;
                lVar24 = lVar29;
              } while (lVar29 != lVar27);
              local_d0 = local_d0 + 1;
              lVar24 = lVar23;
            } while (local_d0 != lVar23);
          }
        }
      }
      local_d0 = lVar24;
      puVar11 = local_58;
      if (local_d0 < lVar27) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1,0x1004577e0);
        (*pcVar7)();
      }
      puVar9 = local_58;
      _swift_isUniquelyReferenced_nonNull_native();
      puVar10 = puVar11;
      if (((ulong)puVar9 & 1) == 0) {
        puVar10 = (undefined *)0x0;
        FUN_100455c78(0,*(long *)(puVar11 + 0x10) + 1,1,puVar11);
      }
      uVar22 = *(ulong *)(puVar10 + 0x10);
      puVar11 = puVar10;
      if (*(ulong *)(puVar10 + 0x18) >> 1 <= uVar22) {
        puVar11 = (undefined *)(ulong)(1 < *(ulong *)(puVar10 + 0x18));
        FUN_100455c78(puVar11,uVar22 + 1,1,puVar10);
      }
      *(ulong *)(puVar11 + 0x10) = uVar22 + 1;
      *(long *)(puVar11 + uVar22 * 0x10 + 0x20) = lVar27;
      *(long *)(puVar11 + uVar22 * 0x10 + 0x28) = local_d0;
      lVar24 = *param_1;
      local_58 = puVar11;
      if (lVar24 == 0) {
        _swift_bridgeObjectRelease_n(param_5,2);
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1,0x100457834);
        (*pcVar7)();
      }
      _swift_bridgeObjectRetain(param_5);
      FUN_100456c4c(&local_58,lVar24,param_3,param_5);
      _swift_bridgeObjectRelease(param_5);
      if (unaff_x21 != 0) goto LAB_100457750;
      lVar21 = *param_3;
      lVar24 = param_3[1];
      lVar27 = local_d0;
    } while (local_d0 < lVar24);
  }
  lVar24 = *param_1;
  if (lVar24 == 0) {
    _swift_bridgeObjectRelease_n(param_5,2);
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(1,0x100457844);
    (*pcVar7)();
  }
  _swift_bridgeObjectRetain(param_5);
  FUN_100456f3c(&local_58,lVar24,param_3,param_5);
  _swift_bridgeObjectRelease(param_5);
LAB_100457750:
  puVar11 = local_58;
  _swift_bridgeObjectRelease_n(param_5,2);
  _swift_bridgeObjectRelease(puVar11);
  return;
}

