// rea decompile_all
// name: FUN_1000ef990
// address: 0x1000ef990
// body: available
// range: 0x1000ef990-0x1000efebf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined8
FUN_1000ef990(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  _CocoaArrayWrapper _Var2;
  code *pcVar3;
  UUID UVar4;
  _ArrayBuffer _Var5;
  Dictionary<undefined,undefined> DVar6;
  NSString *pNVar7;
  undefined8 uVar8;
  ID *pIVar9;
  UUID UVar10;
  ID IVar11;
  ID IVar12;
  __int64 _Var13;
  ulong uVar14;
  long lVar15;
  long extraout_x8;
  undefined8 *puVar16;
  long lVar17;
  long unaff_x20;
  ID IVar18;
  long lVar19;
  long lVar20;
  void *pvVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  String SVar29;
  ID local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  long local_b8;
  
  UVar4 = Foundation::UUID::typeMetadataAccessor();
  lVar15 = *(long *)(UVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar15 + 0x40));
  _Var5.unknown = (undefined *)NSScreen::screens(&_OBJC_CLASS___NSScreen,"screens");
  FUN_10000f128(0,&DAT_10075e840,&PTR__OBJC_CLASS___NSScreen_1007468b0);
  (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
  if ((ulong)_Var5.unknown >> 0x3e == 0) {
    lVar17 = *(long *)(((ulong)_Var5.unknown & 0xffffffffffffff8) + 0x10);
    if (lVar17 != *(long *)(*(long *)(unaff_x20 + 0x58) + 0x10)) {
LAB_1000efe80:
      _swift_bridgeObjectRelease(_Var5.unknown);
      FUN_1000efec0();
      return 1;
    }
  }
  else {
    _Var2.unknown = _Var5.unknown & 0xffffffffffffff8;
    if ((long)_Var5.unknown < 0) {
      _Var2.unknown = _Var5.unknown;
    }
    _Var13 = Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
    if (_Var13 != *(long *)(*(long *)(unaff_x20 + 0x58) + 0x10)) goto LAB_1000efe80;
    lVar17 = Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
  }
  if (lVar17 != 0) {
    lVar20 = 4;
    do {
      IVar18 = lVar20 - 4;
      if (((ulong)_Var5.unknown & 0xc000000000000001) == 0) {
        IVar11 = *(ID *)(_Var5.unknown + lVar20 * 8);
        uVar26 = param_3;
        uVar27 = param_4;
      }
      else {
        IVar11 = IVar18;
        Swift::_ArrayBuffer::__getElementSlowPath(IVar18,_Var5);
        uVar26 = param_3;
        uVar27 = param_4;
      }
      lVar1 = lVar20 + -3;
      if (SCARRY8(IVar18,1)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1000efe40);
        (*pcVar3)();
      }
      _objc_msgSend(IVar11,"deviceDescription");
      FUN_100002834(0);
      FUN_100002a04(&DAT_10075dfe8,FUN_100002834,&TargetProtocolConformanceDescriptor_1006103e8);
      DVar6 = (extension_Foundation)::Swift::Dictionary::__unconditionallyBridgeFromObjectiveC();
      uVar14 = 0;
      pNVar7 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
      if (*(long *)(DVar6.unknown + 0x10) == 0) {
LAB_1000efb94:
        uStack_c8 = 0;
        local_d0 = 0;
        local_b8 = 0;
        uStack_c0 = 0;
      }
      else {
        _swift_bridgeObjectRetain(DVar6.unknown);
        thunk_FUN_10000e988(pNVar7);
        if ((uVar14 & 1) == 0) {
          _swift_bridgeObjectRelease(DVar6.unknown);
          goto LAB_1000efb94;
        }
        FUN_10000e624(*(long *)(DVar6.unknown + 0x38) + (long)pNVar7 * 0x20,&local_d0);
        _swift_bridgeObjectRelease(DVar6.unknown);
      }
      _swift_bridgeObjectRelease(DVar6.unknown);
      if (local_b8 == 0) {
        FUN_100009a38(&local_d0,&DAT_100769320);
LAB_1000efc38:
        UVar10 = Foundation::UUID::init();
        SVar29 = Foundation::UUID::get_uuidString(UVar10);
        (**(code **)(lVar15 + 8))
                  (&stack0xfffffffffffffef0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),
                   UVar4.unknown);
      }
      else {
        uVar8 = 0;
        FUN_10000f128(0,&DAT_10075e828,&PTR__OBJC_CLASS___NSNumber_1007468a8);
        pIVar9 = &local_d8;
        _swift_dynamicCast(pIVar9,&local_d0,PTR___type_metadata_for_Any_1007028c8 + 8,uVar8,6);
        if (((ulong)pIVar9 & 1) == 0) goto LAB_1000efc38;
        _objc_msgSend(local_d8,"stringValue");
        SVar29 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
      }
      pvVar21 = SVar29.bridgeObject;
      lVar19 = *(long *)(unaff_x20 + 0x58);
      if (*(long *)(lVar19 + 0x10) == 0) {
        _swift_bridgeObjectRelease(_Var5.unknown);
        _swift_bridgeObjectRelease(pvVar21);
LAB_1000efe20:
        FUN_1000efec0();
        return 1;
      }
      _swift_bridgeObjectRetain_n(lVar19,2);
      FUN_10000e920();
      if (((ulong)SVar29.bridgeObject & 1) == 0) {
        _swift_bridgeObjectRelease(_Var5.unknown);
        _swift_bridgeObjectRelease(pvVar21);
        _swift_bridgeObjectRelease_n(lVar19,2);
        goto LAB_1000efe20;
      }
      puVar16 = (undefined8 *)(*(long *)(lVar19 + 0x38) + (long)SVar29.str * 0x30);
      uVar25 = *puVar16;
      uVar28 = puVar16[1];
      param_3 = puVar16[2];
      param_4 = puVar16[3];
      dVar22 = (double)puVar16[4];
      IVar18 = puVar16[5];
      dVar23 = dVar22;
      uVar8 = uVar25;
      _swift_bridgeObjectRelease(pvVar21);
      _swift_bridgeObjectRelease_n(lVar19,2);
      _objc_msgSend(IVar11,"frame");
      dVar24 = dVar23;
      _objc_msgSend(IVar11,"backingScaleFactor");
      IVar11 = _objc_msgSend(IVar11,"colorSpace");
      if (IVar11 == 0) {
        IVar11 = NSColorSpace::genericGrayColorSpace
                           ((ID)&_OBJC_CLASS___NSColorSpace,"genericGrayColorSpace");
      }
      IVar12 = IVar11;
      _CGRectEqualToRect(uVar25,uVar28,param_3,param_4,dVar23,uVar8,uVar26,uVar27);
      if ((((int)IVar12 == 0) || (dVar22 != dVar24)) ||
         (IVar18 = _objc_msgSend(IVar18,"isEqual:",IVar11), (IVar18 & 1) == 0)) {
        _swift_bridgeObjectRelease(_Var5.unknown);
        FUN_1000efec0();
        return 1;
      }
      lVar20 = lVar20 + 1;
    } while (lVar1 != lVar17);
  }
  _swift_bridgeObjectRelease(_Var5.unknown);
  return 0;
}

