// rea decompile_all
// name: FUN_1000ea0c4
// address: 0x1000ea0c4
// body: available
// range: 0x1000ea0c4-0x1000ea3b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_1000ea0c4(ID param_1)

{
  long lVar1;
  code *pcVar2;
  bool bVar3;
  undefined *puVar4;
  ID IVar5;
  _StringGuts _Var6;
  undefined *puVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  String SVar13;
  String SVar14;
  
  puVar4 = &DAT_10075f0c8;
  FUN_1000025c4();
  _swift_initStackObject();
  *(undefined8 *)(puVar4 + 0x18) = 10;
  *(undefined8 *)(puVar4 + 0x10) = 5;
  uVar10 = *(undefined8 *)PTR__NSPasteboardTypeString_1006fdff8;
  *(undefined8 *)(puVar4 + 0x20) = *(undefined8 *)PTR__NSPasteboardTypeFileURL_1006fdfd8;
  *(undefined8 *)(puVar4 + 0x28) = uVar10;
  uVar10 = *(undefined8 *)PTR__NSPasteboardTypePNG_1006fdff0;
  *(undefined8 *)(puVar4 + 0x30) = *(undefined8 *)PTR__NSPasteboardTypeHTML_1006fdfe0;
  *(undefined8 *)(puVar4 + 0x38) = uVar10;
  *(undefined8 *)(puVar4 + 0x40) = *(undefined8 *)PTR__NSPasteboardTypePDF_1006fdfe8;
  IVar5 = _objc_msgSend(param_1,"draggingPasteboard");
  IVar5 = _objc_msgSend(IVar5,"types");
  if (IVar5 != 0) {
    FUN_100002f1c(0);
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    lVar8 = *(long *)(IVar5 + 0x10);
    if (lVar8 != 0) {
      _swift_bridgeObjectRetain();
      lVar12 = 0;
      do {
        lVar11 = *(long *)(puVar4 + 0x10);
        if (lVar11 != 0) {
          SVar13 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
          _Var6.unknown = SVar13.bridgeObject;
          SVar14 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
          puVar7 = SVar14.bridgeObject;
          if (SVar13 == SVar14) {
LAB_1000ea350:
            _swift_bridgeObjectRelease(_Var6.unknown);
LAB_1000ea35c:
            _swift_bridgeObjectRelease(puVar7);
            _swift_bridgeObjectRelease(puVar4);
            _swift_bridgeObjectRelease_n(IVar5,2);
            return 1;
          }
          bVar3 = Swift::_stringCompareWithSmolCheck
                            ((_StringGuts)SVar13.str,_Var6,
                             (_StringComparisonResult)(__int8)SVar14.str);
          _swift_bridgeObjectRetain(puVar4);
          _swift_bridgeObjectRelease(_Var6.unknown);
          _swift_bridgeObjectRelease(puVar7);
          puVar7 = puVar4;
          if (bVar3) goto LAB_1000ea35c;
          if (lVar11 != 1) {
            lVar9 = 5;
            do {
              lVar1 = lVar9 + -3;
              if (SCARRY8(lVar9 + -4,1)) {
                    /* WARNING: Does not return */
                pcVar2 = (code *)SoftwareBreakpoint(1,0x1000ea3b4);
                (*pcVar2)();
              }
              SVar13 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC
                                 ();
              _Var6.unknown = SVar13.bridgeObject;
              SVar14 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC
                                 ();
              puVar7 = SVar14.bridgeObject;
              if (SVar13 == SVar14) {
                _swift_bridgeObjectRelease(puVar4);
                goto LAB_1000ea350;
              }
              bVar3 = Swift::_stringCompareWithSmolCheck
                                ((_StringGuts)SVar13.str,_Var6,
                                 (_StringComparisonResult)(__int8)SVar14.str);
              _swift_bridgeObjectRelease(_Var6.unknown);
              _swift_bridgeObjectRelease(puVar7);
              puVar7 = puVar4;
              if (bVar3) goto LAB_1000ea35c;
              lVar9 = lVar9 + 1;
            } while (lVar1 != lVar11);
          }
          _swift_bridgeObjectRelease(puVar4);
        }
        lVar12 = lVar12 + 1;
        if (lVar12 == lVar8) {
          _swift_bridgeObjectRelease(puVar4);
          _swift_bridgeObjectRelease_n(IVar5,2);
          return 0;
        }
      } while( true );
    }
    _swift_bridgeObjectRelease();
  }
  _swift_bridgeObjectRelease(puVar4);
  return 0;
}

