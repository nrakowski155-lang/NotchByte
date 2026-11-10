// rea decompile_all
// name: FUN_100558b1c
// address: 0x100558b1c
// body: available
// range: 0x100558b1c-0x100558e7b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100558b1c(long *param_1,undefined8 param_2,long *param_3,long param_4)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  code *pcVar5;
  bool bVar6;
  bool bVar7;
  _StringGuts _Var8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  _StringGuts _Var12;
  long lVar13;
  long lVar14;
  undefined8 *puVar15;
  long unaff_x21;
  long lVar16;
  long lVar17;
  long lVar18;
  undefined8 *puVar19;
  long lVar20;
  long lVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined *local_58;
  
  local_58 = PTR___swiftEmptyArrayStorage_1007028e8;
  lVar16 = param_3[1];
  if (0 < lVar16) {
    lVar20 = 0;
    do {
      lVar14 = lVar20 + 1;
      lVar21 = lVar14;
      if (lVar14 < lVar16) {
        lVar18 = *param_3;
        lVar21 = lVar18 + lVar14 * 0x20;
        _Var8.unknown = *(undefined **)(lVar21 + 0x10);
        _Var12.unknown = *(undefined **)(lVar21 + 0x18);
        lVar21 = lVar18 + lVar20 * 0x20;
        puVar11 = *(undefined **)(lVar21 + 0x10);
        if (_Var8.unknown == puVar11 && _Var12.unknown == *(undefined **)(lVar21 + 0x18)) {
          lVar21 = lVar20 + 2;
          if (lVar21 < lVar16) {
            bVar6 = false;
            goto LAB_100558bbc;
          }
        }
        else {
          bVar6 = Swift::_stringCompareWithSmolCheck
                            (_Var8,_Var12,(_StringComparisonResult)(__int8)puVar11);
          lVar21 = lVar20 + 2;
          if (lVar21 < lVar16) {
LAB_100558bbc:
            puVar15 = (undefined8 *)(lVar18 + (lVar20 + 2) * 0x20 + 0x18);
            lVar21 = lVar20 + 2;
            do {
              lVar14 = lVar18 + lVar14 * 0x20;
              puVar11 = *(undefined **)(lVar14 + 0x10);
              if ((undefined *)puVar15[-1] == puVar11 &&
                  (undefined *)*puVar15 == *(undefined **)(lVar14 + 0x18)) {
                if (bVar6 != false) goto LAB_100558c24;
              }
              else {
                bVar7 = Swift::_stringCompareWithSmolCheck
                                  ((undefined *)puVar15[-1],(undefined *)*puVar15,
                                   (_StringComparisonResult)(__int8)puVar11);
                if (bVar6 != bVar7) break;
              }
              lVar17 = lVar21 + 1;
              puVar15 = puVar15 + 4;
              lVar14 = lVar21;
              lVar21 = lVar17;
            } while (lVar17 < lVar16);
          }
          if (bVar6 != false) {
LAB_100558c24:
            if (lVar21 < lVar20) {
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(1,0x100558e6c);
              (*pcVar5)();
            }
            if (lVar20 < lVar21) {
              lVar13 = lVar21 << 5;
              lVar14 = lVar20 << 5;
              lVar17 = lVar21;
              lVar16 = lVar20;
              do {
                lVar17 = lVar17 + -1;
                if (lVar16 != lVar17) {
                  if (lVar18 == 0) {
                    /* WARNING: Does not return */
                    pcVar5 = (code *)SoftwareBreakpoint(1,0x100558e74);
                    (*pcVar5)();
                  }
                  puVar15 = (undefined8 *)(lVar18 + lVar14);
                  lVar1 = lVar18 + lVar13;
                  uVar23 = puVar15[1];
                  uVar22 = *puVar15;
                  uVar2 = puVar15[2];
                  uVar4 = puVar15[3];
                  uVar26 = *(undefined8 *)(lVar1 + -0x20);
                  uVar25 = *(undefined8 *)(lVar1 + -8);
                  uVar24 = *(undefined8 *)(lVar1 + -0x10);
                  puVar15[1] = *(undefined8 *)(lVar1 + -0x18);
                  *puVar15 = uVar26;
                  puVar15[3] = uVar25;
                  puVar15[2] = uVar24;
                  *(undefined8 *)(lVar1 + -0x18) = uVar23;
                  *(undefined8 *)(lVar1 + -0x20) = uVar22;
                  *(undefined8 *)(lVar1 + -0x10) = uVar2;
                  *(undefined8 *)(lVar1 + -8) = uVar4;
                }
                lVar16 = lVar16 + 1;
                lVar13 = lVar13 + -0x20;
                lVar14 = lVar14 + 0x20;
              } while (lVar16 < lVar17);
            }
          }
        }
      }
      lVar16 = param_3[1];
      lVar14 = lVar21;
      if (lVar21 < lVar16) {
        if (SBORROW8(lVar21,lVar20)) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x100558e60);
          (*pcVar5)();
        }
        if (lVar21 - lVar20 < param_4) {
          if (SCARRY8(lVar20,param_4)) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x100558e64);
            (*pcVar5)();
          }
          lVar18 = lVar20 + param_4;
          if (lVar16 <= lVar20 + param_4) {
            lVar18 = lVar16;
          }
          if (lVar18 < lVar20) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x100558e68);
            (*pcVar5)();
          }
          if (lVar21 != lVar18) {
            lVar17 = *param_3;
            puVar15 = (undefined8 *)(lVar17 + lVar21 * 0x20 + -0x20);
            lVar16 = lVar20 - lVar21;
            do {
              lVar14 = lVar17 + lVar21 * 0x20;
              _Var8.unknown = *(undefined **)(lVar14 + 0x10);
              _Var12.unknown = *(undefined **)(lVar14 + 0x18);
              puVar19 = puVar15;
              lVar14 = lVar16;
              do {
                if ((_Var8.unknown == (undefined *)puVar19[2] &&
                     _Var12.unknown == (undefined *)puVar19[3]) ||
                   (bVar6 = Swift::_stringCompareWithSmolCheck
                                      (_Var8,_Var12,
                                       (_StringComparisonResult)(__int8)(undefined *)puVar19[2]),
                   !bVar6)) break;
                if (lVar17 == 0) {
                    /* WARNING: Does not return */
                  pcVar5 = (code *)SoftwareBreakpoint(1,0x100558e70);
                  (*pcVar5)();
                }
                uVar2 = puVar19[4];
                uVar4 = puVar19[5];
                _Var8.unknown = (undefined *)puVar19[6];
                _Var12.unknown = (undefined *)puVar19[7];
                puVar19[5] = puVar19[1];
                puVar19[4] = *puVar19;
                puVar19[7] = puVar19[3];
                puVar19[6] = puVar19[2];
                *puVar19 = uVar2;
                puVar19[1] = uVar4;
                puVar19[2] = _Var8.unknown;
                puVar19[3] = _Var12.unknown;
                puVar19 = puVar19 + -4;
                bVar6 = lVar14 != -1;
                lVar14 = lVar14 + 1;
              } while (bVar6);
              lVar21 = lVar21 + 1;
              puVar15 = puVar15 + 4;
              lVar16 = lVar16 + -1;
              lVar14 = lVar18;
            } while (lVar21 != lVar18);
          }
        }
      }
      puVar11 = local_58;
      if (lVar14 < lVar20) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x100558e5c);
        (*pcVar5)();
      }
      puVar9 = local_58;
      _swift_isUniquelyReferenced_nonNull_native();
      puVar10 = puVar11;
      if (((ulong)puVar9 & 1) == 0) {
        puVar10 = (undefined *)0x0;
        FUN_10054b204(0,*(long *)(puVar11 + 0x10) + 1,1,puVar11);
      }
      uVar3 = *(ulong *)(puVar10 + 0x10);
      puVar11 = puVar10;
      if (*(ulong *)(puVar10 + 0x18) >> 1 <= uVar3) {
        puVar11 = (undefined *)(ulong)(1 < *(ulong *)(puVar10 + 0x18));
        FUN_10054b204(puVar11,uVar3 + 1,1,puVar10);
      }
      *(ulong *)(puVar11 + 0x10) = uVar3 + 1;
      *(long *)(puVar11 + uVar3 * 0x10 + 0x20) = lVar20;
      *(long *)(puVar11 + uVar3 * 0x10 + 0x28) = lVar14;
      local_58 = puVar11;
      if (*param_1 == 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x100558e78);
        (*pcVar5)();
      }
      FUN_100558f48(&local_58,*param_1,param_3);
      if (unaff_x21 != 0) goto LAB_100558e2c;
      lVar16 = param_3[1];
      lVar20 = lVar14;
    } while (lVar14 < lVar16);
  }
  if (*param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1,0x100558e7c);
    (*pcVar5)();
  }
  FUN_1005591bc(&local_58,*param_1,param_3);
LAB_100558e2c:
  _swift_bridgeObjectRelease(local_58);
  return;
}

