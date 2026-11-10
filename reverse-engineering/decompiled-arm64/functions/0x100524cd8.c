// rea decompile_all
// name: FUN_100524cd8
// address: 0x100524cd8
// body: available
// range: 0x100524cd8-0x100525733 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100525710 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */

ID FUN_100524cd8(undefined8 param_1,undefined8 param_2)

{
  code *pcVar1;
  bool bVar2;
  CharacterSet CVar3;
  CharacterSet CVar4;
  char *pcVar5;
  NSString *pNVar6;
  NSString *self;
  NSString *self_00;
  NSString *self_01;
  NSString *self_02;
  NSString *self_03;
  __int64 _Var7;
  ID IVar8;
  undefined *puVar9;
  undefined1 *puVar10;
  void *pvVar11;
  _StringComparisonResult expecting;
  long extraout_x8;
  double dVar12;
  long lVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  String SVar17;
  String SVar18;
  String SVar19;
  undefined1 auStack_b0 [8];
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  long local_88;
  
  local_88 = *(long *)PTR____stack_chk_guard_1006fe318;
  CVar3 = Foundation::CharacterSet::typeMetadataAccessor();
  lVar13 = *(long *)(CVar3.unknown + -8);
  CVar4 = CVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar13 + 0x40));
  local_98 = param_1;
  uStack_90 = param_2;
  Foundation::CharacterSet::get_whitespacesAndNewlines(CVar4);
  FUN_10051fa00();
  SVar17 = (extension_Foundation)::Swift::StringProtocol::trimmingCharacters
                     ((CharacterSet)(auStack_b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)));
  puVar10 = SVar17.bridgeObject;
  pcVar5 = SVar17.str;
  (**(code **)(lVar13 + 8))(auStack_b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),CVar3.unknown);
  _swift_bridgeObjectRetain(puVar10);
  SVar18.bridgeObject = (void *)0xe100000000000000;
  SVar18.str = (char *)0x23;
  bVar2 = Swift::String::hasPrefix(SVar18,SVar17);
  if (bVar2) {
    pNVar6 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
    _swift_bridgeObjectRelease(puVar10);
    self = (NSString *)_objc_msgSend((ID)pNVar6,"substringFromIndex:",1);
    pNVar6 = self;
    self_01 = self;
    self_00 = self;
    self_03 = self;
    self_02 = self;
    if (self == (NSString *)0x0) {
      SVar17 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
      self_00 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
      _swift_bridgeObjectRelease(SVar17.bridgeObject);
      SVar17 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
      self_01 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
      _swift_bridgeObjectRelease(SVar17.bridgeObject);
      SVar17 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
      self = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
      _swift_bridgeObjectRelease(SVar17.bridgeObject);
      SVar17 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
      self_02 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
      _swift_bridgeObjectRelease(SVar17.bridgeObject);
      SVar17 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
      self_03 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
      _swift_bridgeObjectRelease(SVar17.bridgeObject);
      SVar17 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
      pNVar6 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
      _swift_bridgeObjectRelease(SVar17.bridgeObject);
    }
    SVar17 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
    pvVar11 = SVar17.bridgeObject;
    _swift_bridgeObjectRelease(puVar10);
    _swift_bridgeObjectRetain(pvVar11);
    _Var7 = Swift::String::get_count(SVar17);
    if ((_Var7 == 6) || (_Var7 = Swift::String::get_count(SVar17), _Var7 == 3)) {
      local_a0 = 0;
      local_98 = 0;
      local_a8 = 0;
      _Var7 = Swift::String::get_count(SVar17);
      _swift_bridgeObjectRelease(pvVar11);
      if (_Var7 == 6) {
        _objc_msgSend((ID)self_00,"substringToIndex:",2);
        SVar17 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
        IVar8 = _objc_msgSend((ID)self_01,"substringFromIndex:",2);
        if (IVar8 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x100525720);
          (*pcVar1)();
        }
        _objc_msgSend(IVar8,"substringToIndex:",2);
        SVar18 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
        IVar8 = _objc_msgSend((ID)self,"substringFromIndex:",4);
        if (IVar8 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x100525730);
          (*pcVar1)();
        }
        _objc_msgSend(IVar8,"substringToIndex:",2);
        SVar19 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
        puVar9 = &_OBJC_CLASS___NSScanner;
        _objc_allocWithZone();
        pNVar6 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
        _swift_bridgeObjectRelease(SVar17.bridgeObject);
        IVar8 = _objc_msgSend((ID)puVar9,"initWithString:",pNVar6);
        _objc_msgSend(IVar8,"scanHexLongLong:",&local_98);
        puVar9 = &_OBJC_CLASS___NSScanner;
        _objc_allocWithZone();
        pNVar6 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
        _swift_bridgeObjectRelease(SVar18.bridgeObject);
        IVar8 = _objc_msgSend((ID)puVar9,"initWithString:",pNVar6);
        _objc_msgSend(IVar8,"scanHexLongLong:",&local_a0);
        puVar9 = &_OBJC_CLASS___NSScanner;
        _objc_allocWithZone();
        pNVar6 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
        _swift_bridgeObjectRelease(SVar19.bridgeObject);
        IVar8 = _objc_msgSend((ID)puVar9,"initWithString:",pNVar6);
        dVar12 = 255.0;
      }
      else {
        _objc_msgSend((ID)self_02,"substringToIndex:",1);
        SVar17 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
        IVar8 = _objc_msgSend((ID)self_03,"substringFromIndex:",1);
        if (IVar8 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x10052572c);
          (*pcVar1)();
        }
        _objc_msgSend(IVar8,"substringToIndex:",1);
        SVar18 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
        IVar8 = _objc_msgSend((ID)pNVar6,"substringFromIndex:",2);
        if (IVar8 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x100525734);
          (*pcVar1)();
        }
        _objc_msgSend(IVar8,"substringToIndex:",1);
        SVar19 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
        puVar9 = &_OBJC_CLASS___NSScanner;
        _objc_allocWithZone();
        pNVar6 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
        _swift_bridgeObjectRelease(SVar17.bridgeObject);
        IVar8 = _objc_msgSend((ID)puVar9,"initWithString:",pNVar6);
        _objc_msgSend(IVar8,"scanHexLongLong:",&local_98);
        puVar9 = &_OBJC_CLASS___NSScanner;
        _objc_allocWithZone();
        pNVar6 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
        _swift_bridgeObjectRelease(SVar18.bridgeObject);
        IVar8 = _objc_msgSend((ID)puVar9,"initWithString:",pNVar6);
        _objc_msgSend(IVar8,"scanHexLongLong:",&local_a0);
        puVar9 = &_OBJC_CLASS___NSScanner;
        _objc_allocWithZone();
        pNVar6 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
        _swift_bridgeObjectRelease(SVar19.bridgeObject);
        IVar8 = _objc_msgSend((ID)puVar9,"initWithString:",pNVar6);
        dVar12 = 15.0;
      }
      _objc_msgSend(IVar8,"scanHexLongLong:",&local_a8);
      dVar14 = (double)NEON_ucvtf(local_98);
      dVar15 = (double)NEON_ucvtf(local_a0);
      dVar16 = (double)NEON_ucvtf(local_a8);
      IVar8 = _objc_msgSend((ID)&_OBJC_CLASS___NSColor,"colorWithRed:green:blue:alpha:",
                            dVar14 / dVar12,dVar15 / dVar12,dVar16 / dVar12,0x3ff0000000000000);
    }
    else {
      _swift_bridgeObjectRelease(pvVar11);
      IVar8 = _objc_msgSend((ID)&_OBJC_CLASS___NSColor,"grayColor");
    }
    _swift_bridgeObjectRelease(pvVar11);
    if (*(long *)PTR____stack_chk_guard_1006fe318 == local_88) {
      return IVar8;
    }
    goto LAB_100525710;
  }
  if (pcVar5 == (char *)0x6574696877 && puVar10 == &DAT_e500000000000000) {
LAB_10052519c:
    _swift_bridgeObjectRelease(puVar10);
    IVar8 = _objc_msgSend((ID)&_OBJC_CLASS___NSColor,"colorWithWhite:alpha:",0x3ff0000000000000,
                          0x3ff0000000000000);
  }
  else {
    expecting.value = SVar17.str._0_1_;
    bVar2 = Swift::_stringCompareWithSmolCheck
                      ((_StringGuts)0x6574696877,(_StringGuts)0xe500000000000000,expecting);
    if (bVar2) goto LAB_10052519c;
    if ((pcVar5 == (char *)0x6b63616c62 && puVar10 == &DAT_e500000000000000) ||
       (bVar2 = Swift::_stringCompareWithSmolCheck
                          ((_StringGuts)0x6b63616c62,(_StringGuts)0xe500000000000000,expecting),
       bVar2)) {
      _swift_bridgeObjectRelease(puVar10);
      IVar8 = _objc_msgSend((ID)&_OBJC_CLASS___NSColor,"colorWithWhite:alpha:",0,0x3ff0000000000000)
      ;
    }
    else if ((pcVar5 == (char *)0x646572 && puVar10 == (undefined1 *)0xe300000000000000) ||
            (bVar2 = Swift::_stringCompareWithSmolCheck
                               ((_StringGuts)0x646572,(_StringGuts)0xe300000000000000,expecting),
            bVar2)) {
      _swift_bridgeObjectRelease(puVar10);
      IVar8 = _objc_msgSend((ID)&_OBJC_CLASS___NSColor,"colorWithRed:green:blue:alpha:",
                            0x3ff0000000000000,0,0,0x3ff0000000000000);
    }
    else if ((pcVar5 == (char *)0x6e65657267 && puVar10 == &DAT_e500000000000000) ||
            (bVar2 = Swift::_stringCompareWithSmolCheck
                               ((_StringGuts)0x6e65657267,(_StringGuts)0xe500000000000000,expecting)
            , bVar2)) {
      _swift_bridgeObjectRelease(puVar10);
      IVar8 = _objc_msgSend((ID)&_OBJC_CLASS___NSColor,"colorWithRed:green:blue:alpha:",0,
                            0x3ff0000000000000,0,0x3ff0000000000000);
    }
    else {
      if ((pcVar5 == (char *)0x65756c62) && (puVar10 == (undefined1 *)0xe400000000000000)) {
        _swift_bridgeObjectRelease(0xe400000000000000);
      }
      else {
        bVar2 = Swift::_stringCompareWithSmolCheck
                          ((_StringGuts)0x65756c62,(_StringGuts)0xe400000000000000,expecting);
        _swift_bridgeObjectRelease(puVar10);
        if (!bVar2) {
          IVar8 = _objc_msgSend((ID)&_OBJC_CLASS___NSColor,"grayColor");
          goto LAB_1005251c8;
        }
      }
      IVar8 = _objc_msgSend((ID)&_OBJC_CLASS___NSColor,"colorWithRed:green:blue:alpha:",0,0,
                            0x3ff0000000000000,0x3ff0000000000000);
    }
  }
LAB_1005251c8:
  _swift_bridgeObjectRelease(puVar10);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_88) {
    return IVar8;
  }
LAB_100525710:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

