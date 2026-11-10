// rea decompile_all
// name: FUN_1004e2e08
// address: 0x1004e2e08
// body: available
// range: 0x1004e2e08-0x1004e33f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1004e2e08(void)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  _StringObject _Var3;
  undefined8 uVar4;
  byte bVar5;
  byte bVar6;
  long lVar7;
  long lVar8;
  code *pcVar9;
  bool bVar10;
  char cVar11;
  undefined *puVar12;
  Scalar SVar13;
  UnicodeScalarView UVar14;
  _StringGuts _Var15;
  String *pSVar16;
  UnsafeBufferPointer<__int8> UVar17;
  void *pvVar18;
  uint uVar19;
  long extraout_x8;
  long extraout_x12;
  ulong uVar20;
  ulong uVar21;
  long unaff_x20;
  long lVar22;
  long lVar23;
  ulong uVar24;
  Index after;
  UnicodeScalarView UVar25;
  undefined1 *startingAt;
  tuple2_conflict7 tVar26;
  String SVar27;
  ulong local_90 [4];
  String local_70;
  
  lVar8 = _TtC9SwiftDate9ISOParser::eIdx;
  lVar7 = _TtC9SwiftDate9ISOParser::cIdx;
  after._byteNumber = *(undefined8 *)(unaff_x20 + _TtC9SwiftDate9ISOParser::cIdx);
  puVar1 = (undefined8 *)(unaff_x20 + _TtC9SwiftDate9ISOParser::string);
  uVar20 = (ulong)after._byteNumber >> 0xe;
  if (uVar20 < *(ulong *)(unaff_x20 + _TtC9SwiftDate9ISOParser::eIdx) >> 0xe) {
    lVar22 = 0;
    bVar10 = false;
    do {
      _Var15.unknown = (undefined *)*puVar1;
      SVar13.unknown = (undefined *)puVar1[1];
      uVar19 = (uint)((ulong)_Var15.unknown >> 0x3b) & 1;
      if (((ulong)SVar13.unknown & 0x1000000000000000) == 0) {
        uVar19 = 1;
      }
      uVar24 = after._byteNumber & 0xc;
      startingAt = (undefined1 *)((ulong)SVar13.unknown >> 0x38 & 0xf);
      puVar12 = (undefined *)after._byteNumber;
      if (((after._byteNumber & 1U) == 0) || (uVar24 == 4L << uVar19)) {
        if (uVar24 == 4L << uVar19) {
          FUN_100089fa0(after._byteNumber,_Var15.unknown,SVar13.unknown);
        }
        puVar2 = (undefined1 *)((ulong)_Var15.unknown & 0xffffffffffff);
        if (((ulong)SVar13.unknown & 0x2000000000000000) != 0) {
          puVar2 = startingAt;
        }
        if (puVar2 <= (undefined1 *)((ulong)puVar12 >> 0x10)) {
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(1,0x1004e33a4);
          (*pcVar9)();
        }
        if (((ulong)puVar12 & 1) != 0) goto LAB_1004e2ee4;
        FUN_10025c7c4();
        if (((ulong)SVar13.unknown >> 0x3c & 1) != 0) goto LAB_1004e3068;
LAB_1004e2ee8:
        if (((ulong)SVar13.unknown >> 0x3d & 1) == 0) {
          if (((ulong)_Var15.unknown >> 0x3c & 1) == 0) {
            startingAt = SVar13.unknown;
            UVar17 = Swift::_StringObject::get_sharedUTF8((_StringObject)_Var15.unknown);
          }
          else {
            UVar17.unknown = (undefined *)(((ulong)SVar13.unknown & 0xfffffffffffffff) + 0x20);
            startingAt = (undefined1 *)((ulong)_Var15.unknown & 0xffffffffffff);
          }
          _swift_bridgeObjectRetain(SVar13.unknown);
        }
        else {
          local_70.bridgeObject = (void *)((ulong)SVar13.unknown & 0xffffffffffffff);
          local_70.str = _Var15.unknown;
          _swift_bridgeObjectRetain(SVar13.unknown);
          UVar17.unknown = (undefined *)&local_70;
        }
        tVar26 = Swift::_decodeScalar(UVar17,(__int64)startingAt);
        uVar19 = (uint)tVar26._.unknown;
        _swift_bridgeObjectRelease(SVar13.unknown,tVar26.scalarLength);
      }
      else {
        puVar2 = (undefined1 *)((ulong)_Var15.unknown & 0xffffffffffff);
        if (((ulong)SVar13.unknown & 0x2000000000000000) != 0) {
          puVar2 = startingAt;
        }
        if (puVar2 <= (undefined1 *)((ulong)after._byteNumber >> 0x10)) {
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(1,0x1004e33a0);
          (*pcVar9)();
        }
LAB_1004e2ee4:
        if (((ulong)SVar13.unknown >> 0x3c & 1) == 0) goto LAB_1004e2ee8;
LAB_1004e3068:
        tVar26 = Swift::_StringGuts::foreignErrorCorrectedScalar
                           ((Index)((ulong)puVar12 & 0xffffffffffff0000),_Var15);
        SVar13 = tVar26._.unknown;
        uVar19 = (uint)tVar26._.unknown;
      }
      lVar23 = lVar22;
      if ((uVar19 | 2) == 0x2e) {
        if (bVar10) goto LAB_1004e3340;
        bVar10 = true;
      }
      else {
        UVar25.unknown = (undefined *)after._byteNumber;
        if (uVar19 - 0x3a < 0xfffffff6) break;
      }
      lVar23 = lVar22 + 1;
      if (SCARRY8(lVar22,1)) {
                    /* WARNING: Does not return */
        pcVar9 = (code *)SoftwareBreakpoint(1,0x1004e339c);
        (*pcVar9)();
      }
      _Var3.unknown = (undefined *)*puVar1;
      uVar20 = puVar1[1];
      uVar19 = (uint)((ulong)_Var3.unknown >> 0x3b) & 1;
      if ((uVar20 & 0x1000000000000000) == 0) {
        uVar19 = 1;
      }
      uVar21 = uVar20 >> 0x38 & 0xf;
      if (((after._byteNumber & 1U) == 0) || (uVar24 == 4L << uVar19)) {
        if (uVar24 == 4L << uVar19) {
          FUN_100089fa0(after._byteNumber,_Var3.unknown,uVar20);
        }
        uVar24 = (ulong)_Var3.unknown & 0xffffffffffff;
        if ((uVar20 & 0x2000000000000000) != 0) {
          uVar24 = uVar21;
        }
        if (uVar24 <= (ulong)after._byteNumber >> 0x10) {
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(1,0x1004e33a8);
          (*pcVar9)();
        }
        if ((after._byteNumber & 1U) != 0) goto LAB_1004e2fd0;
        puVar12 = (undefined *)after._byteNumber;
        FUN_10025c7c4(after._byteNumber,_Var3.unknown,uVar20);
        after._byteNumber = after._byteNumber & 0xcU | (ulong)puVar12 & 0xfffffffffffffff3 | 1;
        if ((uVar20 >> 0x3c & 1) != 0) goto LAB_1004e30d4;
LAB_1004e2fd4:
        uVar24 = (ulong)after._byteNumber >> 0x10;
        if ((uVar20 >> 0x3d & 1) == 0) {
          if (((ulong)_Var3.unknown >> 0x3c & 1) == 0) {
            UVar17 = Swift::_StringObject::get_sharedUTF8(_Var3);
          }
          else {
            UVar17.unknown = (undefined *)((uVar20 & 0xfffffffffffffff) + 0x20);
          }
          bVar5 = UVar17.unknown[uVar24];
        }
        else {
          local_70.bridgeObject = (void *)(uVar20 & 0xffffffffffffff);
          local_70.str = _Var3.unknown;
          bVar5 = *(byte *)((long)&local_70.str + uVar24);
        }
        bVar6 = (char)LZCOUNT(bVar5 ^ 0xff) - 0x18;
        if (-1 < (char)bVar5) {
          bVar6 = 1;
        }
        after._byteNumber = (uVar24 + bVar6) * 0x10000 | 5;
      }
      else {
        uVar24 = (ulong)_Var3.unknown & 0xffffffffffff;
        if ((uVar20 & 0x2000000000000000) != 0) {
          uVar24 = uVar21;
        }
        if (uVar24 <= (ulong)after._byteNumber >> 0x10) {
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(1,0x1004e33ac);
          (*pcVar9)();
        }
LAB_1004e2fd0:
        if ((uVar20 >> 0x3c & 1) == 0) goto LAB_1004e2fd4;
LAB_1004e30d4:
        after = Swift::String::UnicodeScalarView::_foreignIndex
                          (after,(UnicodeScalarView)_Var3.unknown);
      }
      uVar20 = (ulong)after._byteNumber >> 0xe;
      lVar22 = lVar22 + 1;
      UVar25.unknown = (undefined *)after._byteNumber;
    } while (uVar20 < *(ulong *)(unaff_x20 + lVar8) >> 0xe);
    after._byteNumber = *(ulong *)(unaff_x20 + lVar7);
    if (uVar20 < (ulong)after._byteNumber >> 0xe) {
                    /* WARNING: Does not return */
      pcVar9 = (code *)SoftwareBreakpoint(1,0x1004e33b0);
      (*pcVar9)();
    }
  }
  else {
    lVar23 = 0;
    UVar25.unknown = (undefined *)after._byteNumber;
  }
  uVar4 = puVar1[1];
  _swift_bridgeObjectRetain(uVar4);
  UVar14 = Swift::String::UnicodeScalarView::get_subscript((Range<Index>)after._byteNumber,UVar25);
  _swift_bridgeObjectRelease(uVar4);
  local_70 = Swift::String::init(UVar14);
  pvVar18 = local_70.bridgeObject;
  local_90[2] = 0x2c;
  local_90[3] = 0xe100000000000000;
  local_90[0] = 0x2e;
  local_90[1] = 0xe100000000000000;
  FUN_1004e3b1c();
  SVar27 = (extension_Foundation)::Swift::StringProtocol::_replacingOccurrences
                     (local_90 + 2,local_90,0,0,0,1,PTR___type_metadata_for_Swift_String_100701480,
                      PTR___type_metadata_for_Swift_String_100701480);
  SVar13.unknown = SVar27.bridgeObject;
  _Var15.unknown = SVar27.str;
  _swift_bridgeObjectRelease(pvVar18);
  if (((_Var15.unknown == (undefined *)0x0) && (SVar13.unknown == (undefined *)0xe000000000000000))
     || (bVar10 = Swift::_stringCompareWithSmolCheck
                            (_Var15,(_StringGuts)SVar13.unknown,(_StringComparisonResult)0x0),
        bVar10)) {
    _swift_bridgeObjectRelease(SVar13.unknown);
    return lVar23;
  }
  local_90[2] = 0;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  if ((((ulong)SVar13.unknown >> 0x3c & 1) == 0) &&
     (((ulong)SVar13.unknown & 0x2000000000000000) != 0 ||
      ((ulong)_Var15.unknown & 0x1000000000000000) != 0)) {
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    if (extraout_x12 != 0) {
      local_70.bridgeObject = (void *)((ulong)SVar13.unknown & 0xffffffffffffff);
      local_70.str = _Var15.unknown;
      if ((((uint)SVar27.str & 0xff) < 0x21) &&
         ((0x100003e01U >> ((ulong)_Var15.unknown & 0x3f) & 1) != 0)) {
LAB_1004e3308:
        bVar10 = false;
      }
      else {
        pSVar16 = &local_70;
        __swift_stdlib_strtod_clocale(pSVar16,local_90 + 2);
        if (pSVar16 == (String *)0x0) goto LAB_1004e3308;
        bVar10 = *(char *)&pSVar16->str == '\0';
      }
      _swift_bridgeObjectRelease();
      local_90[0] = CONCAT71(local_90[0]._1_7_,bVar10);
      goto LAB_1004e331c;
    }
    if (extraout_x8 == 0) {
      UVar17 = Swift::_StringObject::get_sharedUTF8(_Var15.unknown);
      cVar11 = (char)UVar17.unknown;
    }
    else {
      cVar11 = (char)SVar27.bridgeObject + ' ';
    }
    FUN_1003e74e4();
    local_90[0] = CONCAT71(local_90[0]._1_7_,cVar11) & 0xffffffffffffff01;
  }
  else {
    Swift::_StringGuts::__slowWithCString((_StringGuts)0x1004e46c4);
  }
  _swift_bridgeObjectRelease();
LAB_1004e331c:
  if ((local_90[0] & 1) == 0) {
LAB_1004e3340:
    FUN_1004e46dc();
    _swift_allocError(&DAT_10073f5a0,SVar13.unknown,0,0);
    *SVar13.unknown = 2;
    _swift_willThrow();
  }
  else {
    *(undefined **)(unaff_x20 + lVar7) = UVar25.unknown;
  }
  return lVar23;
}

