// rea decompile_all
// name: FUN_10049f56c
// address: 0x10049f56c
// body: available
// range: 0x10049f56c-0x10049f6cf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_10049f56c(undefined8 param_1,undefined *param_2,undefined8 param_3,Iterator param_4)

{
  bool bVar1;
  Iterator IVar2;
  Iterator IVar3;
  Iterator IVar4;
  _StringGuts _Var5;
  _StringGuts _Var6;
  long lVar7;
  
  _Var5.unknown = param_2;
  _swift_bridgeObjectRetain(param_2);
  IVar2._depth = param_4._depth;
  _swift_bridgeObjectRetain();
  Swift::String::Iterator::_next(IVar2);
  while( true ) {
    if (_Var5.unknown == (undefined *)0x0) {
      lVar7 = 0;
      _swift_bridgeObjectRelease();
      Swift::String::Iterator::_next(param_4);
      _swift_bridgeObjectRelease(param_2);
      _swift_bridgeObjectRelease(lVar7);
      return lVar7 == 0;
    }
    IVar4._depth = IVar2._depth;
    IVar3._depth = (__int64)_Var5.unknown;
    Swift::String::Iterator::_next(IVar2);
    if ((undefined *)IVar3._depth == (undefined *)0x0) break;
    if ((IVar2._depth == IVar4._depth) && (_Var5.unknown == (undefined *)IVar3._depth)) {
      _Var6.unknown = (undefined *)IVar3._depth;
      _swift_bridgeObjectRelease(_Var5.unknown);
      _swift_bridgeObjectRelease();
    }
    else {
      _Var6.unknown = _Var5.unknown;
      bVar1 = Swift::_stringCompareWithSmolCheck
                        ((_StringGuts)IVar2._depth,_Var5,
                         (_StringComparisonResult)(__int8)IVar4._depth);
      _swift_bridgeObjectRelease(_Var5.unknown);
      _swift_bridgeObjectRelease();
      if (!bVar1) {
        _swift_bridgeObjectRelease(param_4._depth);
        _swift_bridgeObjectRelease(param_2);
        return false;
      }
    }
    Swift::String::Iterator::_next(IVar3);
    IVar2._depth = IVar3._depth;
    _Var5.unknown = _Var6.unknown;
  }
  _swift_bridgeObjectRelease(_Var5.unknown);
  _swift_bridgeObjectRelease(param_4._depth);
  _swift_bridgeObjectRelease(param_2);
  return true;
}

