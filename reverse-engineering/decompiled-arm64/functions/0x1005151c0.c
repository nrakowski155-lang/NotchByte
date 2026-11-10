// rea decompile_all
// name: FUN_1005151c0
// address: 0x1005151c0
// body: available
// range: 0x1005151c0-0x100515647 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001005152bc */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1005151c0(undefined8 param_1)

{
  ulong uVar1;
  void *pvVar2;
  bool bVar3;
  CharacterSet CVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  Range<Index> RVar8;
  _StringObject _Var9;
  UnsafeBufferPointer<__int8> UVar10;
  ID IVar11;
  void *pvVar13;
  CharacterSet CVar14;
  char *pcVar15;
  long extraout_x8;
  void *startingAt;
  long extraout_x8_00;
  long extraout_x8_01;
  ID unaff_x20;
  long lVar16;
  long lVar17;
  Index after;
  long lVar18;
  String SVar19;
  String SVar20;
  Character CVar21;
  tuple2_conflict7 tVar22;
  String SVar23;
  String SVar24;
  undefined8 local_c0 [2];
  String local_80;
  undefined *local_68;
  void *pvVar12;
  
  _swift_getObjectType();
  CVar4 = Foundation::CharacterSet::typeMetadataAccessor();
  lVar16 = *(long *)(CVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
  lVar17 = (long)local_c0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  if (*(char *)(unaff_x20 + _TtC10CodeEditor14UXCodeTextView::isSmartIndentEnabled) == '\x01') {
    local_c0[0] = param_1;
    _objc_msgSend(unaff_x20,"string");
    SVar19 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
    pvVar12 = SVar19.bridgeObject;
    local_80 = SVar19;
    FUN_1005160d0();
    puVar5 = &DAT_10077bf18;
    FUN_1001be828(&DAT_10077bf18);
    puVar6 = puVar5;
    FUN_100516b10();
    puVar7 = puVar6;
    FUN_100516b50();
    pcVar15 = PTR___type_metadata_for_Swift_String_100701480;
    RVar8 = (extension_Foundation)::Swift::StringProtocol::_lineRange
                      (puVar7,PTR___type_metadata_for_Swift_String_100701480,puVar5,puVar6,puVar7);
    SVar23.bridgeObject = SVar19.str;
    SVar23.str = pcVar15;
    SVar20.str = Swift::String::get_subscript(RVar8,SVar23);
    _swift_bridgeObjectRelease(pvVar12);
    SVar20.bridgeObject = pcVar15;
    SVar20 = Swift::String::__fromSubstring(SVar20);
    pvVar12 = SVar20.bridgeObject;
    _swift_bridgeObjectRelease(SVar19.bridgeObject);
    uVar1 = (ulong)SVar20.str & 0xffffffffffff;
    if (((ulong)pvVar12 & 0x2000000000000000) != 0) {
      uVar1 = (ulong)pvVar12 >> 0x38 & 0xf;
    }
    if (uVar1 == 0) {
      after._byteNumber = 0xf;
    }
    else {
      after._byteNumber = 0xf;
      while( true ) {
        CVar21 = Swift::String::get_subscript(after,SVar20);
        pvVar13 = CVar21.bridgeObject;
        _Var9.unknown = CVar21.str;
        startingAt = (void *)((ulong)pvVar13 >> 0x38 & 0xf);
        pvVar2 = (void *)((ulong)_Var9.unknown & 0xffffffffffff);
        if (((ulong)pvVar13 & 0x2000000000000000) != 0) {
          pvVar2 = startingAt;
        }
        if (pvVar2 == (void *)0x0) break;
        if (((ulong)pvVar13 >> 0x3c & 1) == 0) {
          if (((ulong)pvVar13 >> 0x3d & 1) == 0) {
            if (((ulong)_Var9.unknown >> 0x3c & 1) == 0) {
              startingAt = pvVar13;
              UVar10 = Swift::_StringObject::get_sharedUTF8(_Var9);
            }
            else {
              UVar10.unknown = (undefined *)(((ulong)pvVar13 & 0xfffffffffffffff) + 0x20);
              startingAt = (void *)((ulong)_Var9.unknown & 0xffffffffffff);
            }
          }
          else {
            local_80.bridgeObject = (void *)((ulong)pvVar13 & 0xffffffffffffff);
            local_80.str = _Var9.unknown;
            UVar10.unknown = (undefined *)&local_80;
          }
          tVar22 = Swift::_decodeScalar(UVar10,(__int64)startingAt);
        }
        else {
          tVar22 = Swift::_StringGuts::foreignErrorCorrectedScalar
                             ((Index)0x0,(_StringGuts)_Var9.unknown);
        }
        CVar14.unknown = (undefined *)tVar22.scalarLength;
        Foundation::CharacterSet::get_whitespaces((undefined *)tVar22._.unknown);
        bVar3 = Foundation::CharacterSet::contains(tVar22._.unknown,CVar14);
        (**(code **)(lVar16 + 8))(lVar17,CVar4.unknown);
        _swift_bridgeObjectRelease(pvVar13);
        if ((!bVar3) ||
           (after = Swift::String::index(after,SVar20),
           uVar1 * 4 - ((ulong)after._byteNumber >> 0xe) == 0)) goto LAB_1005154c0;
      }
      _swift_bridgeObjectRelease(pvVar13);
    }
LAB_1005154c0:
    SVar24.bridgeObject = SVar20.str;
    SVar24.str = (char *)after._byteNumber;
    SVar19.str = Swift::String::get_subscript((Range<Index>)0xf,SVar24);
    _swift_bridgeObjectRelease(pvVar12);
    FUN_1005169ac(local_c0[0],&local_80);
    if (local_68 == (undefined *)0x0) {
      lVar16 = 0;
    }
    else {
      FUN_10003655c(&local_80,local_68);
      lVar18 = *(long *)((long)local_68 + -8);
      (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar18 + 0x40));
      lVar17 = lVar17 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
      (**(code **)(lVar18 + 0x10))(lVar17);
      lVar16 = lVar17;
      Swift::__bridgeAnythingToObjectiveC(lVar17,local_68);
      (**(code **)(lVar18 + 8))(lVar17,local_68);
      FUN_100009f08(&local_80);
    }
    _objc_msgSendSuper2((objc_super *)&stack0xffffffffffffff50,"insertNewline:",lVar16);
    _swift_unknownObjectRelease(lVar16);
    if (((ulong)SVar19.str ^ after._byteNumber) < 0x4000) {
      _swift_bridgeObjectRelease(SVar20.bridgeObject);
    }
    else {
      SVar19.bridgeObject = (void *)after._byteNumber;
      SVar19 = Swift::String::__fromSubstring(SVar19);
      _swift_bridgeObjectRelease(SVar20.bridgeObject);
      local_68 = PTR___type_metadata_for_Swift_String_100701480;
      pcVar15 = "selectedRange";
      local_80 = SVar19;
      IVar11 = _objc_msgSend(unaff_x20,"selectedRange");
      FUN_100515648(&local_80,IVar11,pcVar15);
      FUN_100009f08(&local_80);
    }
  }
  else {
    FUN_1005169ac(param_1,&local_80);
    if (local_68 == (undefined *)0x0) {
      lVar16 = 0;
    }
    else {
      FUN_10003655c(&local_80,local_68);
      lVar18 = *(long *)((long)local_68 + -8);
      (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar18 + 0x40));
      lVar17 = lVar17 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
      (**(code **)(lVar18 + 0x10))(lVar17);
      lVar16 = lVar17;
      Swift::__bridgeAnythingToObjectiveC(lVar17,local_68);
      (**(code **)(lVar18 + 8))(lVar17,local_68);
      FUN_100009f08(&local_80);
    }
    _objc_msgSendSuper2((objc_super *)&stack0xffffffffffffff70,"insertNewline:",lVar16);
    _swift_unknownObjectRelease(lVar16);
  }
  return;
}

