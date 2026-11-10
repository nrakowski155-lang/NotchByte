// rea decompile_all
// name: FUN_100520bc4
// address: 0x100520bc4
// body: available
// range: 0x100520bc4-0x1005218df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Type propagation algorithm not settling */

ID FUN_100520bc4(undefined8 param_1,ulong param_2,long param_3)

{
  undefined8 *puVar1;
  long lVar2;
  long *plVar3;
  code *pcVar4;
  bool bVar5;
  undefined *puVar6;
  undefined8 uVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  NSString *pNVar11;
  NSDictionary *pNVar12;
  ID IVar13;
  uint uVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  ulong *puVar18;
  ulong *puVar19;
  _StringGuts _Var20;
  _StringGuts _Var21;
  long lVar22;
  undefined8 *puVar23;
  long *unaff_x20;
  long lVar24;
  ulong uVar25;
  long lVar26;
  long lVar27;
  ulong uVar28;
  ulong local_180;
  undefined *local_130 [4];
  undefined *local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined *local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  
  lVar26 = *(long *)(param_3 + 0x10);
  if (lVar26 != 0) {
    puVar6 = *(undefined **)PTR__NSFontAttributeName_1006fdfa0;
    puVar10 = puVar6;
    uVar28 = param_2;
    (**(code **)(*unaff_x20 + 0xa8))();
    puVar8 = PTR___swiftEmptyDictionarySingleton_1007028f0;
    if (puVar10 == (undefined *)0x0) {
      FUN_10000e988();
      if ((uVar28 & 1) == 0) {
        uStack_d8 = 0;
        local_e0 = (undefined *)0x0;
        local_c8 = 0;
        uStack_d0 = 0;
      }
      else {
        puVar10 = puVar8;
        _swift_isUniquelyReferenced_nonNull_native();
        local_110 = puVar8;
        if (((ulong)puVar10 & 1) == 0) {
          FUN_100523c2c();
        }
        puVar8 = local_110;
        FUN_10003c3f8(*(long *)(local_110 + 0x38) + (long)puVar6 * 0x20,&local_e0);
        FUN_100524ae8(puVar6,puVar8);
      }
      FUN_10024dacc(&local_e0,&DAT_10077e6a0);
    }
    else {
      uVar7 = 0;
      FUN_10000f128(0,&DAT_10077e6a8,&PTR__OBJC_CLASS___NSFont_100746980);
      local_e0 = puVar10;
      local_c8 = uVar7;
      FUN_10003c3f8(&local_e0,&local_110);
      puVar8 = PTR___swiftEmptyDictionarySingleton_1007028f0;
      puVar10 = PTR___swiftEmptyDictionarySingleton_1007028f0;
      _swift_isUniquelyReferenced_nonNull_native();
      local_130[0] = puVar8;
      FUN_100523618(puVar6);
      puVar8 = local_130[0];
      if (((ulong)puVar10 & 1) == 0) {
        FUN_1005234d0();
      }
      else {
        lVar16 = *(long *)(local_130[0] + 0x38) + (long)puVar6 * 0x20;
        FUN_100009f08(lVar16);
        FUN_10003c3f8(&local_110,lVar16);
      }
    }
    _Var21.unknown = *(undefined **)(param_3 + 0x20);
    _Var20.unknown = *(undefined **)(param_3 + 0x28);
    _swift_bridgeObjectRetain(param_3);
    lVar16 = 0;
    puVar1 = (undefined8 *)(param_3 + 0x48);
    local_180 = 0x80000001005c8c30;
LAB_100520ed0:
    if (lVar16 == lVar26) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x1005218a4);
      (*pcVar4)();
    }
    plVar3 = (undefined8 *)(param_3 + 0x20) + lVar16 * 2;
    lVar27 = *plVar3;
    uVar28 = plVar3[1];
    if (_Var21.unknown != (undefined *)0x7469742d736a6c68 ||
        _Var20.unknown != (undefined *)0xea0000000000656c) {
      bVar5 = Swift::_stringCompareWithSmolCheck(_Var21,_Var20,(_StringComparisonResult)0x68);
      if (bVar5) {
LAB_100520f18:
        if (_Var21.unknown != (undefined *)0x6e75662d736a6c68 ||
            _Var20.unknown != (undefined *)0xed00006e6f697463) goto LAB_100520f20;
        goto LAB_100520f50;
      }
      if (lVar26 != 1) {
        if (((*(undefined **)(param_3 + 0x30) == (undefined *)0x7469742d736a6c68) &&
            (*(undefined **)(param_3 + 0x38) == (undefined *)0xea0000000000656c)) ||
           (bVar5 = Swift::_stringCompareWithSmolCheck
                              ((_StringGuts)*(undefined **)(param_3 + 0x30),
                               (_StringGuts)*(undefined **)(param_3 + 0x38),
                               (_StringComparisonResult)0x68), bVar5)) goto LAB_100520f18;
        if (lVar26 != 2) {
          lVar24 = 2;
          puVar23 = puVar1;
          do {
            lVar22 = lVar24 + 1;
            if (SCARRY8(lVar24,1)) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x1005218b0);
              (*pcVar4)();
            }
            if (((undefined *)puVar23[-1] == (undefined *)0x7469742d736a6c68 &&
                 (undefined *)*puVar23 == (undefined *)0xea0000000000656c) ||
               (bVar5 = Swift::_stringCompareWithSmolCheck
                                  ((undefined *)puVar23[-1],(undefined *)*puVar23,
                                   (_StringComparisonResult)0x68), bVar5)) goto LAB_100520f18;
            lVar24 = lVar24 + 1;
            puVar23 = puVar23 + 2;
          } while (lVar22 != lVar26);
          goto LAB_100520fb4;
        }
        _swift_bridgeObjectRetain(uVar28);
        bVar5 = Swift::_stringCompareWithSmolCheck(_Var21,_Var20,(_StringComparisonResult)0x68);
        if (bVar5) goto joined_r0x0001005217a0;
        goto LAB_100521048;
      }
      _swift_bridgeObjectRetain(uVar28);
      bVar5 = Swift::_stringCompareWithSmolCheck(_Var21,_Var20,(_StringComparisonResult)0x68);
      if (bVar5) goto joined_r0x0001005217a0;
      goto LAB_1005212fc;
    }
LAB_100520f20:
    bVar5 = Swift::_stringCompareWithSmolCheck(_Var21,_Var20,(_StringComparisonResult)0x68);
    if (bVar5) {
LAB_100520f50:
      lVar24 = unaff_x20[9];
      if (lVar24 == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1005218cc);
        (*pcVar4)();
      }
      lVar22 = *(long *)(lVar24 + 0x10);
      _swift_bridgeObjectRetain(uVar28);
      if (lVar22 != 0) {
        _swift_bridgeObjectRetain(lVar24);
        uVar25 = local_180;
        FUN_10000e920(0xd000000000000018);
        if ((uVar25 & 1) == 0) {
          _swift_bridgeObjectRelease(lVar24);
        }
        else {
          _swift_bridgeObjectRelease(uVar28);
          _swift_bridgeObjectRelease(lVar24);
          uVar28 = local_180;
          lVar27 = -0x2fffffffffffffe8;
        }
      }
    }
    else {
      if (lVar26 != 1) {
        if (((*(undefined **)(param_3 + 0x30) == (undefined *)0x6e75662d736a6c68) &&
            (*(undefined **)(param_3 + 0x38) == (undefined *)0xed00006e6f697463)) ||
           (bVar5 = Swift::_stringCompareWithSmolCheck
                              ((_StringGuts)*(undefined **)(param_3 + 0x30),
                               (_StringGuts)*(undefined **)(param_3 + 0x38),
                               (_StringComparisonResult)0x68), bVar5)) goto LAB_100520f50;
        if (lVar26 != 2) {
          lVar24 = 2;
          puVar23 = puVar1;
          do {
            lVar22 = lVar24 + 1;
            if (SCARRY8(lVar24,1)) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x1005218a8);
              (*pcVar4)();
            }
            if (((undefined *)puVar23[-1] == (undefined *)0x6e75662d736a6c68 &&
                 (undefined *)*puVar23 == (undefined *)0xed00006e6f697463) ||
               (bVar5 = Swift::_stringCompareWithSmolCheck
                                  ((undefined *)puVar23[-1],(undefined *)*puVar23,
                                   (_StringComparisonResult)0x68), bVar5)) goto LAB_100520f50;
            lVar24 = lVar24 + 1;
            puVar23 = puVar23 + 2;
          } while (lVar22 != lVar26);
        }
      }
LAB_100520fb4:
      _swift_bridgeObjectRetain(uVar28);
    }
    if (_Var21.unknown == (undefined *)0x7469742d736a6c68 &&
        _Var20.unknown == (undefined *)0xea0000000000656c) {
LAB_10052127c:
      bVar5 = Swift::_stringCompareWithSmolCheck(_Var21,_Var20,(_StringComparisonResult)0x68);
      if (bVar5) goto LAB_1005212a8;
      if (lVar26 != 1) {
        if (((*(undefined **)(param_3 + 0x30) == (undefined *)0x616c632d736a6c68) &&
            (*(undefined **)(param_3 + 0x38) == (undefined *)0xea00000000007373)) ||
           (bVar5 = Swift::_stringCompareWithSmolCheck
                              ((_StringGuts)*(undefined **)(param_3 + 0x30),
                               (_StringGuts)*(undefined **)(param_3 + 0x38),
                               (_StringComparisonResult)0x68), bVar5)) goto LAB_1005212a8;
        if (lVar26 != 2) {
          lVar24 = 2;
          puVar23 = puVar1;
          do {
            lVar22 = lVar24 + 1;
            if (SCARRY8(lVar24,1)) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x1005218ac);
              (*pcVar4)();
            }
            if (((undefined *)puVar23[-1] == (undefined *)0x616c632d736a6c68 &&
                 (undefined *)*puVar23 == (undefined *)0xea00000000007373) ||
               (bVar5 = Swift::_stringCompareWithSmolCheck
                                  ((undefined *)puVar23[-1],(undefined *)*puVar23,
                                   (_StringComparisonResult)0x68), bVar5)) goto LAB_1005212a8;
            lVar24 = lVar24 + 1;
            puVar23 = puVar23 + 2;
          } while (lVar22 != lVar26);
        }
      }
    }
    else {
      bVar5 = Swift::_stringCompareWithSmolCheck(_Var21,_Var20,(_StringComparisonResult)0x68);
      if (!bVar5) {
        if (lVar26 == 1) goto LAB_1005212fc;
LAB_100521048:
        if (((*(undefined **)(param_3 + 0x30) != (undefined *)0x7469742d736a6c68) ||
            (*(undefined **)(param_3 + 0x38) != (undefined *)0xea0000000000656c)) &&
           (bVar5 = Swift::_stringCompareWithSmolCheck
                              ((_StringGuts)*(undefined **)(param_3 + 0x30),
                               (_StringGuts)*(undefined **)(param_3 + 0x38),
                               (_StringComparisonResult)0x68), !bVar5)) {
          if (lVar26 != 2) {
            lVar24 = 2;
            puVar23 = puVar1;
            do {
              lVar22 = lVar24 + 1;
              if (SCARRY8(lVar24,1)) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1,0x1005218b4);
                (*pcVar4)();
              }
              if (((undefined *)puVar23[-1] == (undefined *)0x7469742d736a6c68 &&
                   (undefined *)*puVar23 == (undefined *)0xea0000000000656c) ||
                 (bVar5 = Swift::_stringCompareWithSmolCheck
                                    ((undefined *)puVar23[-1],(undefined *)*puVar23,
                                     (_StringComparisonResult)0x68), bVar5))
              goto joined_r0x0001005217a0;
              lVar24 = lVar24 + 1;
              puVar23 = puVar23 + 2;
            } while (lVar22 != lVar26);
          }
          goto LAB_1005212fc;
        }
      }
joined_r0x0001005217a0:
      if (_Var21.unknown != (undefined *)0x616c632d736a6c68 ||
          _Var20.unknown != (undefined *)0xea00000000007373) goto LAB_10052127c;
LAB_1005212a8:
      lVar24 = unaff_x20[9];
      if (lVar24 == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1005218d0);
        (*pcVar4)();
      }
      if (*(long *)(lVar24 + 0x10) != 0) {
        _swift_bridgeObjectRetain(lVar24);
        uVar25 = 0x80000001005c8c10;
        FUN_10000e920(0xd000000000000015);
        if ((uVar25 & 1) != 0) {
          _swift_bridgeObjectRelease(uVar28);
          lVar27 = -0x2fffffffffffffeb;
          uVar28 = 0x80000001005c8c10;
        }
        _swift_bridgeObjectRelease(lVar24);
      }
    }
LAB_1005212fc:
    uVar25 = unaff_x20[9];
    if (uVar25 == 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x1005218c8);
      (*pcVar4)();
    }
    if (*(long *)(uVar25 + 0x10) == 0) {
LAB_100520ebc:
      _swift_bridgeObjectRelease(uVar28);
    }
    else {
      _swift_bridgeObjectRetain(uVar25);
      uVar15 = uVar28;
      FUN_10000e920();
      if ((uVar15 & 1) == 0) {
        _swift_bridgeObjectRelease(uVar28);
        uVar28 = uVar25;
        goto LAB_100520ebc;
      }
      lVar24 = *(long *)(*(long *)(uVar25 + 0x38) + lVar27 * 8);
      _swift_bridgeObjectRetain(lVar24);
      _swift_bridgeObjectRelease(uVar28);
      _swift_bridgeObjectRelease(uVar25);
      lVar27 = lVar24;
      FUN_1005218e0();
      _swift_bridgeObjectRelease(lVar24);
      if (lVar27 != 0) {
        puVar19 = (ulong *)(lVar27 + 0x40);
        uVar25 = 1L << ((ulong)*(byte *)(lVar27 + 0x20) & 0x3f);
        uVar28 = 0xffffffffffffffff;
        if ((long)uVar25 < 0x40) {
          uVar28 = ~(-1L << (uVar25 & 0x3f));
        }
        uVar28 = uVar28 & *puVar19;
        uVar25 = uVar25 + 0x3f >> 6;
        lVar24 = 0;
        do {
          lVar22 = lVar24;
          if (uVar28 == 0) {
            lVar2 = lVar24 + 1;
            if (SCARRY8(lVar24,1)) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x1005218a0);
              (*pcVar4)();
            }
            if (lVar2 < (long)uVar25) {
              uVar28 = puVar19[lVar2];
              lVar22 = lVar2;
              if (uVar28 == 0) {
                lVar2 = lVar24 + 2;
                if ((long)uVar25 <= lVar2) goto LAB_10052146c;
                uVar28 = puVar19[lVar2];
                lVar22 = lVar2;
                if (uVar28 == 0) {
                  lVar2 = lVar24 + 3;
                  if ((long)uVar25 <= lVar2) goto LAB_10052146c;
                  uVar28 = puVar19[lVar2];
                  lVar22 = lVar2;
                  if (uVar28 == 0) {
                    lVar2 = lVar24 + 4;
                    if ((long)uVar25 <= lVar2) goto LAB_10052146c;
                    uVar28 = puVar19[lVar2];
                    lVar22 = lVar2;
                    if (uVar28 == 0) {
                      lVar2 = lVar24 + 5;
                      if ((long)uVar25 <= lVar2) goto LAB_10052146c;
                      uVar28 = puVar19[lVar2];
                      lVar22 = lVar2;
                      if (uVar28 == 0) {
                        lVar2 = lVar24 + 6;
                        if ((long)uVar25 <= lVar2) goto LAB_10052146c;
                        uVar28 = puVar19[lVar2];
                        lVar22 = lVar2;
                        if (uVar28 == 0) {
                          lVar2 = lVar24 + 7;
                          puVar18 = (ulong *)(lVar27 + 0x78 + lVar24 * 8);
                          do {
                            lVar24 = lVar2;
                            lVar22 = uVar25 - 1;
                            if ((long)uVar25 <= lVar24) goto LAB_10052146c;
                            uVar28 = *puVar18;
                            lVar2 = lVar24 + 1;
                            puVar18 = puVar18 + 1;
                            lVar22 = lVar24;
                          } while (uVar28 == 0);
                        }
                      }
                    }
                  }
                }
              }
              goto LAB_1005213e8;
            }
LAB_10052146c:
            uVar28 = 0;
            local_f0 = 0;
            uStack_108 = 0;
            local_110 = (undefined *)0x0;
            uStack_f8 = 0;
            uStack_100 = 0;
          }
          else {
LAB_1005213e8:
            uVar15 = (uVar28 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar28 & 0x5555555555555555) << 1;
            uVar15 = (uVar15 & 0xcccccccccccccccc) >> 2 | (uVar15 & 0x3333333333333333) << 2;
            uVar15 = (uVar15 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar15 & 0xf0f0f0f0f0f0f0f) << 4;
            uVar15 = (uVar15 & 0xff00ff00ff00ff00) >> 8 | (uVar15 & 0xff00ff00ff00ff) << 8;
            uVar15 = (uVar15 & 0xffff0000ffff0000) >> 0x10 | (uVar15 & 0xffff0000ffff) << 0x10;
            uVar28 = uVar28 - 1 & uVar28;
            uVar15 = LZCOUNT(uVar15 >> 0x20 | uVar15 << 0x20) | lVar22 << 6;
            local_110 = *(undefined **)(*(long *)(lVar27 + 0x30) + uVar15 * 8);
            FUN_10000e624(*(long *)(lVar27 + 0x38) + uVar15 * 0x20,&uStack_108);
          }
          puVar10 = local_110;
          uStack_d8 = uStack_108;
          local_e0 = local_110;
          local_c8 = uStack_f8;
          uStack_d0 = uStack_100;
          local_c0 = local_f0;
          if (local_110 == (undefined *)0x0) goto LAB_100521654;
          uVar15 = 0;
          FUN_10003c3f8(&uStack_d8);
          puVar9 = puVar8;
          _swift_isUniquelyReferenced_nonNull_native();
          uVar14 = (uint)puVar9;
          puVar6 = puVar10;
          FUN_10000e988();
          uVar17 = (ulong)~(uint)uVar15 & 1;
          if (SCARRY8(*(long *)(puVar8 + 0x10),uVar17)) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x100521898);
            (*pcVar4)();
          }
          if (*(long *)(puVar8 + 0x18) < (long)(*(long *)(puVar8 + 0x10) + uVar17)) {
            FUN_100524798();
            puVar6 = puVar10;
            FUN_10000e988();
            if (((uint)uVar15 & 1) != (uVar14 & 1)) {
              FUN_100518f28(0);
              Swift::_KEY_TYPE_OF_DICTIONARY_VIOLATES_HASHABLE_REQUIREMENTS();
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x1005218e0);
              (*pcVar4)();
            }
joined_r0x000100521634:
            if ((uVar15 & 1) != 0) goto LAB_1005213a4;
LAB_100521530:
            *(ulong *)(puVar8 + ((ulong)puVar6 >> 6) * 8 + 0x40) =
                 *(ulong *)(puVar8 + ((ulong)puVar6 >> 6) * 8 + 0x40) | 1L << ((ulong)puVar6 & 0x3f)
            ;
            *(undefined **)(*(long *)(puVar8 + 0x30) + (long)puVar6 * 8) = puVar10;
            FUN_10003c3f8(local_130,*(long *)(puVar8 + 0x38) + (long)puVar6 * 0x20);
            if (SCARRY8(*(long *)(puVar8 + 0x10),1)) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x10052189c);
              (*pcVar4)();
            }
            *(long *)(puVar8 + 0x10) = *(long *)(puVar8 + 0x10) + 1;
            uStack_108 = 0;
            local_110 = (undefined *)0x0;
            uStack_f8 = 0;
            uStack_100 = 0;
          }
          else {
            if (((ulong)puVar9 & 1) == 0) {
              FUN_100523c2c();
              goto joined_r0x000100521634;
            }
            if ((uVar15 & 1) == 0) goto LAB_100521530;
LAB_1005213a4:
            FUN_10003c3f8(*(long *)(puVar8 + 0x38) + (long)puVar6 * 0x20,&local_110);
            FUN_10003c3f8(local_130,*(long *)(puVar8 + 0x38) + (long)puVar6 * 0x20);
          }
          FUN_10024dacc(&local_110,&DAT_10077e6a0);
          lVar24 = lVar22;
        } while( true );
      }
    }
    goto LAB_100520ec0;
  }
  puVar10 = &DAT_10077e690;
  FUN_1001be828();
  _swift_initStackObject();
  *(undefined8 *)(puVar10 + 0x18) = 2;
  *(undefined8 *)(puVar10 + 0x10) = 1;
  uVar7 = *(undefined8 *)PTR__NSFontAttributeName_1006fdfa0;
  *(undefined8 *)(puVar10 + 0x20) = uVar7;
  pcVar4 = *(code **)(*unaff_x20 + 0xa8);
  _swift_bridgeObjectRetain(param_2);
  (*pcVar4)();
  puVar8 = &DAT_10077e698;
  FUN_1001be828();
  *(undefined **)(puVar10 + 0x40) = puVar8;
  *(undefined8 *)(puVar10 + 0x28) = uVar7;
  puVar8 = puVar10;
  FUN_10051f7e8(puVar10);
  _swift_setDeallocating(puVar10);
  FUN_10024dacc(puVar10 + 0x20,&DAT_10077e480);
  puVar10 = &_OBJC_CLASS___NSAttributedString;
  _objc_allocWithZone();
LAB_1005217dc:
  pNVar11 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(param_2);
  FUN_100518f28(0);
  FUN_100002a04(&DAT_10077e1a0,FUN_100518f28,&TargetProtocolConformanceDescriptor_10067be30);
  pNVar12 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(puVar8);
  IVar13 = _objc_msgSend((ID)puVar10,"initWithString:attributes:",pNVar11,pNVar12);
  return IVar13;
LAB_100521654:
  _swift_release(lVar27);
LAB_100520ec0:
  lVar16 = lVar16 + 1;
  if (lVar16 == lVar26) goto LAB_1005217b8;
  goto LAB_100520ed0;
LAB_1005217b8:
  _swift_bridgeObjectRelease(param_3);
  puVar10 = &_OBJC_CLASS___NSAttributedString;
  _objc_allocWithZone();
  _swift_bridgeObjectRetain(param_2);
  goto LAB_1005217dc;
}

