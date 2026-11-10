// rea decompile_all
// name: FUN_100526530
// address: 0x100526530
// body: available
// range: 0x100526530-0x100526a67 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100526530(long param_1,undefined8 param_2,char *param_3,undefined1 *param_4)

{
  String *pSVar1;
  _StringGuts _Var2;
  _StringGuts _Var3;
  undefined *puVar4;
  void *pvVar5;
  long lVar6;
  code *pcVar7;
  bool bVar8;
  undefined1 *puVar10;
  ulong uVar11;
  ulong *puVar12;
  ulong uVar13;
  ulong *puVar14;
  ulong uVar15;
  long lVar16;
  ulong *puVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  String SVar22;
  String SVar23;
  String SVar24;
  String SVar25;
  String SVar26;
  String SVar27;
  String SVar28;
  String SVar29;
  String SVar30;
  String SVar31;
  String SVar32;
  _StringGuts _Var9;
  
  puVar14 = (ulong *)(param_1 + 0x40);
  uVar15 = 1L << ((ulong)*(byte *)(param_1 + 0x20) & 0x3f);
  uVar19 = 0xffffffffffffffff;
  if ((long)uVar15 < 0x40) {
    uVar19 = ~(-1L << (uVar15 & 0x3f));
  }
  uVar19 = uVar19 & *puVar14;
  uVar15 = uVar15 + 0x3f >> 6;
  _swift_bridgeObjectRetain();
  lVar21 = 0;
LAB_1005265d8:
  lVar16 = lVar21;
  if (uVar19 == 0) {
    lVar16 = lVar21 + 1;
    if (SCARRY8(lVar21,1)) {
                    /* WARNING: Does not return */
      pcVar7 = (code *)SoftwareBreakpoint(1,0x100526a64);
      (*pcVar7)();
    }
    if ((long)uVar15 <= lVar16) {
LAB_100526a30:
      _swift_release(param_1);
      return ZEXT816(0xe000000000000000) << 0x40;
    }
    uVar19 = puVar14[lVar16];
    if (uVar19 == 0) {
      lVar16 = lVar21 + 2;
      if ((long)uVar15 <= lVar16) goto LAB_100526a30;
      uVar19 = puVar14[lVar16];
      if (uVar19 == 0) {
        lVar16 = lVar21 + 3;
        if ((long)uVar15 <= lVar16) goto LAB_100526a30;
        uVar19 = puVar14[lVar16];
        if (uVar19 == 0) {
          lVar16 = lVar21 + 4;
          if ((long)uVar15 <= lVar16) goto LAB_100526a30;
          uVar19 = puVar14[lVar16];
          if (uVar19 == 0) {
            lVar16 = lVar21 + 5;
            if ((long)uVar15 <= lVar16) goto LAB_100526a30;
            uVar19 = puVar14[lVar16];
            if (uVar19 == 0) {
              lVar16 = lVar21 + 6;
              if ((long)uVar15 <= lVar16) goto LAB_100526a30;
              uVar19 = puVar14[lVar16];
              while (uVar19 == 0) {
                bVar8 = SCARRY8(lVar16,1);
                lVar16 = lVar16 + 1;
                if (bVar8) {
                    /* WARNING: Does not return */
                  pcVar7 = (code *)SoftwareBreakpoint(1,0x100526a68);
                  (*pcVar7)();
                }
                if ((long)uVar15 <= lVar16) goto LAB_100526a30;
                uVar19 = puVar14[lVar16];
              }
            }
          }
        }
      }
    }
  }
  uVar11 = (uVar19 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar19 & 0x5555555555555555) << 1;
  uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
  uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
  uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
  uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
  uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20) | lVar16 << 6;
  pSVar1 = (String *)(*(long *)(param_1 + 0x30) + uVar11 * 0x10);
  _Var2.unknown = pSVar1->str;
  _Var3.unknown = pSVar1->bridgeObject;
  SVar23 = *pSVar1;
  lVar21 = *(long *)(*(long *)(param_1 + 0x38) + uVar11 * 8);
  uVar19 = uVar19 - 1 & uVar19;
  _swift_bridgeObjectRetain(_Var3.unknown);
  SVar22.bridgeObject = (void *)0xe100000000000000;
  SVar22.str = (char *)0x7b;
  SVar27.bridgeObject = param_4;
  SVar27.str = param_3;
  Swift::String::append(SVar22,SVar27);
  _swift_bridgeObjectRetain(_Var3.unknown);
  _swift_bridgeObjectRetain(lVar21);
  SVar28.bridgeObject = param_4;
  SVar28.str = param_3;
  Swift::String::append(SVar23,SVar28);
  _swift_bridgeObjectRelease(_Var3.unknown);
  puVar17 = (ulong *)(lVar21 + 0x40);
  uVar18 = 1L << ((ulong)*(byte *)(lVar21 + 0x20) & 0x3f);
  uVar11 = 0xffffffffffffffff;
  if ((long)uVar18 < 0x40) {
    uVar11 = ~(-1L << (uVar18 & 0x3f));
  }
  uVar11 = uVar11 & *puVar17;
  uVar18 = uVar18 + 0x3f >> 6;
  lVar6 = 0;
  do {
    lVar20 = lVar6;
    if (uVar11 == 0) {
      lVar20 = lVar6 + 1;
      if (SCARRY8(lVar6,1)) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1,0x100526a60);
        (*pcVar7)();
      }
      if ((long)uVar18 <= lVar20) break;
      uVar11 = puVar17[lVar20];
      if (uVar11 == 0) {
        lVar20 = lVar6 + 2;
        if ((long)uVar18 <= lVar20) break;
        uVar11 = puVar17[lVar20];
        if (uVar11 == 0) {
          lVar20 = lVar6 + 3;
          if ((long)uVar18 <= lVar20) break;
          uVar11 = puVar17[lVar20];
          if (uVar11 == 0) {
            lVar20 = lVar6 + 4;
            if ((long)uVar18 <= lVar20) break;
            uVar11 = puVar17[lVar20];
            if (uVar11 == 0) {
              lVar20 = lVar6 + 5;
              if ((long)uVar18 <= lVar20) break;
              uVar11 = puVar17[lVar20];
              if (uVar11 == 0) {
                lVar20 = lVar6 + 6;
                if ((long)uVar18 <= lVar20) break;
                uVar11 = puVar17[lVar20];
                if (uVar11 == 0) {
                  puVar12 = (ulong *)(lVar21 + 0x78 + lVar6 * 8);
                  lVar6 = lVar6 + 7;
                  do {
                    lVar20 = lVar6;
                    if ((long)uVar18 <= lVar20) goto LAB_1005265b4;
                    uVar11 = *puVar12;
                    puVar12 = puVar12 + 1;
                    lVar6 = lVar20 + 1;
                  } while (uVar11 == 0);
                }
              }
            }
          }
        }
      }
    }
    puVar10 = (undefined1 *)0x80000001005a1a30;
    uVar13 = (uVar11 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar11 & 0x5555555555555555) << 1;
    uVar13 = (uVar13 & 0xcccccccccccccccc) >> 2 | (uVar13 & 0x3333333333333333) << 2;
    uVar13 = (uVar13 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar13 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar13 = (uVar13 & 0xff00ff00ff00ff00) >> 8 | (uVar13 & 0xff00ff00ff00ff) << 8;
    uVar13 = (uVar13 & 0xffff0000ffff0000) >> 0x10 | (uVar13 & 0xffff0000ffff) << 0x10;
    uVar11 = uVar11 - 1 & uVar11;
    uVar13 = lVar20 << 10 | LZCOUNT(uVar13 >> 0x20 | uVar13 << 0x20) << 4;
    pSVar1 = (String *)(*(long *)(lVar21 + 0x30) + uVar13);
    puVar4 = pSVar1->bridgeObject;
    SVar28 = *pSVar1;
    SVar27 = *pSVar1;
    SVar23 = *pSVar1;
    pSVar1 = (String *)(*(long *)(lVar21 + 0x38) + uVar13);
    pvVar5 = pSVar1->bridgeObject;
    SVar22 = *pSVar1;
    lVar6 = lVar20;
    if (_Var2.unknown == (undefined *)0x736a6c682e && _Var3.unknown == &DAT_e500000000000000) {
LAB_1005268dc:
      SVar23 = Swift::String::lowercased(SVar23);
      _Var9.unknown = SVar23.bridgeObject;
      if (SVar23.str != (undefined *)0xd000000000000010 ||
          _Var9.unknown != (undefined *)0x80000001005a1a30) {
        param_3 = (char *)0xd000000000000010;
        bVar8 = Swift::_stringCompareWithSmolCheck
                          ((_StringGuts)SVar23.str,_Var9,(_StringComparisonResult)0x10);
        _swift_bridgeObjectRetain(puVar4);
        _swift_bridgeObjectRetain(pvVar5);
        _swift_bridgeObjectRelease(_Var9.unknown);
        if (!bVar8) {
          SVar23 = Swift::String::lowercased(SVar27);
          _Var9.unknown = SVar23.bridgeObject;
          param_3 = (char *)0x756f72676b636162;
          if (SVar23.str == (undefined *)0x756f72676b636162 &&
              _Var9.unknown == (undefined *)0xea0000000000646e) {
            _swift_bridgeObjectRelease(pvVar5);
            _swift_bridgeObjectRelease(puVar4);
            goto LAB_100526a1c;
          }
          puVar10 = (undefined1 *)0xea0000000000646e;
          bVar8 = Swift::_stringCompareWithSmolCheck
                            ((_StringGuts)SVar23.str,_Var9,(_StringComparisonResult)0x62);
          _swift_bridgeObjectRelease(_Var9.unknown);
          if (!bVar8) goto LAB_100526958;
        }
        _swift_bridgeObjectRelease(pvVar5);
        _Var9.unknown = puVar4;
        goto LAB_100526a1c;
      }
      _swift_bridgeObjectRelease(_Var9.unknown);
    }
    else {
      param_3 = (char *)0x736a6c682e;
      param_4 = &DAT_e500000000000000;
      bVar8 = Swift::_stringCompareWithSmolCheck(_Var2,_Var3,(_StringComparisonResult)0x2e);
      if (bVar8) goto LAB_1005268dc;
      _swift_bridgeObjectRetain(puVar4);
      _swift_bridgeObjectRetain(pvVar5);
      puVar10 = param_4;
LAB_100526958:
      SVar24.bridgeObject = (void *)0xe100000000000000;
      SVar24.str = (char *)0x3a;
      SVar29.bridgeObject = puVar10;
      SVar29.str = param_3;
      Swift::String::append(SVar24,SVar29);
      SVar30.bridgeObject = puVar10;
      SVar30.str = param_3;
      Swift::String::append(SVar22,SVar30);
      _swift_bridgeObjectRelease(pvVar5);
      SVar25.bridgeObject = (void *)0xe100000000000000;
      SVar25.str = (char *)0x3b;
      SVar31.bridgeObject = puVar10;
      SVar31.str = param_3;
      Swift::String::append(SVar25,SVar31);
      SVar32.bridgeObject = puVar10;
      SVar32.str = param_3;
      Swift::String::append(SVar28,SVar32);
      _Var9.unknown = puVar4;
LAB_100526a1c:
      _swift_bridgeObjectRelease(_Var9.unknown);
      param_4 = puVar10;
    }
  } while( true );
LAB_1005265b4:
  _swift_bridgeObjectRelease(_Var3.unknown);
  _swift_release(lVar21);
  SVar23.bridgeObject = (void *)0xe100000000000000;
  SVar23.str = (char *)0x7d;
  SVar26.bridgeObject = param_4;
  SVar26.str = param_3;
  Swift::String::append(SVar23,SVar26);
  lVar21 = lVar16;
  goto LAB_1005265d8;
}

