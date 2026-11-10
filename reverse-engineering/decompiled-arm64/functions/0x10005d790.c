// rea decompile_all
// name: FUN_10005d790
// address: 0x10005d790
// body: available
// range: 0x10005d790-0x10005e37b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10005d790(byte *param_1,byte *param_2,byte *param_3,byte *param_4,long param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  undefined8 uVar5;
  byte *pbVar6;
  bool bVar7;
  byte *pbVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined1 *puVar11;
  byte *pbVar12;
  undefined1 *puVar13;
  _StringGuts _Var14;
  undefined *puVar15;
  byte *pbVar16;
  byte *pbVar17;
  size_t sVar18;
  ulong uVar19;
  _StringGuts _Var20;
  size_t sVar21;
  undefined1 *puVar22;
  ulong uVar23;
  ulong uVar24;
  undefined1 *puVar25;
  long local_58;
  
  sVar18 = (long)param_2 - (long)param_1;
  sVar21 = (long)param_3 - (long)param_2;
  if ((long)sVar18 < (long)sVar21) {
    if ((param_4 != param_1) || (param_2 <= param_4)) {
      _memmove(param_4,param_1,sVar18);
    }
    uVar5 = _TtC9NotchNook28LiveActivitySelectionManager::__observationRegistrar;
    pbVar16 = param_4 + sVar18;
    pbVar8 = param_1;
    if ((param_2 < param_3) && (0 < (long)sVar18)) {
      puVar25 = (undefined1 *)0x80000001005a1cd0;
LAB_10005d838:
      bVar1 = *param_2;
      bVar2 = *param_4;
      puVar15 = &DAT_1006148d8;
      _swift_getKeyPath(&DAT_1006148d8);
      puVar10 = &DAT_100761480;
      local_58 = param_5;
      FUN_100002a04(&DAT_100761480,FUN_10005d2b4,&TargetProtocolConformanceDescriptor_100614890);
      Observation::ObservationRegistrar::_access(uVar5,&local_58,puVar15,puVar10);
      _swift_release(puVar15);
      puVar22 = *(undefined1 **)(param_5 + 0x10);
      uVar19 = *(ulong *)(puVar22 + 0x10);
      if (uVar19 != 0) {
        _swift_bridgeObjectRetain(puVar22);
        uVar23 = 0;
        do {
          bVar3 = puVar22[uVar23 + 0x20];
          if (bVar3 < 3) {
            puVar15 = (undefined *)0x79617274;
            if (bVar3 != 1) {
              puVar15 = (undefined *)0x7261646e656c6163;
            }
            puVar13 = (undefined1 *)0xe400000000000000;
            if (bVar3 != 1) {
              puVar13 = (undefined1 *)0xe800000000000000;
            }
            _Var14.unknown = (undefined *)0x616964656d;
            if (bVar3 != 0) {
              _Var14.unknown = puVar15;
            }
            _Var20.unknown = &DAT_e500000000000000;
            if (bVar3 != 0) {
              _Var20.unknown = puVar13;
            }
joined_r0x00010005da78:
            if (bVar1 < 3) goto LAB_10005d91c;
LAB_10005d990:
            puVar15 = (undefined *)0x746f6f7465756c62;
            if (bVar1 != 4) {
              puVar15 = (undefined *)0xd000000000000011;
            }
            puVar13 = (undefined1 *)0xef65636976654468;
            if (bVar1 != 4) {
              puVar13 = puVar25;
            }
            bVar7 = bVar1 == 3;
            puVar9 = (undefined *)0x7641657461647075;
            if (!bVar7) {
              puVar9 = puVar15;
            }
            puVar11 = (undefined1 *)0xef656c62616c6961;
LAB_10005d9ec:
            if (!bVar7) {
              puVar11 = puVar13;
            }
            if (_Var14.unknown != puVar9) goto LAB_10005da00;
LAB_10005d9f8:
            if (_Var20.unknown != puVar11) goto LAB_10005da00;
            _swift_bridgeObjectRelease(puVar22);
            _swift_bridgeObjectRelease(_Var20.unknown);
            puVar22 = puVar11;
LAB_10005da9c:
            _swift_bridgeObjectRelease(puVar22);
            puVar15 = &DAT_1006148d8;
            _swift_getKeyPath(&DAT_1006148d8);
            local_58 = param_5;
            Observation::ObservationRegistrar::_access(uVar5,&local_58,puVar15,puVar10);
            _swift_release(puVar15);
            puVar22 = *(undefined1 **)(param_5 + 0x10);
            uVar19 = *(ulong *)(puVar22 + 0x10);
            if (uVar19 == 0) goto LAB_10005dd08;
            _swift_bridgeObjectRetain(puVar22);
            uVar24 = 0;
            goto LAB_10005daec;
          }
          if (bVar3 == 3) {
            _Var14.unknown = (undefined *)0x7641657461647075;
            _Var20.unknown = (undefined1 *)0xef656c62616c6961;
            goto joined_r0x00010005da78;
          }
          _Var14.unknown = (undefined *)0x746f6f7465756c62;
          if (bVar3 != 4) {
            _Var14.unknown = (undefined *)0xd000000000000011;
          }
          _Var20.unknown = (undefined1 *)0xef65636976654468;
          if (bVar3 != 4) {
            _Var20.unknown = puVar25;
          }
          if (2 < bVar1) goto LAB_10005d990;
LAB_10005d91c:
          if (bVar1 != 0) {
            bVar7 = bVar1 == 1;
            puVar9 = (undefined *)0x79617274;
            if (!bVar7) {
              puVar9 = (undefined *)0x7261646e656c6163;
            }
            puVar11 = (undefined1 *)0xe400000000000000;
            puVar13 = (undefined1 *)0xe800000000000000;
            goto LAB_10005d9ec;
          }
          puVar11 = &DAT_e500000000000000;
          puVar9 = (undefined *)0x616964656d;
          if (_Var14.unknown == (undefined *)0x616964656d) goto LAB_10005d9f8;
LAB_10005da00:
          bVar7 = Swift::_stringCompareWithSmolCheck
                            (_Var14,_Var20,(_StringComparisonResult)(__int8)puVar9);
          _swift_bridgeObjectRelease(_Var20.unknown);
          _swift_bridgeObjectRelease(puVar11);
          if (bVar7) goto LAB_10005da9c;
          uVar23 = uVar23 + 1;
        } while (uVar19 != uVar23);
        goto LAB_10005dcb0;
      }
      goto LAB_10005dd08;
    }
  }
  else {
    if ((param_4 != param_2) || (param_3 <= param_4)) {
      _memmove(param_4,param_2,sVar21);
    }
    uVar5 = _TtC9NotchNook28LiveActivitySelectionManager::__observationRegistrar;
    pbVar16 = param_4 + sVar21;
    pbVar8 = param_2;
    if ((param_1 < param_2) && (0 < (long)sVar21)) {
      puVar25 = (undefined1 *)0x80000001005a1cd0;
LAB_10005ddcc:
      pbVar12 = param_3 + -1;
      pbVar17 = pbVar16 + -1;
      bVar1 = *pbVar17;
      pbVar8 = param_2 + -1;
      bVar2 = *pbVar8;
      puVar15 = &DAT_1006148d8;
      _swift_getKeyPath(&DAT_1006148d8);
      puVar10 = &DAT_100761480;
      local_58 = param_5;
      FUN_100002a04(&DAT_100761480,FUN_10005d2b4,&TargetProtocolConformanceDescriptor_100614890);
      Observation::ObservationRegistrar::_access(uVar5,&local_58,puVar15,puVar10);
      _swift_release(puVar15);
      puVar22 = *(undefined1 **)(param_5 + 0x10);
      uVar19 = *(ulong *)(puVar22 + 0x10);
      if (uVar19 != 0) {
        _swift_bridgeObjectRetain(puVar22);
        uVar23 = 0;
        do {
          bVar3 = puVar22[uVar23 + 0x20];
          if (bVar3 < 3) {
            puVar15 = (undefined *)0x79617274;
            if (bVar3 != 1) {
              puVar15 = (undefined *)0x7261646e656c6163;
            }
            puVar13 = (undefined1 *)0xe400000000000000;
            if (bVar3 != 1) {
              puVar13 = (undefined1 *)0xe800000000000000;
            }
            _Var14.unknown = (undefined *)0x616964656d;
            if (bVar3 != 0) {
              _Var14.unknown = puVar15;
            }
            _Var20.unknown = &DAT_e500000000000000;
            if (bVar3 != 0) {
              _Var20.unknown = puVar13;
            }
joined_r0x00010005e018:
            if (bVar1 < 3) goto LAB_10005debc;
LAB_10005df30:
            puVar15 = (undefined *)0x746f6f7465756c62;
            if (bVar1 != 4) {
              puVar15 = (undefined *)0xd000000000000011;
            }
            puVar13 = (undefined1 *)0xef65636976654468;
            if (bVar1 != 4) {
              puVar13 = puVar25;
            }
            bVar7 = bVar1 == 3;
            puVar9 = (undefined *)0x7641657461647075;
            if (!bVar7) {
              puVar9 = puVar15;
            }
            puVar11 = (undefined1 *)0xef656c62616c6961;
LAB_10005df8c:
            if (!bVar7) {
              puVar11 = puVar13;
            }
            if (_Var14.unknown != puVar9) goto LAB_10005dfa0;
LAB_10005df98:
            if (_Var20.unknown != puVar11) goto LAB_10005dfa0;
            _swift_bridgeObjectRelease(puVar22);
            _swift_bridgeObjectRelease(_Var20.unknown);
            puVar22 = puVar11;
LAB_10005e03c:
            _swift_bridgeObjectRelease(puVar22);
            puVar15 = &DAT_1006148d8;
            _swift_getKeyPath(&DAT_1006148d8);
            local_58 = param_5;
            Observation::ObservationRegistrar::_access(uVar5,&local_58,puVar15,puVar10);
            _swift_release(puVar15);
            puVar22 = *(undefined1 **)(param_5 + 0x10);
            uVar19 = *(ulong *)(puVar22 + 0x10);
            if (uVar19 == 0) goto LAB_10005e2b4;
            _swift_bridgeObjectRetain(puVar22);
            uVar24 = 0;
            goto LAB_10005e090;
          }
          if (bVar3 == 3) {
            _Var14.unknown = (undefined *)0x7641657461647075;
            _Var20.unknown = (undefined1 *)0xef656c62616c6961;
            goto joined_r0x00010005e018;
          }
          _Var14.unknown = (undefined *)0x746f6f7465756c62;
          if (bVar3 != 4) {
            _Var14.unknown = (undefined *)0xd000000000000011;
          }
          _Var20.unknown = (undefined1 *)0xef65636976654468;
          if (bVar3 != 4) {
            _Var20.unknown = puVar25;
          }
          if (2 < bVar1) goto LAB_10005df30;
LAB_10005debc:
          if (bVar1 != 0) {
            bVar7 = bVar1 == 1;
            puVar9 = (undefined *)0x79617274;
            if (!bVar7) {
              puVar9 = (undefined *)0x7261646e656c6163;
            }
            puVar11 = (undefined1 *)0xe400000000000000;
            puVar13 = (undefined1 *)0xe800000000000000;
            goto LAB_10005df8c;
          }
          puVar11 = &DAT_e500000000000000;
          puVar9 = (undefined *)0x616964656d;
          if (_Var14.unknown == (undefined *)0x616964656d) goto LAB_10005df98;
LAB_10005dfa0:
          bVar7 = Swift::_stringCompareWithSmolCheck
                            (_Var14,_Var20,(_StringComparisonResult)(__int8)puVar9);
          _swift_bridgeObjectRelease(_Var20.unknown);
          _swift_bridgeObjectRelease(puVar11);
          if (bVar7) goto LAB_10005e03c;
          uVar23 = uVar23 + 1;
        } while (uVar19 != uVar23);
        goto LAB_10005e254;
      }
      goto LAB_10005e2b4;
    }
  }
LAB_10005e334:
  if ((pbVar8 != param_4) || (pbVar16 <= pbVar8)) {
    _memmove(pbVar8,param_4,(long)pbVar16 - (long)param_4);
  }
  return 1;
LAB_10005e090:
  do {
    bVar1 = puVar22[uVar24 + 0x20];
    if (bVar1 < 3) {
      puVar15 = (undefined *)0x79617274;
      if (bVar1 != 1) {
        puVar15 = (undefined *)0x7261646e656c6163;
      }
      puVar13 = (undefined1 *)0xe400000000000000;
      if (bVar1 != 1) {
        puVar13 = (undefined1 *)0xe800000000000000;
      }
      _Var14.unknown = (undefined *)0x616964656d;
      if (bVar1 != 0) {
        _Var14.unknown = puVar15;
      }
      _Var20.unknown = &DAT_e500000000000000;
      if (bVar1 != 0) {
        _Var20.unknown = puVar13;
      }
joined_r0x00010005e24c:
      if (bVar2 < 3) goto LAB_10005e0f0;
LAB_10005e164:
      puVar15 = (undefined *)0x746f6f7465756c62;
      if (bVar2 != 4) {
        puVar15 = (undefined *)0xd000000000000011;
      }
      puVar13 = (undefined1 *)0xef65636976654468;
      if (bVar2 != 4) {
        puVar13 = puVar25;
      }
      bVar7 = bVar2 == 3;
      puVar10 = (undefined *)0x7641657461647075;
      if (!bVar7) {
        puVar10 = puVar15;
      }
      puVar11 = (undefined1 *)0xef656c62616c6961;
LAB_10005e1c0:
      if (!bVar7) {
        puVar11 = puVar13;
      }
      if (_Var14.unknown != puVar10) goto LAB_10005e1d4;
LAB_10005e1cc:
      if (_Var20.unknown != puVar11) goto LAB_10005e1d4;
      _swift_bridgeObjectRelease(puVar22);
      _swift_bridgeObjectRelease(_Var20.unknown);
      puVar22 = puVar11;
LAB_10005e27c:
      _swift_bridgeObjectRelease(puVar22);
      pbVar6 = pbVar8;
      pbVar4 = param_2;
      if (uVar23 < uVar24) goto joined_r0x00010005e290;
      goto LAB_10005e2b4;
    }
    if (bVar1 == 3) {
      _Var14.unknown = (undefined *)0x7641657461647075;
      _Var20.unknown = (undefined1 *)0xef656c62616c6961;
      goto joined_r0x00010005e24c;
    }
    _Var14.unknown = (undefined *)0x746f6f7465756c62;
    if (bVar1 != 4) {
      _Var14.unknown = (undefined *)0xd000000000000011;
    }
    _Var20.unknown = (undefined1 *)0xef65636976654468;
    if (bVar1 != 4) {
      _Var20.unknown = puVar25;
    }
    if (2 < bVar2) goto LAB_10005e164;
LAB_10005e0f0:
    if (bVar2 != 0) {
      bVar7 = bVar2 == 1;
      puVar10 = (undefined *)0x79617274;
      if (!bVar7) {
        puVar10 = (undefined *)0x7261646e656c6163;
      }
      puVar11 = (undefined1 *)0xe400000000000000;
      puVar13 = (undefined1 *)0xe800000000000000;
      goto LAB_10005e1c0;
    }
    puVar11 = &DAT_e500000000000000;
    puVar10 = (undefined *)0x616964656d;
    if (_Var14.unknown == (undefined *)0x616964656d) goto LAB_10005e1cc;
LAB_10005e1d4:
    bVar7 = Swift::_stringCompareWithSmolCheck
                      (_Var14,_Var20,(_StringComparisonResult)(__int8)puVar10);
    _swift_bridgeObjectRelease(_Var20.unknown);
    _swift_bridgeObjectRelease(puVar11);
    if (bVar7) goto LAB_10005e27c;
    uVar24 = uVar24 + 1;
  } while (uVar19 != uVar24);
LAB_10005e254:
  _swift_bridgeObjectRelease(puVar22);
LAB_10005e2b4:
  pbVar8 = pbVar17;
  pbVar6 = param_2;
  pbVar4 = pbVar16;
  pbVar16 = pbVar17;
joined_r0x00010005e290:
  param_2 = pbVar6;
  if ((param_3 < pbVar4) || (pbVar4 <= pbVar12)) {
    *pbVar12 = *pbVar8;
  }
  pbVar8 = param_2;
  if ((param_2 <= param_1) || (param_3 = pbVar12, pbVar16 <= param_4)) goto LAB_10005e334;
  goto LAB_10005ddcc;
LAB_10005daec:
  do {
    bVar1 = puVar22[uVar24 + 0x20];
    if (bVar1 < 3) {
      puVar15 = (undefined *)0x79617274;
      if (bVar1 != 1) {
        puVar15 = (undefined *)0x7261646e656c6163;
      }
      puVar13 = (undefined1 *)0xe400000000000000;
      if (bVar1 != 1) {
        puVar13 = (undefined1 *)0xe800000000000000;
      }
      _Var14.unknown = (undefined *)0x616964656d;
      if (bVar1 != 0) {
        _Var14.unknown = puVar15;
      }
      _Var20.unknown = &DAT_e500000000000000;
      if (bVar1 != 0) {
        _Var20.unknown = puVar13;
      }
joined_r0x00010005dca8:
      if (bVar2 < 3) goto LAB_10005db4c;
LAB_10005dbc0:
      puVar15 = (undefined *)0x746f6f7465756c62;
      if (bVar2 != 4) {
        puVar15 = (undefined *)0xd000000000000011;
      }
      puVar13 = (undefined1 *)0xef65636976654468;
      if (bVar2 != 4) {
        puVar13 = puVar25;
      }
      bVar7 = bVar2 == 3;
      puVar10 = (undefined *)0x7641657461647075;
      if (!bVar7) {
        puVar10 = puVar15;
      }
      puVar11 = (undefined1 *)0xef656c62616c6961;
LAB_10005dc1c:
      if (!bVar7) {
        puVar11 = puVar13;
      }
      if (_Var14.unknown != puVar10) goto LAB_10005dc30;
LAB_10005dc28:
      if (_Var20.unknown != puVar11) goto LAB_10005dc30;
      _swift_bridgeObjectRelease(puVar22);
      _swift_bridgeObjectRelease(_Var20.unknown);
      puVar22 = puVar11;
LAB_10005dcd8:
      _swift_bridgeObjectRelease(puVar22);
      if (uVar24 <= uVar23) goto LAB_10005dd08;
      pbVar8 = param_2 + 1;
      pbVar17 = pbVar8;
      pbVar12 = param_2;
      goto joined_r0x00010005dcf4;
    }
    if (bVar1 == 3) {
      _Var14.unknown = (undefined *)0x7641657461647075;
      _Var20.unknown = (undefined1 *)0xef656c62616c6961;
      goto joined_r0x00010005dca8;
    }
    _Var14.unknown = (undefined *)0x746f6f7465756c62;
    if (bVar1 != 4) {
      _Var14.unknown = (undefined *)0xd000000000000011;
    }
    _Var20.unknown = (undefined1 *)0xef65636976654468;
    if (bVar1 != 4) {
      _Var20.unknown = puVar25;
    }
    if (2 < bVar2) goto LAB_10005dbc0;
LAB_10005db4c:
    if (bVar2 != 0) {
      bVar7 = bVar2 == 1;
      puVar10 = (undefined *)0x79617274;
      if (!bVar7) {
        puVar10 = (undefined *)0x7261646e656c6163;
      }
      puVar11 = (undefined1 *)0xe400000000000000;
      puVar13 = (undefined1 *)0xe800000000000000;
      goto LAB_10005dc1c;
    }
    puVar11 = &DAT_e500000000000000;
    puVar10 = (undefined *)0x616964656d;
    if (_Var14.unknown == (undefined *)0x616964656d) goto LAB_10005dc28;
LAB_10005dc30:
    bVar7 = Swift::_stringCompareWithSmolCheck
                      (_Var14,_Var20,(_StringComparisonResult)(__int8)puVar10);
    _swift_bridgeObjectRelease(_Var20.unknown);
    _swift_bridgeObjectRelease(puVar11);
    if (bVar7) goto LAB_10005dcd8;
    uVar24 = uVar24 + 1;
  } while (uVar19 != uVar24);
LAB_10005dcb0:
  _swift_bridgeObjectRelease(puVar22);
LAB_10005dd08:
  pbVar8 = param_4 + 1;
  pbVar17 = param_2;
  pbVar12 = param_4;
  param_4 = pbVar8;
joined_r0x00010005dcf4:
  param_2 = pbVar17;
  if ((param_1 < pbVar12) || (pbVar8 <= param_1)) {
    *param_1 = *pbVar12;
  }
  param_1 = param_1 + 1;
  pbVar8 = param_1;
  if ((pbVar16 <= param_4) || (param_3 <= param_2)) goto LAB_10005e334;
  goto LAB_10005d838;
}

