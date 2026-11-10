// rea decompile_all
// name: FUN_1004e212c
// address: 0x1004e212c
// body: available
// range: 0x1004e212c-0x1004e225b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1004e212c(undefined8 param_1)

{
  undefined8 *puVar1;
  _StringGuts _Var2;
  ulong uVar3;
  ulong uVar4;
  UnsafeBufferPointer<__int8> UVar5;
  long unaff_x20;
  Scalar SVar6;
  ulong uVar7;
  ulong uVar8;
  tuple2_conflict7 tVar9;
  undefined *local_50;
  ulong uStack_48;
  
  UVar5.unknown = (undefined *)&local_50;
  puVar1 = (undefined8 *)(unaff_x20 + _TtC9SwiftDate9ISOParser::string);
  uVar4 = *(ulong *)(unaff_x20 + _TtC9SwiftDate9ISOParser::cIdx);
  FUN_1004e225c(uVar4,param_1,*puVar1,puVar1[1]);
  uVar7 = uVar4 >> 0xe;
  uVar8 = *(ulong *)(unaff_x20 + _TtC9SwiftDate9ISOParser::eIdx) >> 0xe;
  if (uVar7 < uVar8) {
    _Var2.unknown = (undefined *)*puVar1;
    uVar3 = puVar1[1];
    FUN_10025c6c4();
    if ((uVar3 >> 0x3c & 1) == 0) {
      if ((uVar3 >> 0x3d & 1) == 0) {
        if (((ulong)_Var2.unknown >> 0x3c & 1) == 0) {
          uVar4 = uVar3;
          UVar5 = Swift::_StringObject::get_sharedUTF8((_StringObject)_Var2.unknown);
        }
        else {
          UVar5.unknown = (undefined *)((uVar3 & 0xfffffffffffffff) + 0x20);
          uVar4 = (ulong)_Var2.unknown & 0xffffffffffff;
        }
        _swift_bridgeObjectRetain(uVar3);
      }
      else {
        uVar4 = uVar3 >> 0x38 & 0xf;
        uStack_48 = uVar3 & 0xffffffffffffff;
        local_50 = _Var2.unknown;
        _swift_bridgeObjectRetain(uVar3);
      }
      tVar9 = Swift::_decodeScalar(UVar5,uVar4);
      SVar6 = tVar9._.unknown;
      _swift_bridgeObjectRelease(uVar3,tVar9.scalarLength);
    }
    else {
      tVar9 = Swift::_StringGuts::foreignErrorCorrectedScalar
                        ((Index)(uVar4 & 0xffffffffffff0000),_Var2);
      SVar6 = tVar9._.unknown;
    }
  }
  else {
    SVar6.unknown = (undefined *)0x0;
  }
  return (ulong)SVar6.unknown & 0xffffffff | (ulong)(uVar8 <= uVar7) << 0x20;
}

