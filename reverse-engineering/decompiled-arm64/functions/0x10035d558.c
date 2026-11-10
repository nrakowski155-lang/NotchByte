// rea decompile_all
// name: FUN_10035d558
// address: 0x10035d558
// body: available
// range: 0x10035d558-0x10035da8b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10035d558(long *param_1,undefined8 param_2,long *param_3,long param_4,ulong param_5)

{
  long *plVar1;
  undefined8 *puVar2;
  code *pcVar3;
  bool bVar4;
  uint uVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  ulong *puVar14;
  ulong *puVar15;
  long unaff_x21;
  long lVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  undefined8 uVar20;
  ulong uVar21;
  undefined8 uVar22;
  ulong uVar23;
  undefined8 uVar24;
  ulong uVar25;
  ulong uVar26;
  undefined *local_58;
  
  lVar13 = param_3[1];
  local_58 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (lVar13 < 1) {
    _swift_bridgeObjectRetain_n(param_5,2);
  }
  else {
    lVar17 = *param_3;
    _swift_bridgeObjectRetain_n(param_5,2);
    lVar12 = 0;
    do {
      lVar16 = lVar12 + 1;
      if (lVar16 < lVar13) {
        plVar1 = (long *)(lVar17 + lVar16 * 0x10);
        lVar16 = *plVar1;
        if (lVar16 < 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x10035da2c);
          (*pcVar3)();
        }
        lVar9 = plVar1[1];
        if (lVar9 < 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x10035da30);
          (*pcVar3)();
        }
        puVar14 = (ulong *)(lVar17 + lVar12 * 0x10);
        if ((long)*puVar14 < 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x10035da34);
          (*pcVar3)();
        }
        uVar18 = *(ulong *)(param_5 + 0x10);
        if ((((long)uVar18 < (long)puVar14[1] || uVar18 < *puVar14) || (long)uVar18 < lVar16) ||
            (long)uVar18 < lVar9) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x10035da38);
          (*pcVar3)();
        }
        if ((long)puVar14[1] < 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x10035da3c);
          (*pcVar3)();
        }
        uVar21 = param_5;
        _swift_bridgeObjectRetain();
        FUN_100430918();
        _swift_bridgeObjectRelease(param_5);
        lVar17 = lVar12 + 2;
        lVar16 = lVar17;
        if (lVar17 < lVar13) {
          puVar14 = puVar14 + 5;
          do {
            if ((long)puVar14[-1] < 0) {
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1,0x10035da14);
              (*pcVar3)();
            }
            if ((long)*puVar14 < 0) {
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1,0x10035da18);
              (*pcVar3)();
            }
            if ((long)puVar14[-3] < 0) {
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1,0x10035da1c);
              (*pcVar3)();
            }
            if ((((long)uVar18 < (long)puVar14[-1] || (long)uVar18 < (long)*puVar14) ||
                uVar18 < puVar14[-3]) || (long)uVar18 < (long)puVar14[-2]) {
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1,0x10035da20);
              (*pcVar3)();
            }
            if ((long)puVar14[-2] < 0) {
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1,0x10035da24);
              (*pcVar3)();
            }
            uVar23 = param_5;
            _swift_bridgeObjectRetain();
            uVar5 = (uint)uVar23;
            FUN_100430918();
            _swift_bridgeObjectRelease(param_5);
            lVar16 = lVar17;
            if ((((uint)uVar21 ^ uVar5) & 1) != 0) break;
            puVar14 = puVar14 + 2;
            lVar17 = lVar17 + 1;
            lVar16 = lVar13;
          } while (lVar13 != lVar17);
        }
        if ((uVar21 & 1) != 0) {
          if (lVar16 < lVar12) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x10035da4c);
            (*pcVar3)();
          }
          if (lVar12 < lVar16) {
            lVar9 = *param_3;
            puVar11 = (undefined8 *)(lVar9 + lVar12 * 0x10);
            lVar17 = lVar16;
            lVar13 = lVar12;
            puVar2 = (undefined8 *)(lVar9 + lVar16 * 0x10);
            do {
              puVar10 = puVar2 + -2;
              lVar17 = lVar17 + -1;
              if (lVar13 != lVar17) {
                if (lVar9 == 0) {
                  _swift_bridgeObjectRelease_n(param_5,2);
                    /* WARNING: Does not return */
                  pcVar3 = (code *)SoftwareBreakpoint(1,0x10035da6c);
                  (*pcVar3)();
                }
                uVar22 = puVar11[1];
                uVar20 = *puVar11;
                uVar24 = *puVar10;
                puVar11[1] = puVar2[-1];
                *puVar11 = uVar24;
                puVar2[-1] = uVar22;
                *puVar10 = uVar20;
              }
              lVar13 = lVar13 + 1;
              puVar11 = puVar11 + 2;
              puVar2 = puVar10;
            } while (lVar13 < lVar17);
          }
        }
      }
      lVar13 = param_3[1];
      lVar9 = lVar16;
      if (lVar16 < lVar13) {
        if (SBORROW8(lVar16,lVar12)) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x10035da40);
          (*pcVar3)();
        }
        if (lVar16 - lVar12 < param_4) {
          if (SCARRY8(lVar12,param_4)) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x10035da44);
            (*pcVar3)();
          }
          lVar17 = lVar12 + param_4;
          if (lVar13 <= lVar12 + param_4) {
            lVar17 = lVar13;
          }
          if (lVar17 < lVar12) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x10035da48);
            (*pcVar3)();
          }
          if (lVar16 != lVar17) {
            lVar13 = *param_3;
            uVar18 = *(ulong *)(param_5 + 0x10);
            puVar14 = (ulong *)(lVar13 + lVar16 * 0x10 + -0x10);
            lVar19 = lVar12 - lVar16;
            do {
              puVar15 = (ulong *)(lVar13 + lVar16 * 0x10);
              uVar23 = puVar15[1];
              uVar21 = *puVar15;
              puVar15 = puVar14;
              lVar9 = lVar19;
              do {
                if ((long)uVar21 < 0) {
                    /* WARNING: Does not return */
                  pcVar3 = (code *)SoftwareBreakpoint(1,0x10035da00);
                  (*pcVar3)();
                }
                if ((long)uVar23 < 0) {
                    /* WARNING: Does not return */
                  pcVar3 = (code *)SoftwareBreakpoint(1,0x10035da04);
                  (*pcVar3)();
                }
                if ((long)*puVar15 < 0) {
                    /* WARNING: Does not return */
                  pcVar3 = (code *)SoftwareBreakpoint(1,0x10035da08);
                  (*pcVar3)();
                }
                if (((long)uVar18 < (long)uVar21) ||
                   (((long)uVar18 < (long)uVar23 || uVar18 < *puVar15) ||
                    (long)uVar18 < (long)puVar15[1])) {
                    /* WARNING: Does not return */
                  pcVar3 = (code *)SoftwareBreakpoint(1,0x10035da0c);
                  (*pcVar3)();
                }
                if ((long)puVar15[1] < 0) {
                    /* WARNING: Does not return */
                  pcVar3 = (code *)SoftwareBreakpoint(1,0x10035da10);
                  (*pcVar3)();
                }
                uVar21 = param_5;
                _swift_bridgeObjectRetain();
                FUN_100430918();
                _swift_bridgeObjectRelease(param_5);
                if ((uVar21 & 1) == 0) break;
                if (lVar13 == 0) {
                  _swift_bridgeObjectRelease_n(param_5,2);
                    /* WARNING: Does not return */
                  pcVar3 = (code *)SoftwareBreakpoint(1,0x10035da5c);
                  (*pcVar3)();
                }
                uVar26 = puVar15[1];
                uVar25 = *puVar15;
                uVar23 = puVar15[3];
                uVar21 = puVar15[2];
                puVar15[1] = uVar23;
                *puVar15 = uVar21;
                puVar15[3] = uVar26;
                puVar15[2] = uVar25;
                bVar4 = lVar9 != -1;
                lVar9 = lVar9 + 1;
                puVar15 = puVar15 + -2;
              } while (bVar4);
              lVar16 = lVar16 + 1;
              puVar14 = puVar14 + 2;
              lVar19 = lVar19 + -1;
              lVar9 = lVar17;
            } while (lVar16 != lVar17);
          }
        }
      }
      puVar8 = local_58;
      if (lVar9 < lVar12) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x10035da28);
        (*pcVar3)();
      }
      puVar6 = local_58;
      _swift_isUniquelyReferenced_nonNull_native();
      puVar7 = puVar8;
      if (((ulong)puVar6 & 1) == 0) {
        puVar7 = (undefined *)0x0;
        FUN_10035c728(0,*(long *)(puVar8 + 0x10) + 1,1,puVar8,
                      PTR__swift_bridgeObjectRelease_100702968);
      }
      uVar18 = *(ulong *)(puVar7 + 0x10);
      puVar8 = puVar7;
      if (*(ulong *)(puVar7 + 0x18) >> 1 <= uVar18) {
        puVar8 = (undefined *)(ulong)(1 < *(ulong *)(puVar7 + 0x18));
        FUN_10035c728(puVar8,uVar18 + 1,1,puVar7,PTR__swift_bridgeObjectRelease_100702968);
      }
      *(ulong *)(puVar8 + 0x10) = uVar18 + 1;
      *(long *)(puVar8 + uVar18 * 0x10 + 0x20) = lVar12;
      *(long *)(puVar8 + uVar18 * 0x10 + 0x28) = lVar9;
      lVar13 = *param_1;
      local_58 = puVar8;
      if (lVar13 == 0) {
        _swift_bridgeObjectRelease_n(param_5,2);
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x10035da7c);
        (*pcVar3)();
      }
      _swift_bridgeObjectRetain(param_5);
      FUN_10035d0e0(&local_58,lVar13,param_3,param_5);
      _swift_bridgeObjectRelease(param_5);
      if (unaff_x21 != 0) goto LAB_10035d9c0;
      lVar17 = *param_3;
      lVar13 = param_3[1];
      lVar12 = lVar9;
    } while (lVar9 < lVar13);
  }
  lVar13 = *param_1;
  if (lVar13 == 0) {
    _swift_bridgeObjectRelease_n(param_5,2);
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x10035da8c);
    (*pcVar3)();
  }
  _swift_bridgeObjectRetain(param_5);
  FUN_10035d3d0(&local_58,lVar13,param_3,param_5);
  _swift_bridgeObjectRelease(param_5);
LAB_10035d9c0:
  puVar8 = local_58;
  _swift_bridgeObjectRelease_n(param_5,2);
  _swift_bridgeObjectRelease(puVar8);
  return;
}

