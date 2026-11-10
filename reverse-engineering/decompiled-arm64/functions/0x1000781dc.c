// rea decompile_all
// name: FUN_1000781dc
// address: 0x1000781dc
// body: available
// range: 0x1000781dc-0x10007847f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined8 FUN_1000781dc(long param_1,ID param_2)

{
  long lVar1;
  code *pcVar2;
  bool bVar3;
  ID IVar4;
  _StringGuts _Var5;
  void *pvVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  String SVar12;
  String SVar13;
  
  lVar8 = *(long *)(param_1 + 0x28);
  IVar4 = _objc_msgSend(param_2,"draggingPasteboard");
  IVar4 = _objc_msgSend(IVar4,"types");
  if (IVar4 != 0) {
    FUN_100002f1c(0);
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    lVar10 = *(long *)(lVar8 + 0x10);
    if (lVar10 == 0) {
      _swift_bridgeObjectRelease(IVar4);
    }
    else {
      _swift_bridgeObjectRetain(lVar8);
      lVar7 = 0;
      do {
        lVar9 = *(long *)(IVar4 + 0x10);
        if (lVar9 != 0) {
          SVar12 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
          _Var5.unknown = SVar12.bridgeObject;
          SVar13 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
          pvVar6 = SVar13.bridgeObject;
          if (SVar12 == SVar13) {
            _swift_bridgeObjectRelease(IVar4);
            _swift_bridgeObjectRelease(lVar8);
LAB_1000783e4:
            _swift_bridgeObjectRelease(_Var5.unknown);
            _swift_bridgeObjectRelease(pvVar6);
            return 1;
          }
          bVar3 = Swift::_stringCompareWithSmolCheck
                            ((_StringGuts)SVar12.str,_Var5,
                             (_StringComparisonResult)(__int8)SVar13.str);
          _swift_bridgeObjectRetain(IVar4);
          _swift_bridgeObjectRelease(_Var5.unknown);
          _swift_bridgeObjectRelease(pvVar6);
          if (bVar3) {
            _swift_bridgeObjectRelease(lVar8);
LAB_100078404:
            _swift_bridgeObjectRelease_n(IVar4,2);
            return 1;
          }
          if (lVar9 != 1) {
            lVar11 = 5;
            do {
              lVar1 = lVar11 + -3;
              if (SCARRY8(lVar11 + -4,1)) {
                    /* WARNING: Does not return */
                pcVar2 = (code *)SoftwareBreakpoint(1,0x100078480);
                (*pcVar2)();
              }
              SVar12 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC
                                 ();
              _Var5.unknown = SVar12.bridgeObject;
              SVar13 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC
                                 ();
              pvVar6 = SVar13.bridgeObject;
              if (SVar12 == SVar13) {
                _swift_bridgeObjectRelease(lVar8);
                _swift_bridgeObjectRelease_n(IVar4,2);
                goto LAB_1000783e4;
              }
              bVar3 = Swift::_stringCompareWithSmolCheck
                                ((_StringGuts)SVar12.str,_Var5,
                                 (_StringComparisonResult)(__int8)SVar13.str);
              _swift_bridgeObjectRelease(_Var5.unknown);
              _swift_bridgeObjectRelease(pvVar6);
              if (bVar3) {
                _swift_bridgeObjectRelease(lVar8);
                goto LAB_100078404;
              }
              lVar11 = lVar11 + 1;
            } while (lVar1 != lVar9);
          }
          _swift_bridgeObjectRelease(IVar4);
        }
        lVar7 = lVar7 + 1;
      } while (lVar7 != lVar10);
      _swift_bridgeObjectRelease(IVar4);
      _swift_bridgeObjectRelease(lVar8);
    }
  }
  return 0;
}

