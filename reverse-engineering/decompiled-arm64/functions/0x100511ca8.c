// rea decompile_all
// name: FUN_100511ca8
// address: 0x100511ca8
// body: available
// range: 0x100511ca8-0x10051200b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100511ca8(long *param_1,undefined8 param_2,long *param_3,long param_4)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  code *pcVar6;
  bool bVar7;
  bool bVar8;
  _StringGuts _Var9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  _StringGuts _Var13;
  long lVar14;
  long lVar15;
  long lVar16;
  long *plVar17;
  undefined8 *puVar18;
  long *plVar19;
  long unaff_x21;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  undefined8 uVar24;
  undefined *local_58;
  
  local_58 = PTR___swiftEmptyArrayStorage_1007028e8;
  lVar20 = param_3[1];
  if (0 < lVar20) {
    lVar22 = 0;
    do {
      lVar15 = lVar22 + 1;
      lVar23 = lVar15;
      if (lVar15 < lVar20) {
        lVar21 = *param_3;
        puVar18 = (undefined8 *)(lVar21 + lVar15 * 0x10);
        _Var9.unknown = (undefined *)*puVar18;
        _Var13.unknown = (undefined *)puVar18[1];
        puVar18 = (undefined8 *)(lVar21 + lVar22 * 0x10);
        puVar12 = (undefined *)*puVar18;
        if (_Var9.unknown == puVar12 && _Var13.unknown == (undefined *)puVar18[1]) {
          lVar23 = lVar22 + 2;
          if (lVar23 < lVar20) {
            bVar7 = false;
            goto LAB_100511d58;
          }
        }
        else {
          bVar7 = Swift::_stringCompareWithSmolCheck
                            (_Var9,_Var13,(_StringComparisonResult)(__int8)puVar12);
          lVar23 = lVar22 + 2;
          if (lVar23 < lVar20) {
LAB_100511d58:
            puVar18 = (undefined8 *)(lVar21 + (lVar22 + 2) * 0x10 + 8);
            lVar16 = lVar22 + 2;
            do {
              puVar1 = (undefined8 *)(lVar21 + lVar15 * 0x10);
              puVar12 = (undefined *)*puVar1;
              lVar23 = lVar16;
              if ((undefined *)puVar18[-1] == puVar12 &&
                  (undefined *)*puVar18 == (undefined *)puVar1[1]) {
                if (bVar7 != false) {
                  if (lVar22 <= lVar16) goto LAB_100511db4;
                  goto LAB_100511ff8;
                }
              }
              else {
                bVar8 = Swift::_stringCompareWithSmolCheck
                                  ((undefined *)puVar18[-1],(undefined *)*puVar18,
                                   (_StringComparisonResult)(__int8)puVar12);
                if (bVar7 != bVar8) break;
              }
              lVar23 = lVar16 + 1;
              puVar18 = puVar18 + 2;
              lVar15 = lVar16;
              lVar16 = lVar23;
            } while (lVar23 < lVar20);
            if (bVar7 == false) goto LAB_100511e28;
          }
          else if (!bVar7) goto LAB_100511e28;
          if (lVar23 < lVar22) {
LAB_100511ff8:
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x100511ffc);
            (*pcVar6)();
          }
LAB_100511db4:
          if (lVar22 < lVar23) {
            lVar14 = lVar23 << 4;
            lVar15 = lVar22 << 4;
            lVar16 = lVar23;
            lVar20 = lVar22;
            do {
              lVar16 = lVar16 + -1;
              if (lVar20 != lVar16) {
                if (lVar21 == 0) {
                    /* WARNING: Does not return */
                  pcVar6 = (code *)SoftwareBreakpoint(1,0x100512004);
                  (*pcVar6)();
                }
                puVar18 = (undefined8 *)(lVar21 + lVar15);
                lVar2 = lVar21 + lVar14;
                uVar3 = *puVar18;
                uVar5 = puVar18[1];
                uVar24 = *(undefined8 *)(lVar2 + -0x10);
                puVar18[1] = *(undefined8 *)(lVar2 + -8);
                *puVar18 = uVar24;
                *(undefined8 *)(lVar2 + -0x10) = uVar3;
                *(undefined8 *)(lVar2 + -8) = uVar5;
              }
              lVar20 = lVar20 + 1;
              lVar14 = lVar14 + -0x10;
              lVar15 = lVar15 + 0x10;
            } while (lVar20 < lVar16);
          }
        }
      }
LAB_100511e28:
      lVar20 = param_3[1];
      lVar15 = lVar23;
      if (lVar23 < lVar20) {
        if (SBORROW8(lVar23,lVar22)) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x100511ff0);
          (*pcVar6)();
        }
        if (lVar23 - lVar22 < param_4) {
          if (SCARRY8(lVar22,param_4)) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x100511ff4);
            (*pcVar6)();
          }
          lVar21 = lVar22 + param_4;
          if (lVar20 <= lVar22 + param_4) {
            lVar21 = lVar20;
          }
          if (lVar21 < lVar22) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(1,0x100511ff8);
            (*pcVar6)();
          }
          if (lVar23 != lVar21) {
            lVar16 = *param_3;
            plVar17 = (long *)(lVar16 + lVar23 * 0x10);
            lVar20 = lVar22 - lVar23;
            do {
              puVar18 = (undefined8 *)(lVar16 + lVar23 * 0x10);
              _Var9.unknown = (undefined *)*puVar18;
              _Var13.unknown = (undefined *)puVar18[1];
              plVar19 = plVar17;
              lVar15 = lVar20;
              do {
                puVar12 = (undefined *)plVar19[-2];
                if ((_Var9.unknown == puVar12 && _Var13.unknown == (undefined *)plVar19[-1]) ||
                   (bVar7 = Swift::_stringCompareWithSmolCheck
                                      (_Var9,_Var13,(_StringComparisonResult)(__int8)puVar12),
                   !bVar7)) break;
                if (lVar16 == 0) {
                    /* WARNING: Does not return */
                  pcVar6 = (code *)SoftwareBreakpoint(1,0x100512000);
                  (*pcVar6)();
                }
                _Var9.unknown = (undefined *)*plVar19;
                _Var13.unknown = (undefined *)plVar19[1];
                plVar19[1] = plVar19[-1];
                *plVar19 = plVar19[-2];
                plVar19[-1] = (long)_Var13.unknown;
                plVar19 = plVar19 + -2;
                *plVar19 = (long)_Var9.unknown;
                bVar7 = lVar15 != -1;
                lVar15 = lVar15 + 1;
              } while (bVar7);
              lVar23 = lVar23 + 1;
              plVar17 = plVar17 + 2;
              lVar20 = lVar20 + -1;
              lVar15 = lVar21;
            } while (lVar23 != lVar21);
          }
        }
      }
      puVar12 = local_58;
      if (lVar15 < lVar22) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x100511fec);
        (*pcVar6)();
      }
      puVar10 = local_58;
      _swift_isUniquelyReferenced_nonNull_native();
      puVar11 = puVar12;
      if (((ulong)puVar10 & 1) == 0) {
        puVar11 = (undefined *)0x0;
        FUN_1005126b0(0,*(long *)(puVar12 + 0x10) + 1,1,puVar12);
      }
      uVar4 = *(ulong *)(puVar11 + 0x10);
      puVar12 = puVar11;
      if (*(ulong *)(puVar11 + 0x18) >> 1 <= uVar4) {
        puVar12 = (undefined *)(ulong)(1 < *(ulong *)(puVar11 + 0x18));
        FUN_1005126b0(puVar12,uVar4 + 1,1,puVar11);
      }
      *(ulong *)(puVar12 + 0x10) = uVar4 + 1;
      *(long *)(puVar12 + uVar4 * 0x10 + 0x20) = lVar22;
      *(long *)(puVar12 + uVar4 * 0x10 + 0x28) = lVar15;
      local_58 = puVar12;
      if (*param_1 == 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x100512008);
        (*pcVar6)();
      }
      FUN_1005120d8(&local_58,*param_1,param_3);
      if (unaff_x21 != 0) goto LAB_100511fbc;
      lVar20 = param_3[1];
      lVar22 = lVar15;
    } while (lVar15 < lVar20);
  }
  if (*param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(1,0x10051200c);
    (*pcVar6)();
  }
  FUN_10051234c(&local_58,*param_1,param_3);
LAB_100511fbc:
  _swift_bridgeObjectRelease(local_58);
  return;
}

