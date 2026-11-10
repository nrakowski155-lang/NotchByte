// rea decompile_all
// name: FUN_10005e7dc
// address: 0x10005e7dc
// body: available
// range: 0x10005e7dc-0x10005f8af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10005e7dc(long *param_1,undefined8 param_2,long *param_3,long param_4,long param_5)

{
  undefined *puVar1;
  undefined1 *puVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined8 uVar6;
  code *pcVar7;
  bool bVar8;
  bool bVar9;
  long lVar10;
  long lVar11;
  undefined *puVar12;
  undefined *puVar13;
  long lVar14;
  _StringGuts _Var15;
  undefined *puVar16;
  long lVar17;
  undefined1 *puVar18;
  long lVar19;
  long unaff_x21;
  ulong uVar20;
  long lVar21;
  _StringGuts _Var22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  byte bVar25;
  long lVar26;
  ulong uVar27;
  ulong uVar28;
  long local_98;
  undefined1 *local_70;
  long local_68;
  undefined *local_58;
  
  uVar6 = _TtC9NotchNook28LiveActivitySelectionManager::__observationRegistrar;
  lVar26 = param_3[1];
  local_58 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (lVar26 < 1) {
    _swift_retain_n(param_5,2);
LAB_10005f7ec:
    lVar26 = *param_1;
    if (lVar26 == 0) {
      _swift_release_n(param_5,2);
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(1,0x10005f8b0);
      (*pcVar7)();
    }
    _swift_retain(param_5);
    FUN_10005e64c(&local_58,lVar26,param_3,param_5);
    _swift_release(param_5);
LAB_10005f820:
    puVar12 = local_58;
    _swift_release_n(param_5,2);
    _swift_bridgeObjectRelease(puVar12);
    return;
  }
  local_98 = *param_3;
  local_70 = (undefined1 *)0x80000001005a1cd0;
  _swift_retain_n(param_5,2);
  lVar10 = 0;
LAB_10005e874:
  lVar19 = lVar10 + 1;
  lVar21 = lVar19;
  if (lVar19 < lVar26) {
    bVar25 = *(byte *)(local_98 + lVar19);
    uVar27 = (ulong)*(byte *)(local_98 + lVar10);
    puVar12 = &DAT_1006148d8;
    _swift_getKeyPath(&DAT_1006148d8);
    puVar16 = &DAT_100761480;
    local_68 = param_5;
    FUN_100002a04(&DAT_100761480,FUN_10005d2b4,&TargetProtocolConformanceDescriptor_100614890);
    Observation::ObservationRegistrar::_access(uVar6,&local_68,puVar12);
    _swift_release(puVar12);
    puVar18 = *(undefined1 **)(param_5 + 0x10);
    lVar21 = *(long *)(puVar18 + 0x10);
    if (lVar21 != 0) {
      _swift_bridgeObjectRetain(puVar18);
      lVar17 = 0;
      do {
        bVar3 = puVar18[lVar17 + 0x20];
        if (2 < bVar3) {
          if (bVar3 == 3) {
            _Var15.unknown = (undefined *)0x7641657461647075;
            _Var22.unknown = (undefined1 *)0xef656c62616c6961;
            goto joined_r0x00010005e954;
          }
          _Var15.unknown = (undefined *)0x746f6f7465756c62;
          if (bVar3 != 4) {
            _Var15.unknown = (undefined *)0xd000000000000011;
          }
          _Var22.unknown = (undefined1 *)0xef65636976654468;
          if (bVar3 != 4) {
            _Var22.unknown = local_70;
          }
          if (2 < bVar25) goto LAB_10005ea00;
LAB_10005e9a4:
          if (bVar25 != 0) {
            puVar13 = (undefined *)0x79617274;
            if (bVar25 != 1) {
              puVar13 = (undefined *)0x7261646e656c6163;
            }
            puVar23 = (undefined1 *)0xe400000000000000;
            if (bVar25 != 1) {
              puVar23 = (undefined1 *)0xe800000000000000;
            }
            if (_Var15.unknown == puVar13) goto LAB_10005ea88;
            goto LAB_10005ea90;
          }
          puVar23 = &DAT_e500000000000000;
          puVar13 = (undefined *)0x616964656d;
          if (_Var15.unknown != (undefined *)0x616964656d) goto LAB_10005ea90;
LAB_10005ea88:
          if (_Var22.unknown != puVar23) goto LAB_10005ea90;
          _swift_bridgeObjectRelease(puVar18);
          _swift_bridgeObjectRelease(_Var22.unknown);
          puVar18 = puVar23;
LAB_10005eb0c:
          _swift_bridgeObjectRelease(puVar18);
          puVar12 = &DAT_1006148d8;
          _swift_getKeyPath(&DAT_1006148d8);
          local_68 = param_5;
          Observation::ObservationRegistrar::_access(uVar6,&local_68,puVar12,puVar16);
          _swift_release(puVar12);
          uVar28 = *(ulong *)(param_5 + 0x10);
          _swift_bridgeObjectRetain(uVar28);
          uVar20 = uVar28;
          FUN_100179000();
          _swift_bridgeObjectRelease(uVar28);
          if ((uVar20 & 1) != 0) goto LAB_10005eb80;
          bVar8 = lVar17 < (long)uVar27;
          lVar21 = lVar10 + 2;
          if (lVar26 <= lVar10 + 2) goto LAB_10005f0e0;
          goto LAB_10005ebd4;
        }
        puVar12 = (undefined *)0x79617274;
        if (bVar3 != 1) {
          puVar12 = (undefined *)0x7261646e656c6163;
        }
        puVar24 = (undefined1 *)0xe400000000000000;
        if (bVar3 != 1) {
          puVar24 = (undefined1 *)0xe800000000000000;
        }
        _Var15.unknown = (undefined *)0x616964656d;
        if (bVar3 != 0) {
          _Var15.unknown = puVar12;
        }
        _Var22.unknown = &DAT_e500000000000000;
        if (bVar3 != 0) {
          _Var22.unknown = puVar24;
        }
joined_r0x00010005e954:
        if (bVar25 < 3) goto LAB_10005e9a4;
LAB_10005ea00:
        puVar12 = (undefined *)0x746f6f7465756c62;
        if (bVar25 != 4) {
          puVar12 = (undefined *)0xd000000000000011;
        }
        puVar24 = (undefined1 *)0xef65636976654468;
        if (bVar25 != 4) {
          puVar24 = local_70;
        }
        puVar13 = (undefined *)0x7641657461647075;
        if (bVar25 != 3) {
          puVar13 = puVar12;
        }
        puVar23 = (undefined1 *)0xef656c62616c6961;
        if (bVar25 != 3) {
          puVar23 = puVar24;
        }
        if (_Var15.unknown == puVar13) goto LAB_10005ea88;
LAB_10005ea90:
        bVar8 = Swift::_stringCompareWithSmolCheck
                          (_Var15,_Var22,(_StringComparisonResult)(__int8)puVar13);
        _swift_bridgeObjectRelease(_Var22.unknown);
        _swift_bridgeObjectRelease(puVar23);
        if (bVar8) goto LAB_10005eb0c;
        lVar17 = lVar17 + 1;
      } while (lVar21 != lVar17);
      _swift_bridgeObjectRelease(puVar18);
    }
LAB_10005eb80:
    lVar21 = lVar10 + 2;
    if (lVar21 < lVar26) {
      bVar8 = false;
LAB_10005ebd4:
      lVar11 = lVar10 + 2;
      lVar17 = lVar26;
      if (lVar26 <= lVar10 + 3) {
        lVar17 = lVar10 + 3;
      }
LAB_10005ec18:
      lVar14 = lVar11;
      bVar25 = *(byte *)(local_98 + lVar14);
      bVar3 = *(byte *)(local_98 + lVar19);
      puVar12 = &DAT_1006148d8;
      _swift_getKeyPath(&DAT_1006148d8);
      local_68 = param_5;
      Observation::ObservationRegistrar::_access(uVar6,&local_68,puVar12,puVar16);
      _swift_release(puVar12);
      lVar19 = *(long *)(param_5 + 0x10);
      uVar27 = *(ulong *)(lVar19 + 0x10);
      if (uVar27 != 0) {
        _swift_bridgeObjectRetain(lVar19);
        uVar20 = 0;
        do {
          puVar12 = (undefined *)0x616964656d;
          bVar4 = *(byte *)(lVar19 + uVar20 + 0x20);
          if (2 < bVar4) {
            if (bVar4 == 3) {
              _Var15.unknown = (undefined *)0x7641657461647075;
              _Var22.unknown = (undefined1 *)0xef656c62616c6961;
              goto joined_r0x00010005ecc4;
            }
            _Var15.unknown = (undefined *)0x746f6f7465756c62;
            if (bVar4 != 4) {
              _Var15.unknown = (undefined *)0xd000000000000011;
            }
            _Var22.unknown = (undefined1 *)0xef65636976654468;
            if (bVar4 != 4) {
              _Var22.unknown = local_70;
            }
            if (2 < bVar25) goto LAB_10005ed78;
LAB_10005ed1c:
            if (bVar25 != 0) {
              puVar12 = (undefined *)0x79617274;
              if (bVar25 != 1) {
                puVar12 = (undefined *)0x7261646e656c6163;
              }
              puVar24 = (undefined1 *)0xe400000000000000;
              if (bVar25 != 1) {
                puVar24 = (undefined1 *)0xe800000000000000;
              }
              if (_Var15.unknown == puVar12) goto LAB_10005edf8;
              goto LAB_10005ee00;
            }
            puVar24 = &DAT_e500000000000000;
            if (_Var15.unknown != (undefined *)0x616964656d) goto LAB_10005ee00;
LAB_10005edf8:
            if (_Var22.unknown != puVar24) goto LAB_10005ee00;
            _swift_bridgeObjectRelease(lVar19);
            _swift_bridgeObjectRelease(_Var22.unknown);
            _swift_bridgeObjectRelease(puVar24);
LAB_10005ee74:
            puVar12 = &DAT_1006148d8;
            _swift_getKeyPath(&DAT_1006148d8);
            local_68 = param_5;
            Observation::ObservationRegistrar::_access(uVar6,&local_68,puVar12,puVar16);
            _swift_release(puVar12);
            lVar19 = *(long *)(param_5 + 0x10);
            uVar27 = *(ulong *)(lVar19 + 0x10);
            if (uVar27 == 0) goto LAB_10005ebf0;
            _swift_bridgeObjectRetain(lVar19);
            uVar28 = 0;
            goto LAB_10005eec0;
          }
          puVar13 = (undefined *)0x79617274;
          if (bVar4 != 1) {
            puVar13 = (undefined *)0x7261646e656c6163;
          }
          puVar18 = (undefined1 *)0xe400000000000000;
          if (bVar4 != 1) {
            puVar18 = (undefined1 *)0xe800000000000000;
          }
          _Var15.unknown = puVar12;
          if (bVar4 != 0) {
            _Var15.unknown = puVar13;
          }
          _Var22.unknown = &DAT_e500000000000000;
          if (bVar4 != 0) {
            _Var22.unknown = puVar18;
          }
joined_r0x00010005ecc4:
          if (bVar25 < 3) goto LAB_10005ed1c;
LAB_10005ed78:
          puVar13 = (undefined *)0x746f6f7465756c62;
          if (bVar25 != 4) {
            puVar13 = (undefined *)0xd000000000000011;
          }
          puVar18 = (undefined1 *)0xef65636976654468;
          if (bVar25 != 4) {
            puVar18 = local_70;
          }
          puVar12 = (undefined *)0x7641657461647075;
          if (bVar25 != 3) {
            puVar12 = puVar13;
          }
          puVar24 = (undefined1 *)0xef656c62616c6961;
          if (bVar25 != 3) {
            puVar24 = puVar18;
          }
          if (_Var15.unknown == puVar12) goto LAB_10005edf8;
LAB_10005ee00:
          bVar9 = Swift::_stringCompareWithSmolCheck
                            (_Var15,_Var22,(_StringComparisonResult)(__int8)puVar12);
          _swift_bridgeObjectRelease(_Var22.unknown);
          _swift_bridgeObjectRelease(puVar24);
          if (bVar9) {
            _swift_bridgeObjectRelease(lVar19);
            goto LAB_10005ee74;
          }
          uVar20 = uVar20 + 1;
        } while (uVar27 != uVar20);
        goto LAB_10005ebe8;
      }
      goto LAB_10005ebf0;
    }
  }
  goto LAB_10005f164;
LAB_10005eec0:
  do {
    puVar12 = (undefined *)0x616964656d;
    bVar25 = *(byte *)(lVar19 + uVar28 + 0x20);
    if (2 < bVar25) {
      if (bVar25 == 3) {
        _Var15.unknown = (undefined *)0x7641657461647075;
        _Var22.unknown = (undefined1 *)0xef656c62616c6961;
        goto joined_r0x00010005ef10;
      }
      _Var15.unknown = (undefined *)0x746f6f7465756c62;
      if (bVar25 != 4) {
        _Var15.unknown = (undefined *)0xd000000000000011;
      }
      _Var22.unknown = (undefined1 *)0xef65636976654468;
      if (bVar25 != 4) {
        _Var22.unknown = local_70;
      }
      if (2 < bVar3) goto LAB_10005efbc;
LAB_10005ef60:
      if (bVar3 != 0) {
        puVar12 = (undefined *)0x79617274;
        if (bVar3 != 1) {
          puVar12 = (undefined *)0x7261646e656c6163;
        }
        puVar24 = (undefined1 *)0xe400000000000000;
        if (bVar3 != 1) {
          puVar24 = (undefined1 *)0xe800000000000000;
        }
        if (_Var15.unknown == puVar12) goto LAB_10005f03c;
        goto LAB_10005f044;
      }
      puVar24 = &DAT_e500000000000000;
      if (_Var15.unknown != (undefined *)0x616964656d) goto LAB_10005f044;
LAB_10005f03c:
      if (_Var22.unknown != puVar24) goto LAB_10005f044;
      _swift_bridgeObjectRelease(lVar19);
      _swift_bridgeObjectRelease(_Var22.unknown);
      _swift_bridgeObjectRelease(puVar24);
LAB_10005f0b8:
      lVar21 = lVar14;
      if ((bool)(bVar8 ^ uVar28 <= uVar20)) goto LAB_10005ec04;
      goto LAB_10005f0e0;
    }
    puVar13 = (undefined *)0x79617274;
    if (bVar25 != 1) {
      puVar13 = (undefined *)0x7261646e656c6163;
    }
    puVar18 = (undefined1 *)0xe400000000000000;
    if (bVar25 != 1) {
      puVar18 = (undefined1 *)0xe800000000000000;
    }
    _Var15.unknown = puVar12;
    if (bVar25 != 0) {
      _Var15.unknown = puVar13;
    }
    _Var22.unknown = &DAT_e500000000000000;
    if (bVar25 != 0) {
      _Var22.unknown = puVar18;
    }
joined_r0x00010005ef10:
    if (bVar3 < 3) goto LAB_10005ef60;
LAB_10005efbc:
    puVar13 = (undefined *)0x746f6f7465756c62;
    if (bVar3 != 4) {
      puVar13 = (undefined *)0xd000000000000011;
    }
    puVar18 = (undefined1 *)0xef65636976654468;
    if (bVar3 != 4) {
      puVar18 = local_70;
    }
    puVar12 = (undefined *)0x7641657461647075;
    if (bVar3 != 3) {
      puVar12 = puVar13;
    }
    puVar24 = (undefined1 *)0xef656c62616c6961;
    if (bVar3 != 3) {
      puVar24 = puVar18;
    }
    if (_Var15.unknown == puVar12) goto LAB_10005f03c;
LAB_10005f044:
    bVar9 = Swift::_stringCompareWithSmolCheck
                      (_Var15,_Var22,(_StringComparisonResult)(__int8)puVar12);
    _swift_bridgeObjectRelease(_Var22.unknown);
    _swift_bridgeObjectRelease(puVar24);
    if (bVar9) {
      _swift_bridgeObjectRelease(lVar19);
      goto LAB_10005f0b8;
    }
    uVar28 = uVar28 + 1;
  } while (uVar27 != uVar28);
LAB_10005ebe8:
  _swift_bridgeObjectRelease(lVar19);
LAB_10005ebf0:
  if (bVar8) goto LAB_10005f100;
LAB_10005ec04:
  lVar21 = lVar17;
  lVar11 = lVar14 + 1;
  lVar19 = lVar14;
  if (lVar26 <= lVar14 + 1) goto LAB_10005f0e0;
  goto LAB_10005ec18;
LAB_10005f0e0:
  lVar14 = lVar21;
  if (bVar8) {
LAB_10005f100:
    if (lVar14 < lVar10) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(1,0x10005f870);
      (*pcVar7)();
    }
    lVar21 = lVar14;
    if (lVar10 < lVar14) {
      lVar19 = *param_3;
      lVar26 = lVar10;
      do {
        lVar14 = lVar14 + -1;
        if (lVar26 != lVar14) {
          if (lVar19 == 0) {
            _swift_release_n(param_5,2);
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(1,0x10005f890);
            (*pcVar7)();
          }
          uVar5 = *(undefined1 *)(lVar19 + lVar26);
          *(undefined1 *)(lVar19 + lVar26) = *(undefined1 *)(lVar19 + lVar14);
          *(undefined1 *)(lVar19 + lVar14) = uVar5;
        }
        lVar26 = lVar26 + 1;
      } while (lVar26 < lVar14);
    }
  }
LAB_10005f164:
  lVar26 = param_3[1];
  lVar19 = lVar21;
  puVar12 = local_58;
  if (lVar21 < lVar26) {
    if (SBORROW8(lVar21,lVar10)) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(1,0x10005f864);
      (*pcVar7)();
    }
    if (lVar21 - lVar10 < param_4) {
      if (SCARRY8(lVar10,param_4)) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1,0x10005f868);
        (*pcVar7)();
      }
      lVar17 = lVar10 + param_4;
      if (lVar26 <= lVar10 + param_4) {
        lVar17 = lVar26;
      }
      if (lVar17 < lVar10) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1,0x10005f86c);
        (*pcVar7)();
      }
      if (lVar21 != lVar17) {
        lVar26 = *param_3;
        do {
          bVar25 = *(byte *)(lVar26 + lVar21);
          lVar19 = lVar21;
          do {
            lVar11 = lVar19 + -1;
            bVar3 = *(byte *)(lVar26 + lVar11);
            puVar12 = &DAT_1006148d8;
            _swift_getKeyPath(&DAT_1006148d8);
            puVar16 = &DAT_100761480;
            local_68 = param_5;
            FUN_100002a04(&DAT_100761480,FUN_10005d2b4,
                          &TargetProtocolConformanceDescriptor_100614890);
            Observation::ObservationRegistrar::_access(uVar6,&local_68,puVar12,puVar16);
            _swift_release(puVar12);
            puVar18 = *(undefined1 **)(param_5 + 0x10);
            uVar27 = *(ulong *)(puVar18 + 0x10);
            if (uVar27 == 0) break;
            _swift_bridgeObjectRetain(puVar18);
            uVar20 = 0;
            while( true ) {
              bVar4 = puVar18[uVar20 + 0x20];
              if (bVar4 < 3) {
                puVar12 = (undefined *)0x79617274;
                if (bVar4 != 1) {
                  puVar12 = (undefined *)0x7261646e656c6163;
                }
                puVar13 = (undefined *)0xe400000000000000;
                if (bVar4 != 1) {
                  puVar13 = (undefined *)0xe800000000000000;
                }
                _Var15.unknown = (undefined *)0x616964656d;
                if (bVar4 != 0) {
                  _Var15.unknown = puVar12;
                }
                _Var22.unknown = &DAT_e500000000000000;
                if (bVar4 != 0) {
                  _Var22.unknown = puVar13;
                }
              }
              else if (bVar4 == 3) {
                _Var15.unknown = (undefined *)0x7641657461647075;
                _Var22.unknown = (undefined *)0xef656c62616c6961;
              }
              else {
                _Var15.unknown = (undefined *)0x746f6f7465756c62;
                if (bVar4 != 4) {
                  _Var15.unknown = (undefined *)0xd000000000000011;
                }
                _Var22.unknown = (undefined *)0xef65636976654468;
                if (bVar4 != 4) {
                  _Var22.unknown = local_70;
                }
              }
              puVar12 = (undefined *)0x746f6f7465756c62;
              if (bVar25 != 4) {
                puVar12 = (undefined *)0xd000000000000011;
              }
              puVar24 = (undefined1 *)0xef65636976654468;
              if (bVar25 != 4) {
                puVar24 = local_70;
              }
              puVar13 = (undefined *)0x7641657461647075;
              if (bVar25 != 3) {
                puVar13 = puVar12;
              }
              puVar23 = (undefined1 *)0xef656c62616c6961;
              if (bVar25 != 3) {
                puVar23 = puVar24;
              }
              puVar12 = (undefined *)0x79617274;
              if (bVar25 != 1) {
                puVar12 = (undefined *)0x7261646e656c6163;
              }
              puVar24 = (undefined1 *)0xe400000000000000;
              if (bVar25 != 1) {
                puVar24 = (undefined1 *)0xe800000000000000;
              }
              puVar1 = (undefined *)0x616964656d;
              if (bVar25 != 0) {
                puVar1 = puVar12;
              }
              puVar2 = &DAT_e500000000000000;
              if (bVar25 != 0) {
                puVar2 = puVar24;
              }
              if (bVar25 < 3) {
                puVar23 = puVar2;
                puVar13 = puVar1;
              }
              if ((_Var15.unknown == puVar13) && (_Var22.unknown == puVar23)) {
                _swift_bridgeObjectRelease(puVar18);
                _swift_bridgeObjectRelease(_Var22.unknown);
                _swift_bridgeObjectRelease(puVar23);
                goto LAB_10005f428;
              }
              bVar8 = Swift::_stringCompareWithSmolCheck
                                (_Var15,_Var22,(_StringComparisonResult)(__int8)puVar13);
              _swift_bridgeObjectRelease(_Var22.unknown);
              _swift_bridgeObjectRelease(puVar23);
              if (bVar8) break;
              uVar20 = uVar20 + 1;
              if (uVar27 == uVar20) goto LAB_10005f6ac;
            }
            _swift_bridgeObjectRelease(puVar18);
LAB_10005f428:
            puVar12 = &DAT_1006148d8;
            _swift_getKeyPath(&DAT_1006148d8);
            local_68 = param_5;
            Observation::ObservationRegistrar::_access(uVar6,&local_68,puVar12,puVar16);
            _swift_release(puVar12);
            puVar18 = *(undefined1 **)(param_5 + 0x10);
            uVar27 = *(ulong *)(puVar18 + 0x10);
            if (uVar27 == 0) break;
            _swift_bridgeObjectRetain(puVar18);
            uVar28 = 0;
LAB_10005f484:
            bVar25 = puVar18[uVar28 + 0x20];
            if (bVar25 < 3) {
              puVar12 = (undefined *)0x79617274;
              if (bVar25 != 1) {
                puVar12 = (undefined *)0x7261646e656c6163;
              }
              puVar24 = (undefined1 *)0xe400000000000000;
              if (bVar25 != 1) {
                puVar24 = (undefined1 *)0xe800000000000000;
              }
              _Var15.unknown = (undefined *)0x616964656d;
              if (bVar25 != 0) {
                _Var15.unknown = puVar12;
              }
              _Var22.unknown = &DAT_e500000000000000;
              if (bVar25 != 0) {
                _Var22.unknown = puVar24;
              }
joined_r0x00010005f568:
              if (2 < bVar3) goto LAB_10005f56c;
LAB_10005f520:
              if (bVar3 == 0) {
                puVar24 = &DAT_e500000000000000;
                puVar12 = (undefined *)0x616964656d;
                if (_Var15.unknown != (undefined *)0x616964656d) goto LAB_10005f5fc;
                goto LAB_10005f5f4;
              }
              puVar12 = (undefined *)0x79617274;
              if (bVar3 != 1) {
                puVar12 = (undefined *)0x7261646e656c6163;
              }
              puVar24 = (undefined1 *)0xe400000000000000;
              if (bVar3 != 1) {
                puVar24 = (undefined1 *)0xe800000000000000;
              }
              if (_Var15.unknown == puVar12) goto LAB_10005f5f4;
LAB_10005f5fc:
              bVar8 = Swift::_stringCompareWithSmolCheck
                                (_Var15,_Var22,(_StringComparisonResult)(__int8)puVar12);
              _swift_bridgeObjectRelease(_Var22.unknown);
              _swift_bridgeObjectRelease(puVar24);
              if (bVar8) goto LAB_10005f650;
              uVar28 = uVar28 + 1;
              if (uVar27 == uVar28) goto LAB_10005f6ac;
              goto LAB_10005f484;
            }
            if (bVar25 == 3) {
              _Var15.unknown = (undefined *)0x7641657461647075;
              _Var22.unknown = (undefined1 *)0xef656c62616c6961;
              goto joined_r0x00010005f568;
            }
            _Var15.unknown = (undefined *)0x746f6f7465756c62;
            if (bVar25 != 4) {
              _Var15.unknown = (undefined *)0xd000000000000011;
            }
            _Var22.unknown = (undefined1 *)0xef65636976654468;
            if (bVar25 != 4) {
              _Var22.unknown = local_70;
            }
            if (bVar3 < 3) goto LAB_10005f520;
LAB_10005f56c:
            puVar16 = (undefined *)0x746f6f7465756c62;
            if (bVar3 != 4) {
              puVar16 = (undefined *)0xd000000000000011;
            }
            puVar23 = (undefined1 *)0xef65636976654468;
            if (bVar3 != 4) {
              puVar23 = local_70;
            }
            puVar12 = (undefined *)0x7641657461647075;
            if (bVar3 != 3) {
              puVar12 = puVar16;
            }
            puVar24 = (undefined1 *)0xef656c62616c6961;
            if (bVar3 != 3) {
              puVar24 = puVar23;
            }
            if (_Var15.unknown != puVar12) goto LAB_10005f5fc;
LAB_10005f5f4:
            if (_Var22.unknown != puVar24) goto LAB_10005f5fc;
            _swift_bridgeObjectRelease(puVar18);
            _swift_bridgeObjectRelease(_Var22.unknown);
            puVar18 = puVar24;
LAB_10005f650:
            _swift_bridgeObjectRelease(puVar18);
            if (uVar28 <= uVar20) break;
            if (lVar26 == 0) {
              _swift_release_n(param_5,2);
                    /* WARNING: Does not return */
              pcVar7 = (code *)SoftwareBreakpoint(1,0x10005f880);
              (*pcVar7)();
            }
            bVar25 = *(byte *)(lVar26 + lVar19);
            *(undefined1 *)(lVar26 + lVar19) = *(undefined1 *)(lVar26 + lVar11);
            *(byte *)(lVar26 + lVar11) = bVar25;
            lVar19 = lVar11;
          } while (lVar11 != lVar10);
LAB_10005f6c0:
          lVar21 = lVar21 + 1;
          lVar19 = lVar17;
          puVar12 = local_58;
        } while (lVar21 != lVar17);
      }
    }
  }
  local_58 = puVar12;
  if (lVar19 < lVar10) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(1,0x10005f860);
    (*pcVar7)();
  }
  puVar16 = puVar12;
  _swift_isUniquelyReferenced_nonNull_native();
  puVar13 = puVar12;
  if (((ulong)puVar16 & 1) == 0) {
    puVar13 = (undefined *)0x0;
    FUN_10016f094(0,*(long *)(puVar12 + 0x10) + 1,1,puVar12);
  }
  uVar27 = *(ulong *)(puVar13 + 0x10);
  puVar12 = puVar13;
  if (*(ulong *)(puVar13 + 0x18) >> 1 <= uVar27) {
    puVar12 = (undefined *)(ulong)(1 < *(ulong *)(puVar13 + 0x18));
    FUN_10016f094(puVar12,uVar27 + 1,1,puVar13);
  }
  *(ulong *)(puVar12 + 0x10) = uVar27 + 1;
  *(long *)(puVar12 + uVar27 * 0x10 + 0x20) = lVar10;
  *(long *)(puVar12 + uVar27 * 0x10 + 0x28) = lVar19;
  lVar26 = *param_1;
  local_58 = puVar12;
  if (lVar26 == 0) {
    _swift_release_n(param_5,2);
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(1,0x10005f8a0);
    (*pcVar7)();
  }
  _swift_retain(param_5);
  FUN_10005e37c(&local_58,lVar26,param_3,param_5);
  _swift_release(param_5);
  if (unaff_x21 != 0) goto LAB_10005f820;
  local_98 = *param_3;
  lVar26 = param_3[1];
  lVar10 = lVar19;
  if (lVar26 <= lVar19) goto LAB_10005f7ec;
  goto LAB_10005e874;
LAB_10005f6ac:
  _swift_bridgeObjectRelease(puVar18);
  goto LAB_10005f6c0;
}

