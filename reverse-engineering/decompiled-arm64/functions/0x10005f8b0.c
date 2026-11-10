// rea decompile_all
// name: FUN_10005f8b0
// address: 0x10005f8b0
// body: available
// range: 0x10005f8b0-0x10005fdff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10005f8b0(long param_1,long param_2,long param_3,long *param_4,long param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 *puVar3;
  byte bVar4;
  byte bVar5;
  undefined8 uVar6;
  code *pcVar7;
  bool bVar8;
  undefined1 *puVar9;
  long lVar10;
  long lVar11;
  undefined *puVar12;
  _StringGuts _Var13;
  undefined1 *puVar14;
  undefined *puVar15;
  byte bVar16;
  undefined1 *puVar17;
  ulong uVar18;
  _StringGuts _Var19;
  ulong uVar20;
  undefined *puVar21;
  ulong uVar22;
  long local_70;
  undefined1 *local_68;
  long local_58;
  
  uVar6 = _TtC9NotchNook28LiveActivitySelectionManager::__observationRegistrar;
  if (param_3 != param_2) {
    puVar21 = (undefined *)0x7261646e656c6163;
    lVar10 = *param_4;
    local_68 = (undefined1 *)0x80000001005a1cd0;
    do {
      bVar16 = *(byte *)(lVar10 + param_3);
      local_70 = param_3;
      do {
        lVar11 = local_70 + -1;
        bVar5 = *(byte *)(lVar10 + lVar11);
        puVar12 = &DAT_1006148d8;
        _swift_getKeyPath(&DAT_1006148d8);
        puVar15 = &DAT_100761480;
        local_58 = param_5;
        FUN_100002a04(&DAT_100761480,FUN_10005d2b4,&TargetProtocolConformanceDescriptor_100614890);
        Observation::ObservationRegistrar::_access(uVar6,&local_58,puVar12,puVar15);
        _swift_release(puVar12);
        puVar17 = *(undefined1 **)(param_5 + 0x10);
        uVar18 = *(ulong *)(puVar17 + 0x10);
        if (uVar18 == 0) break;
        _swift_bridgeObjectRetain(puVar17);
        uVar20 = 0;
        while( true ) {
          bVar4 = puVar17[uVar20 + 0x20];
          if (bVar4 < 3) {
            puVar12 = (undefined *)0x79617274;
            if (bVar4 != 1) {
              puVar12 = puVar21;
            }
            puVar1 = (undefined *)0xe400000000000000;
            if (bVar4 != 1) {
              puVar1 = (undefined *)0xe800000000000000;
            }
            _Var13.unknown = (undefined *)0x616964656d;
            if (bVar4 != 0) {
              _Var13.unknown = puVar12;
            }
            _Var19.unknown = &DAT_e500000000000000;
            if (bVar4 != 0) {
              _Var19.unknown = puVar1;
            }
          }
          else if (bVar4 == 3) {
            _Var13.unknown = (undefined *)0x7641657461647075;
            _Var19.unknown = (undefined *)0xef656c62616c6961;
          }
          else {
            _Var13.unknown = (undefined *)0x746f6f7465756c62;
            if (bVar4 != 4) {
              _Var13.unknown = (undefined *)0xd000000000000011;
            }
            _Var19.unknown = (undefined *)0xef65636976654468;
            if (bVar4 != 4) {
              _Var19.unknown = local_68;
            }
          }
          puVar12 = (undefined *)0x746f6f7465756c62;
          if (bVar16 != 4) {
            puVar12 = (undefined *)0xd000000000000011;
          }
          puVar14 = (undefined1 *)0xef65636976654468;
          if (bVar16 != 4) {
            puVar14 = local_68;
          }
          puVar1 = (undefined *)0x7641657461647075;
          if (bVar16 != 3) {
            puVar1 = puVar12;
          }
          puVar9 = (undefined1 *)0xef656c62616c6961;
          if (bVar16 != 3) {
            puVar9 = puVar14;
          }
          puVar12 = (undefined *)0x79617274;
          if (bVar16 != 1) {
            puVar12 = puVar21;
          }
          puVar14 = (undefined1 *)0xe400000000000000;
          if (bVar16 != 1) {
            puVar14 = (undefined1 *)0xe800000000000000;
          }
          puVar2 = (undefined *)0x616964656d;
          if (bVar16 != 0) {
            puVar2 = puVar12;
          }
          puVar3 = &DAT_e500000000000000;
          if (bVar16 != 0) {
            puVar3 = puVar14;
          }
          if (bVar16 < 3) {
            puVar9 = puVar3;
            puVar1 = puVar2;
          }
          if ((_Var13.unknown == puVar1) && (_Var19.unknown == puVar9)) break;
          bVar8 = Swift::_stringCompareWithSmolCheck
                            (_Var13,_Var19,(_StringComparisonResult)(__int8)puVar1);
          _swift_bridgeObjectRelease(_Var19.unknown);
          _swift_bridgeObjectRelease(puVar9);
          if (bVar8) goto LAB_10005fba8;
          uVar20 = uVar20 + 1;
          if (uVar18 == uVar20) goto LAB_10005f948;
        }
        _swift_bridgeObjectRelease(puVar17);
        _swift_bridgeObjectRelease(_Var19.unknown);
        puVar17 = puVar9;
LAB_10005fba8:
        _swift_bridgeObjectRelease(puVar17);
        puVar12 = &DAT_1006148d8;
        _swift_getKeyPath(&DAT_1006148d8);
        local_58 = param_5;
        Observation::ObservationRegistrar::_access(uVar6,&local_58,puVar12,puVar15);
        _swift_release(puVar12);
        puVar17 = *(undefined1 **)(param_5 + 0x10);
        uVar18 = *(ulong *)(puVar17 + 0x10);
        if (uVar18 == 0) break;
        _swift_bridgeObjectRetain(puVar17);
        uVar22 = 0;
LAB_10005fbfc:
        bVar16 = puVar17[uVar22 + 0x20];
        puVar12 = (undefined *)0x616964656d;
        if (bVar16 < 3) {
          puVar15 = (undefined *)0x79617274;
          if (bVar16 != 1) {
            puVar15 = puVar21;
          }
          puVar14 = (undefined1 *)0xe400000000000000;
          if (bVar16 != 1) {
            puVar14 = (undefined1 *)0xe800000000000000;
          }
          _Var13.unknown = puVar12;
          if (bVar16 != 0) {
            _Var13.unknown = puVar15;
          }
          _Var19.unknown = &DAT_e500000000000000;
          if (bVar16 != 0) {
            _Var19.unknown = puVar14;
          }
joined_r0x00010005fcdc:
          if (2 < bVar5) goto LAB_10005fce0;
LAB_10005fc98:
          if (bVar5 != 0) {
            bVar8 = bVar5 == 1;
            puVar12 = (undefined *)0x79617274;
            if (!bVar8) {
              puVar12 = puVar21;
            }
            puVar9 = (undefined1 *)0xe400000000000000;
            puVar14 = (undefined1 *)0xe800000000000000;
            goto LAB_10005fd40;
          }
          puVar9 = &DAT_e500000000000000;
          if (_Var13.unknown == (undefined *)0x616964656d) goto LAB_10005fd4c;
LAB_10005fd54:
          bVar8 = Swift::_stringCompareWithSmolCheck
                            (_Var13,_Var19,(_StringComparisonResult)(__int8)puVar12);
          _swift_bridgeObjectRelease(_Var19.unknown);
          _swift_bridgeObjectRelease(puVar9);
          if (bVar8) goto LAB_10005fdb8;
          uVar22 = uVar22 + 1;
          if (uVar18 == uVar22) goto LAB_10005f948;
          goto LAB_10005fbfc;
        }
        if (bVar16 == 3) {
          _Var13.unknown = (undefined *)0x7641657461647075;
          _Var19.unknown = (undefined1 *)0xef656c62616c6961;
          goto joined_r0x00010005fcdc;
        }
        _Var13.unknown = (undefined *)0x746f6f7465756c62;
        if (bVar16 != 4) {
          _Var13.unknown = (undefined *)0xd000000000000011;
        }
        _Var19.unknown = (undefined1 *)0xef65636976654468;
        if (bVar16 != 4) {
          _Var19.unknown = local_68;
        }
        if (bVar5 < 3) goto LAB_10005fc98;
LAB_10005fce0:
        puVar15 = (undefined *)0x746f6f7465756c62;
        if (bVar5 != 4) {
          puVar15 = (undefined *)0xd000000000000011;
        }
        puVar14 = (undefined1 *)0xef65636976654468;
        if (bVar5 != 4) {
          puVar14 = local_68;
        }
        bVar8 = bVar5 == 3;
        puVar12 = (undefined *)0x7641657461647075;
        if (!bVar8) {
          puVar12 = puVar15;
        }
        puVar9 = (undefined1 *)0xef656c62616c6961;
LAB_10005fd40:
        if (!bVar8) {
          puVar9 = puVar14;
        }
        if (_Var13.unknown != puVar12) goto LAB_10005fd54;
LAB_10005fd4c:
        if (_Var19.unknown != puVar9) goto LAB_10005fd54;
        _swift_bridgeObjectRelease(puVar17);
        _swift_bridgeObjectRelease(_Var19.unknown);
        puVar17 = puVar9;
LAB_10005fdb8:
        _swift_bridgeObjectRelease(puVar17);
        if (uVar22 <= uVar20) break;
        if (lVar10 == 0) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1,0x10005fe00);
          (*pcVar7)();
        }
        bVar16 = *(byte *)(lVar10 + local_70);
        *(undefined1 *)(lVar10 + local_70) = *(undefined1 *)(lVar10 + lVar11);
        *(byte *)(lVar10 + lVar11) = bVar16;
        local_70 = lVar11;
      } while (lVar11 != param_1);
LAB_10005f950:
      param_3 = param_3 + 1;
    } while (param_3 != param_2);
  }
  return;
LAB_10005f948:
  _swift_bridgeObjectRelease(puVar17);
  goto LAB_10005f950;
}

