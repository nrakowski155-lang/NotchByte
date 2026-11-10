// rea decompile_all
// name: FUN_1004e33f4
// address: 0x1004e33f4
// body: available
// range: 0x1004e33f4-0x1004e36eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1004e33f4(int param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  _StringGuts _Var3;
  _StringObject _Var4;
  ulong uVar5;
  byte bVar6;
  byte bVar7;
  long lVar8;
  long lVar9;
  code *pcVar10;
  bool bVar11;
  int iVar12;
  ulong uVar13;
  UnsafeBufferPointer<__int8> UVar14;
  uint uVar15;
  long lVar16;
  long unaff_x20;
  ulong uVar17;
  Index after;
  ulong uVar18;
  tuple2_conflict7 tVar19;
  undefined *local_70;
  ulong uStack_68;
  
  lVar9 = _TtC9SwiftDate9ISOParser::eIdx;
  lVar8 = _TtC9SwiftDate9ISOParser::cIdx;
  lVar16 = 0;
  after._byteNumber = *(ulong *)(unaff_x20 + _TtC9SwiftDate9ISOParser::cIdx);
  puVar1 = (undefined8 *)(unaff_x20 + _TtC9SwiftDate9ISOParser::string);
  do {
    if (*(ulong *)(unaff_x20 + lVar9) >> 0xe <= (ulong)after._byteNumber >> 0xe) goto LAB_1004e36ac;
    _Var3.unknown = (undefined *)*puVar1;
    uVar5 = puVar1[1];
    uVar15 = (uint)((ulong)_Var3.unknown >> 0x3b) & 1;
    if ((uVar5 & 0x1000000000000000) == 0) {
      uVar15 = 1;
    }
    uVar17 = after._byteNumber & 0xc;
    uVar18 = uVar5 >> 0x38 & 0xf;
    uVar13 = after._byteNumber;
    if (((after._byteNumber & 1U) == 0) || (uVar17 == 4L << uVar15)) {
      if (uVar17 == 4L << uVar15) {
        FUN_100089fa0(after._byteNumber,_Var3.unknown,uVar5);
      }
      uVar2 = (ulong)_Var3.unknown & 0xffffffffffff;
      if ((uVar5 & 0x2000000000000000) != 0) {
        uVar2 = uVar18;
      }
      if (uVar2 <= uVar13 >> 0x10) {
                    /* WARNING: Does not return */
        pcVar10 = (code *)SoftwareBreakpoint(1,0x1004e36e0);
        (*pcVar10)();
      }
      if ((uVar13 & 1) != 0) goto LAB_1004e34c4;
      FUN_10025c7c4();
      if ((uVar5 >> 0x3c & 1) != 0) goto LAB_1004e3618;
LAB_1004e34c8:
      if ((uVar5 >> 0x3d & 1) == 0) {
        if (((ulong)_Var3.unknown >> 0x3c & 1) == 0) {
          uVar18 = uVar5;
          UVar14 = Swift::_StringObject::get_sharedUTF8((_StringObject)_Var3.unknown);
        }
        else {
          UVar14.unknown = (undefined *)((uVar5 & 0xfffffffffffffff) + 0x20);
          uVar18 = (ulong)_Var3.unknown & 0xffffffffffff;
        }
        _swift_bridgeObjectRetain(uVar5);
      }
      else {
        uStack_68 = uVar5 & 0xffffffffffffff;
        local_70 = _Var3.unknown;
        _swift_bridgeObjectRetain(uVar5);
        UVar14.unknown = (undefined *)&local_70;
      }
      tVar19 = Swift::_decodeScalar(UVar14,uVar18);
      iVar12 = (int)tVar19._.unknown;
      _swift_bridgeObjectRelease(uVar5,tVar19.scalarLength);
    }
    else {
      uVar2 = (ulong)_Var3.unknown & 0xffffffffffff;
      if ((uVar5 & 0x2000000000000000) != 0) {
        uVar2 = uVar18;
      }
      if (uVar2 <= (ulong)after._byteNumber >> 0x10) {
                    /* WARNING: Does not return */
        pcVar10 = (code *)SoftwareBreakpoint(1,0x1004e36e4);
        (*pcVar10)();
      }
LAB_1004e34c4:
      if ((uVar5 >> 0x3c & 1) == 0) goto LAB_1004e34c8;
LAB_1004e3618:
      tVar19 = Swift::_StringGuts::foreignErrorCorrectedScalar
                         ((Index)(uVar13 & 0xffffffffffff0000),_Var3);
      iVar12 = (int)tVar19._.unknown;
    }
    if (iVar12 != param_1) {
LAB_1004e36ac:
      *(__int64 *)(unaff_x20 + lVar8) = after._byteNumber;
      return lVar16;
    }
    _Var4.unknown = (undefined *)*puVar1;
    uVar5 = puVar1[1];
    uVar15 = (uint)((ulong)_Var4.unknown >> 0x3b) & 1;
    if ((uVar5 & 0x1000000000000000) == 0) {
      uVar15 = 1;
    }
    if (((after._byteNumber & 1U) == 0) || (uVar17 == 4L << uVar15)) {
      if (uVar17 == 4L << uVar15) {
        FUN_100089fa0(after._byteNumber,_Var4.unknown,uVar5);
      }
      uVar18 = (ulong)_Var4.unknown & 0xffffffffffff;
      if ((uVar5 & 0x2000000000000000) != 0) {
        uVar18 = uVar5 >> 0x38 & 0xf;
      }
      if (uVar18 <= (ulong)after._byteNumber >> 0x10) {
                    /* WARNING: Does not return */
        pcVar10 = (code *)SoftwareBreakpoint(1,0x1004e36ec);
        (*pcVar10)();
      }
      if ((after._byteNumber & 1U) != 0) goto LAB_1004e358c;
      uVar18 = after._byteNumber;
      FUN_10025c7c4(after._byteNumber,_Var4.unknown,uVar5);
      after._byteNumber = after._byteNumber & 0xcU | uVar18 & 0xfffffffffffffff3 | 1;
      if ((uVar5 >> 0x3c & 1) != 0) goto LAB_1004e3684;
LAB_1004e3590:
      uVar18 = (ulong)after._byteNumber >> 0x10;
      if ((uVar5 >> 0x3d & 1) == 0) {
        if (((ulong)_Var4.unknown >> 0x3c & 1) == 0) {
          UVar14 = Swift::_StringObject::get_sharedUTF8(_Var4);
        }
        else {
          UVar14.unknown = (undefined *)((uVar5 & 0xfffffffffffffff) + 0x20);
        }
        bVar6 = UVar14.unknown[uVar18];
      }
      else {
        local_70 = _Var4.unknown;
        uStack_68 = uVar5 & 0xffffffffffffff;
        bVar6 = *(byte *)((long)&local_70 + uVar18);
      }
      bVar7 = (char)LZCOUNT(bVar6 ^ 0xff) - 0x18;
      if (-1 < (char)bVar6) {
        bVar7 = 1;
      }
      after._byteNumber = (uVar18 + bVar7) * 0x10000 | 5;
    }
    else {
      uVar18 = (ulong)_Var4.unknown & 0xffffffffffff;
      if ((uVar5 & 0x2000000000000000) != 0) {
        uVar18 = uVar5 >> 0x38 & 0xf;
      }
      if (uVar18 <= (ulong)after._byteNumber >> 0x10) {
                    /* WARNING: Does not return */
        pcVar10 = (code *)SoftwareBreakpoint(1,0x1004e36e8);
        (*pcVar10)();
      }
LAB_1004e358c:
      if ((uVar5 >> 0x3c & 1) == 0) goto LAB_1004e3590;
LAB_1004e3684:
      after = Swift::String::UnicodeScalarView::_foreignIndex
                        (after,(UnicodeScalarView)_Var4.unknown);
    }
    bVar11 = SCARRY8(lVar16,1);
    lVar16 = lVar16 + 1;
    if (bVar11) {
                    /* WARNING: Does not return */
      pcVar10 = (code *)SoftwareBreakpoint(1,0x1004e36dc);
      (*pcVar10)();
    }
  } while( true );
}

