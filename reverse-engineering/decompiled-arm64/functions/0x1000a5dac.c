// rea decompile_all
// name: FUN_1000a5dac
// address: 0x1000a5dac
// body: available
// range: 0x1000a5dac-0x1000a614f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000a5dac(long *param_1,undefined8 param_2,long *param_3,long param_4)

{
  long lVar1;
  ulong uVar2;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  _StringGuts _Var6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long unaff_x21;
  long lVar15;
  long lVar16;
  undefined8 *puVar17;
  long lVar18;
  undefined8 *puVar19;
  long lVar20;
  undefined8 uVar21;
  _StringGuts _Var22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined *local_58;
  
  local_58 = PTR___swiftEmptyArrayStorage_1007028e8;
  lVar15 = param_3[1];
  if (0 < lVar15) {
    lVar20 = 0;
    do {
      lVar12 = lVar20 + 1;
      lVar10 = lVar12;
      if (lVar12 < lVar15) {
        lVar18 = *param_3;
        lVar10 = lVar18 + lVar12 * 0x28;
        _Var6.unknown = *(undefined **)(lVar10 + 0x10);
        _Var22.unknown = *(undefined **)(lVar10 + 0x18);
        lVar10 = lVar18 + lVar20 * 0x28;
        puVar9 = *(undefined **)(lVar10 + 0x10);
        if (_Var6.unknown == puVar9 && _Var22.unknown == *(undefined **)(lVar10 + 0x18)) {
          lVar10 = lVar20 + 2;
          if (lVar10 < lVar15) {
            bVar4 = false;
            goto LAB_1000a5e5c;
          }
        }
        else {
          bVar4 = Swift::_stringCompareWithSmolCheck
                            (_Var6,_Var22,(_StringComparisonResult)(__int8)puVar9);
          lVar10 = lVar20 + 2;
          if (lVar10 < lVar15) {
LAB_1000a5e5c:
            puVar19 = (undefined8 *)(lVar18 + (lVar20 + 2) * 0x28 + 0x18);
            lVar16 = lVar20 + 2;
            do {
              lVar10 = lVar16;
              lVar12 = lVar18 + lVar12 * 0x28;
              puVar9 = *(undefined **)(lVar12 + 0x10);
              if ((undefined *)puVar19[-1] == puVar9 &&
                  (undefined *)*puVar19 == *(undefined **)(lVar12 + 0x18)) {
                if (bVar4 != false) goto LAB_1000a5ec4;
              }
              else {
                bVar5 = Swift::_stringCompareWithSmolCheck
                                  ((undefined *)puVar19[-1],(undefined *)*puVar19,
                                   (_StringComparisonResult)(__int8)puVar9);
                if (bVar4 != bVar5) break;
              }
              lVar16 = lVar10 + 1;
              puVar19 = puVar19 + 5;
              lVar12 = lVar10;
              lVar10 = lVar16;
            } while (lVar16 < lVar15);
          }
          if (bVar4 != false) {
LAB_1000a5ec4:
            if (lVar10 < lVar20) {
                    /* WARNING: Does not return */
              pcVar3 = (code *)SoftwareBreakpoint(1,0x1000a6140);
              (*pcVar3)();
            }
            if (lVar20 < lVar10) {
              lVar11 = lVar10 * 0x28;
              lVar12 = lVar20 * 0x28;
              lVar16 = lVar10;
              lVar15 = lVar20;
              do {
                lVar16 = lVar16 + -1;
                if (lVar15 != lVar16) {
                  if (lVar18 == 0) {
                    /* WARNING: Does not return */
                    pcVar3 = (code *)SoftwareBreakpoint(1,0x1000a6148);
                    (*pcVar3)();
                  }
                  puVar19 = (undefined8 *)(lVar18 + lVar12);
                  uVar23 = puVar19[1];
                  uVar21 = *puVar19;
                  lVar1 = lVar18 + lVar11;
                  uVar13 = puVar19[2];
                  uVar25 = puVar19[4];
                  uVar24 = puVar19[3];
                  uVar14 = *(undefined8 *)(lVar1 + -8);
                  uVar27 = *(undefined8 *)(lVar1 + -0x10);
                  uVar26 = *(undefined8 *)(lVar1 + -0x18);
                  uVar28 = *(undefined8 *)(lVar1 + -0x28);
                  puVar19[1] = *(undefined8 *)(lVar1 + -0x20);
                  *puVar19 = uVar28;
                  puVar19[3] = uVar27;
                  puVar19[2] = uVar26;
                  puVar19[4] = uVar14;
                  *(undefined8 *)(lVar1 + -0x20) = uVar23;
                  *(undefined8 *)(lVar1 + -0x28) = uVar21;
                  *(undefined8 *)(lVar1 + -0x18) = uVar13;
                  *(undefined8 *)(lVar1 + -8) = uVar25;
                  *(undefined8 *)(lVar1 + -0x10) = uVar24;
                }
                lVar15 = lVar15 + 1;
                lVar11 = lVar11 + -0x28;
                lVar12 = lVar12 + 0x28;
              } while (lVar15 < lVar16);
            }
          }
        }
      }
      lVar15 = param_3[1];
      lVar12 = lVar10;
      if (lVar10 < lVar15) {
        if (SBORROW8(lVar10,lVar20)) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x1000a6134);
          (*pcVar3)();
        }
        if (lVar10 - lVar20 < param_4) {
          if (SCARRY8(lVar20,param_4)) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x1000a6138);
            (*pcVar3)();
          }
          lVar18 = lVar20 + param_4;
          if (lVar15 <= lVar20 + param_4) {
            lVar18 = lVar15;
          }
          if (lVar18 < lVar20) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x1000a613c);
            (*pcVar3)();
          }
          if (lVar10 != lVar18) {
            lVar16 = *param_3;
            puVar19 = (undefined8 *)(lVar16 + lVar10 * 0x28 + -0x28);
            lVar15 = lVar20 - lVar10;
            do {
              lVar12 = lVar16 + lVar10 * 0x28;
              _Var6.unknown = *(undefined **)(lVar12 + 0x10);
              _Var22.unknown = *(undefined **)(lVar12 + 0x18);
              puVar17 = puVar19;
              lVar12 = lVar15;
              do {
                if ((_Var6.unknown == (undefined *)puVar17[2] &&
                     _Var22.unknown == (undefined *)puVar17[3]) ||
                   (bVar4 = Swift::_stringCompareWithSmolCheck
                                      (_Var6,_Var22,
                                       (_StringComparisonResult)(__int8)(undefined *)puVar17[2]),
                   !bVar4)) break;
                if (lVar16 == 0) {
                    /* WARNING: Does not return */
                  pcVar3 = (code *)SoftwareBreakpoint(1,0x1000a6144);
                  (*pcVar3)();
                }
                uVar13 = puVar17[6];
                _Var6.unknown = (undefined *)puVar17[7];
                uVar14 = puVar17[5];
                puVar17[6] = puVar17[1];
                puVar17[5] = *puVar17;
                uVar21 = puVar17[9];
                _Var22.unknown = (undefined *)puVar17[8];
                puVar17[8] = puVar17[3];
                puVar17[7] = puVar17[2];
                puVar17[9] = puVar17[4];
                puVar17[4] = uVar21;
                puVar17[3] = _Var22.unknown;
                *puVar17 = uVar14;
                puVar17[1] = uVar13;
                puVar17[2] = _Var6.unknown;
                puVar17 = puVar17 + -5;
                bVar4 = lVar12 != -1;
                lVar12 = lVar12 + 1;
              } while (bVar4);
              lVar10 = lVar10 + 1;
              puVar19 = puVar19 + 5;
              lVar15 = lVar15 + -1;
              lVar12 = lVar18;
            } while (lVar10 != lVar18);
          }
        }
      }
      puVar9 = local_58;
      if (lVar12 < lVar20) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1000a6130);
        (*pcVar3)();
      }
      puVar7 = local_58;
      _swift_isUniquelyReferenced_nonNull_native();
      puVar8 = puVar9;
      if (((ulong)puVar7 & 1) == 0) {
        puVar8 = (undefined *)0x0;
        FUN_10016f094(0,*(long *)(puVar9 + 0x10) + 1,1,puVar9);
      }
      uVar2 = *(ulong *)(puVar8 + 0x10);
      puVar9 = puVar8;
      if (*(ulong *)(puVar8 + 0x18) >> 1 <= uVar2) {
        puVar9 = (undefined *)(ulong)(1 < *(ulong *)(puVar8 + 0x18));
        FUN_10016f094(puVar9,uVar2 + 1,1,puVar8);
      }
      *(ulong *)(puVar9 + 0x10) = uVar2 + 1;
      *(long *)(puVar9 + uVar2 * 0x10 + 0x20) = lVar20;
      *(long *)(puVar9 + uVar2 * 0x10 + 0x28) = lVar12;
      local_58 = puVar9;
      if (*param_1 == 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1000a614c);
        (*pcVar3)();
      }
      FUN_1000a623c(&local_58,*param_1,param_3);
      if (unaff_x21 != 0) goto LAB_1000a6104;
      lVar15 = param_3[1];
      lVar20 = lVar12;
    } while (lVar12 < lVar15);
  }
  if (*param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x1000a6150);
    (*pcVar3)();
  }
  FUN_1000a64b4(&local_58,*param_1,param_3);
LAB_1000a6104:
  _swift_bridgeObjectRelease(local_58);
  return;
}

