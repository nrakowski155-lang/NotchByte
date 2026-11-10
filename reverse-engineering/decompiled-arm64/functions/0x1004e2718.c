// rea decompile_all
// name: FUN_1004e2718
// address: 0x1004e2718
// body: available
// range: 0x1004e2718-0x1004e2e07 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1004e2718(long param_1,uint param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  _StringObject _Var3;
  undefined8 uVar4;
  byte bVar5;
  byte bVar6;
  long lVar7;
  code *pcVar8;
  bool bVar9;
  undefined *puVar10;
  UnicodeScalarView UVar11;
  _StringGuts _Var12;
  UnsafeBufferPointer<__int8> UVar13;
  _StringGuts _Var14;
  _StringGuts _Var15;
  uint uVar16;
  undefined *puVar17;
  byte *pbVar18;
  long unaff_x20;
  long lVar19;
  Range<Index> RVar20;
  Index after;
  long lVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  long lVar25;
  int iVar26;
  ulong uVar27;
  tuple2_conflict7 tVar28;
  String SVar29;
  undefined *local_70;
  ulong uStack_68;
  
  lVar25 = _TtC9SwiftDate9ISOParser::eIdx;
  lVar7 = _TtC9SwiftDate9ISOParser::cIdx;
  lVar21 = 0;
  RVar20.unknown = *(undefined **)(unaff_x20 + _TtC9SwiftDate9ISOParser::cIdx);
  puVar1 = (undefined8 *)(unaff_x20 + _TtC9SwiftDate9ISOParser::string);
  uVar23 = (ulong)RVar20.unknown >> 0xe;
  after._byteNumber = (__int64)RVar20.unknown;
  if ((uVar23 < *(ulong *)(unaff_x20 + _TtC9SwiftDate9ISOParser::eIdx) >> 0xe) &&
     ((param_2 & 1) != 0 || 0 < param_1)) {
    lVar19 = 0;
    do {
      _Var12.unknown = (undefined *)*puVar1;
      uVar24 = puVar1[1];
      uVar16 = (uint)((ulong)_Var12.unknown >> 0x3b) & 1;
      if ((uVar24 & 0x1000000000000000) == 0) {
        uVar16 = 1;
      }
      uVar22 = after._byteNumber & 0xc;
      uVar27 = uVar24 >> 0x38 & 0xf;
      puVar10 = (undefined *)after._byteNumber;
      if (((after._byteNumber & 1U) == 0) || (uVar22 == 4L << uVar16)) {
        if (uVar22 == 4L << uVar16) {
          FUN_100089fa0(after._byteNumber,_Var12.unknown,uVar24);
        }
        uVar2 = (ulong)_Var12.unknown & 0xffffffffffff;
        if ((uVar24 & 0x2000000000000000) != 0) {
          uVar2 = uVar27;
        }
        if (uVar2 <= (ulong)puVar10 >> 0x10) {
                    /* WARNING: Does not return */
          pcVar8 = (code *)SoftwareBreakpoint(1,0x1004e2dc4);
          (*pcVar8)();
        }
        if (((ulong)puVar10 & 1) != 0) goto LAB_1004e2804;
        FUN_10025c7c4();
        if ((uVar24 >> 0x3c & 1) == 0) goto LAB_1004e2808;
LAB_1004e2984:
        tVar28 = Swift::_StringGuts::foreignErrorCorrectedScalar
                           ((Index)((ulong)puVar10 & 0xffffffffffff0000),_Var12);
        iVar26 = (int)tVar28._.unknown;
      }
      else {
        uVar2 = (ulong)_Var12.unknown & 0xffffffffffff;
        if ((uVar24 & 0x2000000000000000) != 0) {
          uVar2 = uVar27;
        }
        if (uVar2 <= (ulong)after._byteNumber >> 0x10) {
                    /* WARNING: Does not return */
          pcVar8 = (code *)SoftwareBreakpoint(1,0x1004e2dc0);
          (*pcVar8)();
        }
LAB_1004e2804:
        if ((uVar24 >> 0x3c & 1) != 0) goto LAB_1004e2984;
LAB_1004e2808:
        if ((uVar24 >> 0x3d & 1) == 0) {
          if (((ulong)_Var12.unknown >> 0x3c & 1) == 0) {
            uVar27 = uVar24;
            UVar13 = Swift::_StringObject::get_sharedUTF8((_StringObject)_Var12.unknown);
          }
          else {
            UVar13.unknown = (undefined *)((uVar24 & 0xfffffffffffffff) + 0x20);
            uVar27 = (ulong)_Var12.unknown & 0xffffffffffff;
          }
          _swift_bridgeObjectRetain(uVar24);
        }
        else {
          uStack_68 = uVar24 & 0xffffffffffffff;
          local_70 = _Var12.unknown;
          _swift_bridgeObjectRetain(uVar24);
          UVar13.unknown = (undefined *)&local_70;
        }
        tVar28 = Swift::_decodeScalar(UVar13,uVar27);
        iVar26 = (int)tVar28._.unknown;
        _swift_bridgeObjectRelease(uVar24,tVar28.scalarLength);
      }
      lVar21 = lVar19;
      if (iVar26 - 0x3aU < 0xfffffff6) goto LAB_1004e2a28;
      lVar21 = lVar19 + 1;
      if (SCARRY8(lVar19,1)) {
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(1,0x1004e2dbc);
        (*pcVar8)();
      }
      _Var3.unknown = (undefined *)*puVar1;
      uVar23 = puVar1[1];
      uVar16 = (uint)((ulong)_Var3.unknown >> 0x3b) & 1;
      if ((uVar23 & 0x1000000000000000) == 0) {
        uVar16 = 1;
      }
      uVar24 = uVar23 >> 0x38 & 0xf;
      if (((after._byteNumber & 1U) == 0) || (uVar22 == 4L << uVar16)) {
        if (uVar22 == 4L << uVar16) {
          FUN_100089fa0(after._byteNumber,_Var3.unknown,uVar23);
        }
        uVar27 = (ulong)_Var3.unknown & 0xffffffffffff;
        if ((uVar23 & 0x2000000000000000) != 0) {
          uVar27 = uVar24;
        }
        if (uVar27 <= (ulong)after._byteNumber >> 0x10) {
                    /* WARNING: Does not return */
          pcVar8 = (code *)SoftwareBreakpoint(1,0x1004e2dc8);
          (*pcVar8)();
        }
        if ((after._byteNumber & 1U) != 0) goto LAB_1004e28d0;
        puVar10 = (undefined *)after._byteNumber;
        FUN_10025c7c4(after._byteNumber,_Var3.unknown,uVar23);
        after._byteNumber = after._byteNumber & 0xcU | (ulong)puVar10 & 0xfffffffffffffff3 | 1;
        if ((uVar23 >> 0x3c & 1) == 0) goto LAB_1004e28d4;
LAB_1004e29f0:
        after = Swift::String::UnicodeScalarView::_foreignIndex
                          (after,(UnicodeScalarView)_Var3.unknown);
      }
      else {
        uVar27 = (ulong)_Var3.unknown & 0xffffffffffff;
        if ((uVar23 & 0x2000000000000000) != 0) {
          uVar27 = uVar24;
        }
        if (uVar27 <= (ulong)after._byteNumber >> 0x10) {
                    /* WARNING: Does not return */
          pcVar8 = (code *)SoftwareBreakpoint(1,0x1004e2dcc);
          (*pcVar8)();
        }
LAB_1004e28d0:
        if ((uVar23 >> 0x3c & 1) != 0) goto LAB_1004e29f0;
LAB_1004e28d4:
        uVar24 = (ulong)after._byteNumber >> 0x10;
        if ((uVar23 >> 0x3d & 1) == 0) {
          if (((ulong)_Var3.unknown >> 0x3c & 1) == 0) {
            UVar13 = Swift::_StringObject::get_sharedUTF8(_Var3);
          }
          else {
            UVar13.unknown = (undefined *)((uVar23 & 0xfffffffffffffff) + 0x20);
          }
          bVar5 = UVar13.unknown[uVar24];
        }
        else {
          local_70 = _Var3.unknown;
          uStack_68 = uVar23 & 0xffffffffffffff;
          bVar5 = *(byte *)((long)&local_70 + uVar24);
        }
        bVar6 = (char)LZCOUNT(bVar5 ^ 0xff) - 0x18;
        if (-1 < (char)bVar5) {
          bVar6 = 1;
        }
        after._byteNumber = (uVar24 + bVar6) * 0x10000 | 5;
      }
      uVar23 = (ulong)after._byteNumber >> 0xe;
      if ((*(ulong *)(unaff_x20 + lVar25) >> 0xe <= uVar23) ||
         (lVar19 = lVar19 + 1, (param_2 & 1) == 0 && param_1 <= lVar21)) goto LAB_1004e2a28;
    } while( true );
  }
LAB_1004e2a3c:
  uVar4 = puVar1[1];
  _swift_bridgeObjectRetain(uVar4);
  UVar11 = Swift::String::UnicodeScalarView::get_subscript
                     (RVar20,(UnicodeScalarView)after._byteNumber);
  _swift_bridgeObjectRelease(uVar4);
  SVar29 = Swift::String::init(UVar11);
  _Var14.unknown = SVar29.bridgeObject;
  _Var12.unknown = SVar29.str;
  if (_Var12.unknown == (undefined *)0x0 && _Var14.unknown == (undefined *)0xe000000000000000) {
    _swift_bridgeObjectRelease(_Var14.unknown);
    return lVar21;
  }
  bVar9 = Swift::_stringCompareWithSmolCheck(_Var12,_Var14,(_StringComparisonResult)0x0);
  if (bVar9) {
    _swift_bridgeObjectRelease(_Var14.unknown);
    return lVar21;
  }
  puVar17 = (undefined *)((ulong)_Var14.unknown >> 0x38 & 0xf);
  _Var15.unknown = _Var12.unknown & 0xffffffffffff;
  puVar10 = _Var15.unknown;
  if (((ulong)_Var14.unknown & 0x2000000000000000) != 0) {
    puVar10 = puVar17;
  }
  if (puVar10 == (undefined *)0x0) {
    _swift_bridgeObjectRelease();
LAB_1004e2c64:
    FUN_1004e46dc();
    _swift_allocError(&DAT_10073f5a0,_Var14.unknown,0,0);
    *_Var14.unknown = 1;
    _swift_willThrow();
  }
  else {
    if (((ulong)_Var14.unknown >> 0x3c & 1) == 0) {
      if (((ulong)_Var14.unknown >> 0x3d & 1) == 0) {
        if (((ulong)_Var12.unknown >> 0x3c & 1) == 0) {
          _Var15.unknown = _Var14.unknown;
          UVar13 = Swift::_StringObject::get_sharedUTF8(_Var12.unknown);
        }
        else {
          UVar13.unknown = (undefined *)(((ulong)_Var14.unknown & 0xfffffffffffffff) + 0x20);
        }
        FUN_1004dc430(UVar13.unknown);
        goto LAB_1004e2b24;
      }
      uStack_68 = (ulong)_Var14.unknown & 0xffffffffffffff;
      uVar16 = (uint)SVar29.str & 0xff;
      iVar26 = SVar29.str._1_4_;
      local_70 = _Var12.unknown;
      if (uVar16 == 0x2b) {
        if (puVar17 == (undefined *)0x0) {
                    /* WARNING: Does not return */
          pcVar8 = (code *)SoftwareBreakpoint(1,0x1004e2e08);
          (*pcVar8)();
        }
        if ((puVar17 == (undefined *)0x1) || (9 < (iVar26 - 0x30U & 0xff))) goto LAB_1004e2c3c;
        if (puVar17 != (undefined *)0x2) {
          uVar16 = SVar29.str._2_4_ - 0x30;
          if (9 < (uVar16 & 0xff)) goto LAB_1004e2c3c;
          lVar25 = (ulong)(iVar26 - 0x30U & 0xff) * 10 + (ulong)(byte)uVar16;
          puVar17 = puVar17 + -3;
          if (puVar17 != (undefined *)0x0) {
            pbVar18 = (byte *)((ulong)&local_70 | 3);
            do {
              if (((9 < *pbVar18 - 0x30) ||
                  (lVar19 = lVar25 * 10, SUB168(SEXT816(lVar25) * SEXT816(10),8) != lVar19 >> 0x3f))
                 || (uVar23 = (ulong)(byte)(*pbVar18 - 0x30), lVar25 = lVar19 + uVar23,
                    SCARRY8(lVar19,uVar23))) goto LAB_1004e2c3c;
              bVar9 = false;
              pbVar18 = pbVar18 + 1;
              puVar17 = puVar17 + -1;
            } while (puVar17 != (undefined *)0x0);
            goto LAB_1004e2c58;
          }
        }
LAB_1004e2c54:
        bVar9 = false;
      }
      else {
        if (uVar16 == 0x2d) {
          if (puVar17 == (undefined *)0x0) {
                    /* WARNING: Does not return */
            pcVar8 = (code *)SoftwareBreakpoint(1,0x1004e2e04);
            (*pcVar8)();
          }
          if ((puVar17 != (undefined *)0x1) && ((iVar26 - 0x30U & 0xff) < 10)) {
            if (puVar17 == (undefined *)0x2) {
              bVar9 = false;
            }
            else {
              uVar16 = SVar29.str._2_4_ - 0x30;
              if (9 < (uVar16 & 0xff)) goto LAB_1004e2c3c;
              lVar25 = (long)(int)(iVar26 - 0x30U & 0xff) * -10 - (ulong)(byte)uVar16;
              puVar17 = puVar17 + -3;
              if (puVar17 == (undefined *)0x0) goto LAB_1004e2c54;
              pbVar18 = (byte *)((ulong)&local_70 | 3);
              do {
                if (((9 < *pbVar18 - 0x30) ||
                    (lVar19 = lVar25 * 10, SUB168(SEXT816(lVar25) * SEXT816(10),8) != lVar19 >> 0x3f
                    )) || (uVar23 = (ulong)(byte)(*pbVar18 - 0x30), lVar25 = lVar19 - uVar23,
                          SBORROW8(lVar19,uVar23))) goto LAB_1004e2c3c;
                bVar9 = false;
                pbVar18 = pbVar18 + 1;
                puVar17 = puVar17 + -1;
              } while (puVar17 != (undefined *)0x0);
            }
            goto LAB_1004e2c58;
          }
        }
        else if ((puVar17 != (undefined *)0x0) &&
                (uVar16 = (uint)SVar29.str - 0x30, (uVar16 & 0xff) < 10)) {
          if (puVar17 != (undefined *)0x1) {
            if (9 < (iVar26 - 0x30U & 0xff)) goto LAB_1004e2c3c;
            lVar25 = (ulong)(uVar16 & 0xff) * 10 + (ulong)(byte)(iVar26 - 0x30U);
            puVar17 = puVar17 + -2;
            if (puVar17 != (undefined *)0x0) {
              pbVar18 = (byte *)((ulong)&local_70 | 2);
              do {
                if (((9 < *pbVar18 - 0x30) ||
                    (lVar19 = lVar25 * 10, SUB168(SEXT816(lVar25) * SEXT816(10),8) != lVar19 >> 0x3f
                    )) || (uVar23 = (ulong)(byte)(*pbVar18 - 0x30), lVar25 = lVar19 + uVar23,
                          SCARRY8(lVar19,uVar23))) goto LAB_1004e2c3c;
                bVar9 = false;
                pbVar18 = pbVar18 + 1;
                puVar17 = puVar17 + -1;
              } while (puVar17 != (undefined *)0x0);
              goto LAB_1004e2c58;
            }
          }
          goto LAB_1004e2c54;
        }
LAB_1004e2c3c:
        bVar9 = true;
      }
LAB_1004e2c58:
      _swift_bridgeObjectRelease();
      if (bVar9) goto LAB_1004e2c64;
    }
    else {
      _Var15.unknown = _Var14.unknown;
      FUN_1004dc444(_Var12.unknown,_Var14.unknown,10);
LAB_1004e2b24:
      _swift_bridgeObjectRelease();
      if (((ulong)_Var15.unknown & 1) != 0) goto LAB_1004e2c64;
    }
    *(__int64 *)(unaff_x20 + lVar7) = after._byteNumber;
  }
  return lVar21;
LAB_1004e2a28:
  RVar20.unknown = *(undefined **)(unaff_x20 + lVar7);
  if (uVar23 < (ulong)RVar20.unknown >> 0xe) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(1,0x1004e2dd0);
    (*pcVar8)();
  }
  goto LAB_1004e2a3c;
}

