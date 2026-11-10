// rea decompile_all
// name: FUN_1004e2448
// address: 0x1004e2448
// body: available
// range: 0x1004e2448-0x1004e25e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1004e2448(ulong param_1)

{
  undefined8 *puVar1;
  _StringGuts _Var2;
  UnicodeScalarView UVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  Index IVar7;
  __int64 _Var8;
  UnsafeBufferPointer<__int8> UVar9;
  long unaff_x20;
  Scalar SVar10;
  ulong uVar11;
  tuple2_conflict7 tVar12;
  undefined *local_70;
  ulong uStack_68;
  
  lVar5 = _TtC9SwiftDate9ISOParser::cIdx;
  UVar9.unknown = (undefined *)&local_70;
  uVar6 = *(ulong *)(unaff_x20 + _TtC9SwiftDate9ISOParser::cIdx);
  uVar11 = *(ulong *)(unaff_x20 + _TtC9SwiftDate9ISOParser::eIdx) ^ uVar6;
  if (uVar11 < 0x4000) {
    SVar10.unknown = (undefined *)0x0;
  }
  else {
    puVar1 = (undefined8 *)(unaff_x20 + _TtC9SwiftDate9ISOParser::string);
    _Var2.unknown = (undefined *)*puVar1;
    uVar4 = puVar1[1];
    FUN_10025c6c4(uVar6,_Var2.unknown,uVar4);
    if ((uVar4 >> 0x3c & 1) == 0) {
      if ((uVar4 >> 0x3d & 1) == 0) {
        if (((ulong)_Var2.unknown >> 0x3c & 1) == 0) {
          uVar6 = uVar4;
          UVar9 = Swift::_StringObject::get_sharedUTF8((_StringObject)_Var2.unknown);
        }
        else {
          UVar9.unknown = (undefined *)((uVar4 & 0xfffffffffffffff) + 0x20);
          uVar6 = (ulong)_Var2.unknown & 0xffffffffffff;
        }
        _swift_bridgeObjectRetain(uVar4);
      }
      else {
        uVar6 = uVar4 >> 0x38 & 0xf;
        uStack_68 = uVar4 & 0xffffffffffffff;
        local_70 = _Var2.unknown;
        _swift_bridgeObjectRetain(uVar4);
      }
      tVar12 = Swift::_decodeScalar(UVar9,uVar6);
      SVar10 = tVar12._.unknown;
      _swift_bridgeObjectRelease(uVar4,tVar12.scalarLength);
    }
    else {
      tVar12 = Swift::_StringGuts::foreignErrorCorrectedScalar
                         ((Index)(uVar6 & 0xffffffffffff0000),_Var2);
      SVar10 = tVar12._.unknown;
    }
    if ((param_1 & 1) != 0) {
      UVar3.unknown = (undefined *)*puVar1;
      uVar6 = puVar1[1];
      IVar7._byteNumber = *(__int64 *)(unaff_x20 + lVar5);
      FUN_10025c6c4(IVar7._byteNumber,UVar3.unknown,uVar6);
      if ((uVar6 >> 0x3c & 1) == 0) {
        _swift_bridgeObjectRetain(uVar6);
        _Var8 = Swift::_StringGuts::fastUTF8ScalarLength
                          ((ulong)IVar7._byteNumber >> 0x10,(_StringGuts)UVar3.unknown);
        _swift_bridgeObjectRelease(uVar6);
        IVar7._byteNumber = (_Var8 + ((ulong)IVar7._byteNumber >> 0x10)) * 0x10000 | 5;
      }
      else {
        IVar7 = Swift::String::UnicodeScalarView::_foreignIndex(IVar7,UVar3);
      }
      *(__int64 *)(unaff_x20 + lVar5) = IVar7._byteNumber;
    }
  }
  return (ulong)SVar10.unknown & 0xffffffff | (ulong)(uVar11 < 0x4000) << 0x20;
}

