// rea decompile_all
// name: FUN_10018163c
// address: 0x10018163c
// body: available
// range: 0x10018163c-0x10018267b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100182678 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_10018163c(undefined *param_1)

{
  _CocoaArrayWrapper _Var1;
  ulong uVar2;
  ulong uVar3;
  DispatchWorkItemFlags qos;
  long lVar4;
  code *pcVar5;
  bool bVar6;
  URL UVar7;
  ID self;
  undefined8 *puVar8;
  NSURL *pNVar9;
  URL UVar10;
  NSFastEnumerationIterator NVar11;
  URL UVar12;
  long lVar13;
  _ArrayBuffer _Var14;
  OS_dispatch_queue *pOVar15;
  void *aBlock;
  DispatchQoS DVar16;
  long extraout_x8;
  long extraout_x8_00;
  long lVar18;
  long extraout_x8_01;
  undefined *puVar19;
  long extraout_x8_02;
  long extraout_x8_03;
  long lVar20;
  undefined *puVar21;
  undefined *puVar22;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long extraout_x12_04;
  long extraout_x12_05;
  long extraout_x12_06;
  long extraout_x12_07;
  long extraout_x12_08;
  long extraout_x12_09;
  undefined *puVar23;
  code *pcVar24;
  undefined *puVar25;
  undefined *puVar26;
  long lVar27;
  String SVar28;
  String SVar29;
  undefined8 local_240;
  ID local_238;
  undefined *local_230;
  DispatchWorkItemFlags local_228;
  long local_220;
  undefined *local_218;
  long local_210;
  long local_208;
  undefined *local_200;
  undefined *local_1f8;
  undefined *local_1f0;
  ulong local_1e8;
  long local_1e0;
  long local_1d8;
  long local_1d0;
  undefined *local_1c8;
  long local_1c0;
  undefined *local_1b8;
  _ArrayBuffer local_1b0;
  undefined *local_1a8;
  code *local_1a0;
  undefined *local_198;
  long local_190;
  undefined *local_188;
  undefined *local_180;
  long local_178;
  undefined *local_170;
  ulong local_168;
  undefined *local_160;
  URL local_158;
  undefined *local_150;
  undefined *local_148;
  undefined *local_140;
  code *local_138;
  undefined *local_130;
  code *local_128;
  long local_120;
  code *local_118;
  _StringGuts local_110;
  undefined *local_108;
  undefined *local_100;
  undefined *local_f0;
  undefined1 auStack_e8 [24];
  undefined *local_d0;
  undefined8 local_c8;
  code *local_c0;
  undefined *local_b8;
  code *local_b0;
  undefined *local_a8;
  undefined1 auStack_a0 [24];
  undefined1 auStack_88 [24];
  long local_70;
  _StringGuts _Var17;
  
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  local_1b8 = (undefined *)Foundation::NSFastEnumerationIterator::typeMetadataAccessor();
  local_1c0 = *(long *)(local_1b8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_1c0 + 0x40));
  lVar18 = (long)&local_240 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_1d0 = lVar18;
  local_200 = (undefined *)Dispatch::DispatchWorkItemFlags::typeMetadataAccessor();
  local_208 = *(long *)(local_200 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_208 + 0x40));
  lVar18 = lVar18 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_210 = lVar18;
  local_218 = (undefined *)Dispatch::DispatchQoS::typeMetadataAccessor();
  local_220 = *(long *)(local_218 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_220 + 0x40));
  puVar19 = (undefined *)(lVar18 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  puVar21 = &DAT_100765be0;
  local_228.unknown = puVar19;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar21 + -8) + 0x40));
  puVar19 = puVar19 + -(extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  local_1c8 = puVar19;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar20 = (long)puVar19 - extraout_x12;
  local_190 = lVar20;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar20 = lVar20 - extraout_x12_00;
  UVar7 = Foundation::URL::typeMetadataAccessor();
  lVar27 = *(long *)(UVar7.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar27 + 0x40));
  lVar18 = lVar20 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  local_1d8 = lVar18;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar18 = lVar18 - extraout_x12_01;
  local_178 = lVar18;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar21 = (undefined *)(lVar18 - extraout_x12_02);
  local_180 = puVar21;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar21 = puVar21 + -extraout_x12_03;
  local_148 = puVar21;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar21 = puVar21 + -extraout_x12_04;
  local_158.unknown = puVar21;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_150 = puVar21 + -extraout_x12_05;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar18 = (long)(puVar21 + -extraout_x12_05) - extraout_x12_06;
  local_1e0 = lVar18;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar22 = (undefined *)(lVar18 - extraout_x12_07);
  local_130 = puVar22;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar22 = puVar22 + -extraout_x12_08;
  local_100 = puVar22;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar22 = puVar22 + -extraout_x12_09;
  local_198 = &_OBJC_CLASS___NSFileManager;
  self = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager,"defaultManager");
  local_f0 = PTR___swiftEmptyArrayStorage_1007028e8;
  puVar21 = &DAT_100622ef8;
  _swift_getKeyPath(&DAT_100622ef8);
  puVar19 = _TtC9NotchNook4Tray::__observationRegistrar;
  puVar8 = &DAT_10075e4e0;
  local_d0 = param_1;
  FUN_100002a04(&DAT_10075e4e0,FUN_100182864,&TargetProtocolConformanceDescriptor_100622e88);
  local_108 = puVar19;
  Observation::ObservationRegistrar::_access(&local_d0,puVar21,puVar8);
  _swift_release(puVar21);
  lVar18 = _TtC9NotchNook4Tray::_tempDirectory;
  _swift_beginAccess(param_1 + _TtC9NotchNook4Tray::_tempDirectory,auStack_88,0,0);
  local_1f8 = param_1;
  FUN_100009848(param_1 + lVar18,lVar20,&DAT_100765be0);
  local_1a0 = *(code **)(lVar27 + 0x30);
  lVar18 = lVar20;
  (*local_1a0)(lVar20,1,UVar7.unknown);
  if ((int)lVar18 == 1) {
    FUN_100009a38(lVar20,&DAT_100765be0);
  }
  else {
    local_138 = *(code **)(lVar27 + 0x20);
    UVar12.unknown = puVar22;
    local_120 = lVar27;
    (*local_138)(puVar22,lVar20,UVar7.unknown);
    pNVar9 = Foundation::URL::_bridgeToObjectiveC(UVar12);
    local_d0 = (undefined *)0x0;
    puVar21 = (undefined *)
              NSFileManager::contentsOfDirectoryAtURL_includingPropertiesForKeys_options_error_
                        (self,"contentsOfDirectoryAtURL:includingPropertiesForKeys:options:error:",
                         pNVar9,0,0,&local_d0);
    local_238 = self;
    local_230 = puVar22;
    if (puVar21 == (undefined *)0x0) {
      puVar21 = local_d0;
      Foundation::__convertNSErrorToError();
      _swift_willThrow(0);
      _swift_errorRelease(puVar21);
      local_160 = (undefined *)0x0;
    }
    else {
      (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
      local_160 = puVar21;
    }
    puVar19 = local_150;
    lVar18 = local_1d0;
    local_240 = 0;
    puVar21 = &DAT_100622f20;
    _swift_getKeyPath(&DAT_100622f20);
    puVar22 = local_1f8;
    local_d0 = local_1f8;
    Observation::ObservationRegistrar::_access(&local_d0,puVar21,puVar8);
    _swift_release(puVar21);
    puVar21 = *(undefined **)(puVar22 + _TtC9NotchNook4Tray::_files);
    if ((ulong)puVar21 >> 0x3e == 0) {
      puVar22 = *(undefined **)(((ulong)puVar21 & 0xffffffffffffff8) + 0x10);
    }
    else {
      _Var1.unknown = (undefined *)((ulong)puVar21 & 0xffffffffffffff8);
      if ((long)puVar21 < 0) {
        _Var1.unknown = puVar21;
      }
      puVar22 = (undefined *)Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
    }
    lVar20 = local_120;
    puVar26 = local_148;
    puVar23 = local_160;
    _Var14.unknown = local_160;
    puVar25 = PTR___swiftEmptyArrayStorage_1007028e8;
    if (puVar22 != (undefined *)0x0) {
      local_168 = (ulong)puVar21 & 0xc000000000000001;
      local_1e8 = (ulong)puVar21 & 0xffffffffffffff8;
      local_1f0 = puVar21 + 0x20;
      local_1b0.unknown = puVar21;
      _swift_bridgeObjectRetain();
      local_1a8 = PTR___swiftEmptyArrayStorage_1007028e8;
      puVar21 = (undefined *)0x0;
      local_170 = puVar22;
      do {
        if (local_168 == 0) {
          if (*(undefined **)(local_1e8 + 0x10) <= puVar21) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x100182658);
            (*pcVar5)();
          }
          puVar22 = *(undefined **)(local_1f0 + (long)puVar21 * 8);
          _swift_retain(puVar22);
          pcVar5 = _TtC9NotchNook8TrayFile::_url;
        }
        else {
          puVar22 = puVar21;
          Swift::_ArrayBuffer::__getElementSlowPath((__int64)puVar21,local_1b0);
          pcVar5 = _TtC9NotchNook8TrayFile::_url;
        }
        _TtC9NotchNook8TrayFile::_url = pcVar5;
        if (SCARRY8((long)puVar21,1)) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x100182654);
          (*pcVar5)();
        }
        local_140 = puVar21 + 1;
        local_108 = puVar22;
        if ((puVar23 != (undefined *)0x0) && (lVar27 = *(long *)(puVar23 + 0x10), lVar27 != 0)) {
          puVar21 = puVar23 + ((ulong)*(byte *)(lVar20 + 0x50) + 0x20 &
                              ((ulong)*(byte *)(lVar20 + 0x50) ^ 0xffffffffffffffff));
          local_110.unknown = _TtC9NotchNook8TrayFile::__observationRegistrar;
          _swift_bridgeObjectRetain_n(puVar23,2);
          local_118 = pcVar5;
          _swift_beginAccess(puVar22 + (long)pcVar5,auStack_e8,0,0);
          local_128 = *(code **)(lVar20 + 0x48);
          pcVar5 = *(code **)(lVar20 + 0x10);
          do {
            UVar12.unknown = local_100;
            (*pcVar5)(local_100,puVar21,UVar7.unknown);
            SVar28 = Foundation::URL::get_lastPathComponent(UVar12);
            _Var17.unknown = SVar28.bridgeObject;
            puVar19 = &DAT_100622ed0;
            _swift_getKeyPath(&DAT_100622ed0);
            puVar26 = local_108;
            local_d0 = local_108;
            puVar22 = &DAT_10075e310;
            FUN_100002a04(&DAT_10075e310,FUN_1000de66c,
                          &TargetProtocolConformanceDescriptor_10061b1b8);
            Observation::ObservationRegistrar::_access(local_110.unknown,&local_d0,puVar19,puVar22);
            _swift_release(puVar19);
            puVar19 = local_130;
            UVar12.unknown = local_130;
            (*pcVar5)(local_130,puVar26 + (long)local_118,UVar7.unknown);
            SVar29 = Foundation::URL::get_lastPathComponent(UVar12);
            pcVar24 = *(code **)(lVar20 + 8);
            (*pcVar24)(puVar19,UVar7.unknown);
            if (SVar28 == SVar29) {
              _swift_bridgeObjectRelease(SVar29.bridgeObject);
              _swift_bridgeObjectRelease(_Var17.unknown);
              (*pcVar24)(local_100,UVar7.unknown);
LAB_1001822ec:
              puVar23 = local_160;
              _swift_bridgeObjectRelease_n(local_160,2);
              puVar21 = local_108;
              _swift_retain(local_108);
              Swift::Array<undefined>::__makeUniqueAndReserveCapacityIfNotUnique();
              lVar20 = local_120;
              puVar26 = local_148;
              uVar2 = *(ulong *)(((ulong)local_f0 & 0xffffffffffffff8) + 0x10);
              uVar3 = *(ulong *)(((ulong)local_f0 & 0xffffffffffffff8) + 0x18);
              if (uVar3 >> 1 <= uVar2) {
                Swift::Array<undefined>::__createNewBuffer(1 < uVar3,uVar2 + 1,1);
                puVar23 = local_160;
              }
              Swift::Array<undefined>::__appendElementAssumeUniqueAndCapacity(uVar2,puVar21);
              local_1a8 = local_f0;
              _swift_release(puVar21);
              puVar19 = local_150;
              lVar18 = local_1d0;
              goto LAB_100181c34;
            }
            bVar6 = Swift::_stringCompareWithSmolCheck
                              ((_StringGuts)SVar28.str,_Var17,
                               (_StringComparisonResult)(__int8)SVar29.str);
            _swift_bridgeObjectRelease(SVar29.bridgeObject);
            _swift_bridgeObjectRelease(_Var17.unknown);
            (*pcVar24)(local_100,UVar7.unknown);
            lVar20 = local_120;
            if (bVar6) goto LAB_1001822ec;
            puVar21 = puVar21 + (long)local_128;
            lVar27 = lVar27 + -1;
          } while (lVar27 != 0);
          _swift_bridgeObjectRelease_n(local_160,2);
          puVar19 = local_150;
          lVar18 = local_1d0;
          puVar26 = local_148;
        }
        puVar23 = local_108;
        puVar21 = &DAT_100622ed0;
        _swift_getKeyPath(&DAT_100622ed0);
        puVar22 = &DAT_10075e310;
        local_d0 = puVar23;
        FUN_100002a04(&DAT_10075e310,FUN_1000de66c,&TargetProtocolConformanceDescriptor_10061b1b8);
        Observation::ObservationRegistrar::_access(&local_d0,puVar21,puVar22);
        _swift_release(puVar21);
        pcVar5 = _TtC9NotchNook8TrayFile::_url;
        _swift_beginAccess(puVar23 + (long)_TtC9NotchNook8TrayFile::_url,auStack_a0,0,0);
        pcVar24 = *(code **)(lVar20 + 0x10);
        UVar10.unknown = puVar19;
        (*pcVar24)(puVar19,puVar23 + (long)pcVar5,UVar7.unknown);
        UVar12.unknown = local_158.unknown;
        Foundation::URL::deletingLastPathComponent(UVar10);
        _objc_msgSend((ID)local_198,"defaultManager");
        UVar10.unknown = UVar12.unknown;
        (extension_Foundation)::__C::NSFileManager::_enumerator
                  (UVar12,(NSDirectoryEnumerationOptions)0x0);
        if (UVar10.unknown == (undefined *)0x0) {
          pcVar5 = *(code **)(lVar20 + 8);
          (*pcVar5)(UVar12.unknown,UVar7.unknown);
          lVar27 = local_190;
          (**(code **)(lVar20 + 0x38))(local_190,1,1,UVar7.unknown);
        }
        else {
          local_188 = UVar10.unknown;
          local_128 = pcVar24;
          NVar11 = (extension_Foundation)::__C::NSEnumerator::makeIterator();
          Foundation::NSFastEnumerationIterator::_next(NVar11);
          puVar21 = local_1c8;
          while (local_b8 != (undefined *)0x0) {
            puVar22 = puVar21;
            _swift_dynamicCast(puVar21,&local_d0,PTR___type_metadata_for_Any_1007028c8 + 8,
                               UVar7.unknown,6);
            pcVar24 = *(code **)(lVar20 + 0x38);
            if (((ulong)puVar22 & 1) == 0) {
              (*pcVar24)(puVar21,1,1,UVar7.unknown);
              NVar11.unknown = puVar21;
              FUN_100009a38(puVar21,&DAT_100765be0);
            }
            else {
              (*pcVar24)(puVar21,0,1,UVar7.unknown);
              UVar12.unknown = puVar26;
              (*local_138)(puVar26,puVar21,UVar7.unknown);
              SVar28 = Foundation::URL::get_lastPathComponent(UVar12);
              _Var17.unknown = SVar28.bridgeObject;
              SVar29 = Foundation::URL::get_lastPathComponent((URL)SVar28.str);
              UVar12.unknown = SVar29.bridgeObject;
              if (SVar28 == SVar29) {
                _swift_bridgeObjectRelease(_Var17.unknown);
                _swift_bridgeObjectRelease(UVar12.unknown);
              }
              else {
                bVar6 = Swift::_stringCompareWithSmolCheck
                                  ((_StringGuts)SVar28.str,_Var17,
                                   (_StringComparisonResult)(__int8)SVar29.str);
                _swift_bridgeObjectRelease(_Var17.unknown);
                _swift_bridgeObjectRelease();
                UVar10.unknown = local_180;
                if (!bVar6) {
                  UVar12 = Foundation::URL::deletingPathExtension(UVar12);
                  SVar28 = Foundation::URL::get_lastPathComponent(UVar12);
                  _Var17.unknown = SVar28.bridgeObject;
                  local_110.unknown = SVar28.str;
                  pcVar5 = *(code **)(lVar20 + 8);
                  (*pcVar5)(UVar10.unknown,UVar7.unknown);
                  lVar27 = local_178;
                  UVar12 = Foundation::URL::deletingPathExtension(UVar10);
                  SVar29 = Foundation::URL::get_lastPathComponent(UVar12);
                  local_118 = pcVar5;
                  (*pcVar5)(lVar27,UVar7.unknown);
                  SVar28.bridgeObject = _Var17.unknown;
                  SVar28.str = local_110.unknown;
                  if (SVar29 == SVar28) {
                    _swift_bridgeObjectRelease(SVar29.bridgeObject);
                    _swift_bridgeObjectRelease(_Var17.unknown);
                  }
                  else {
                    bVar6 = Swift::_stringCompareWithSmolCheck
                                      (local_110,_Var17,(_StringComparisonResult)(__int8)SVar29.str)
                    ;
                    _swift_bridgeObjectRelease(SVar29.bridgeObject);
                    _swift_bridgeObjectRelease(_Var17.unknown);
                    puVar19 = local_150;
                    puVar26 = local_148;
                    if (!bVar6) goto LAB_1001821b4;
                  }
                  puVar26 = local_148;
                  puVar19 = local_150;
                  (**(code **)(local_1c0 + 8))(lVar18,local_1b8);
                  pcVar5 = local_118;
                  (*local_118)(local_158.unknown,UVar7.unknown);
                  lVar27 = local_190;
                  (*local_138)(local_190,puVar26,UVar7.unknown);
                  (*pcVar24)(lVar27,0,1,UVar7.unknown);
                  pcVar24 = local_128;
                  goto LAB_100182200;
                }
              }
LAB_1001821b4:
              NVar11.unknown = puVar26;
              (**(code **)(lVar20 + 8))(puVar26,UVar7.unknown);
            }
            Foundation::NSFastEnumerationIterator::_next(NVar11);
          }
          (**(code **)(local_1c0 + 8))(lVar18,local_1b8);
          pcVar5 = *(code **)(lVar20 + 8);
          (*pcVar5)(local_158.unknown,UVar7.unknown);
          lVar27 = local_190;
          (**(code **)(lVar20 + 0x38))(local_190,1,1,UVar7.unknown);
          pcVar24 = local_128;
        }
LAB_100182200:
        puVar21 = local_108;
        (*pcVar5)(puVar19,UVar7.unknown);
        lVar13 = lVar27;
        (*local_1a0)(lVar27,1,UVar7.unknown);
        lVar4 = local_1e0;
        if ((int)lVar13 == 1) {
          _swift_release(puVar21);
          FUN_100009a38(lVar27,&DAT_100765be0);
          puVar23 = local_160;
        }
        else {
          (*local_138)(local_1e0,lVar27,UVar7.unknown);
          lVar27 = local_1d8;
          (*pcVar24)(local_1d8,lVar4,UVar7.unknown);
          FUN_1000de66c();
          _swift_allocObject();
          FUN_1000de05c(lVar27);
          Swift::Array<undefined>::__makeUniqueAndReserveCapacityIfNotUnique();
          uVar2 = *(ulong *)(((ulong)local_f0 & 0xffffffffffffff8) + 0x10);
          uVar3 = *(ulong *)(((ulong)local_f0 & 0xffffffffffffff8) + 0x18);
          if (uVar3 >> 1 <= uVar2) {
            Swift::Array<undefined>::__createNewBuffer(1 < uVar3,uVar2 + 1,1);
          }
          Swift::Array<undefined>::__appendElementAssumeUniqueAndCapacity(uVar2,lVar27);
          local_1a8 = local_f0;
          _swift_release(local_108);
          (*pcVar5)(lVar4,UVar7.unknown);
          puVar23 = local_160;
        }
LAB_100181c34:
        puVar21 = local_140;
      } while (local_140 != local_170);
      _swift_bridgeObjectRelease(puVar23);
      _Var14.unknown = local_1b0.unknown;
      puVar25 = local_1a8;
    }
    _swift_bridgeObjectRelease(_Var14.unknown);
    pOVar15 = (OS_dispatch_queue *)0x0;
    FUN_10001a508();
    (extension_Dispatch)::__C::OS_dispatch_queue::get_main(pOVar15);
    puVar21 = &DAT_100714c00;
    _swift_allocObject(&DAT_100714c00,0x20,7);
    puVar19 = local_1f8;
    *(undefined **)(puVar21 + 0x10) = local_1f8;
    *(undefined **)(puVar21 + 0x18) = puVar25;
    local_b0 = FUN_100184024;
    local_d0 = PTR___NSConcreteStackBlock_1006fe2c8;
    local_c8 = 0x42000000;
    local_c0 = thunk_FUN_1001ac5c0;
    local_b8 = &DAT_100714c18;
    local_a8 = puVar21;
    aBlock = __Block_copy(&local_d0);
    DVar16.unknown = local_a8;
    _swift_retain(puVar19);
    _swift_release();
    qos.unknown = local_228.unknown;
    Dispatch::DispatchQoS::get_unspecified(DVar16);
    local_d0 = PTR___swiftEmptyArrayStorage_1007028e8;
    puVar8 = &DAT_10075eec8;
    FUN_100002a04(&DAT_10075eec8,PTR_typeMetadataAccessor_100702c88,
                  PTR_Dispatch__Dispatch__DispatchWorkItemFlags_>Swift__SetAlgebra_100702c98);
    puVar21 = &DAT_1007636f0;
    FUN_1000025c4(&DAT_1007636f0);
    puVar22 = puVar21;
    FUN_10001a5ec();
    puVar19 = local_200;
    lVar18 = local_210;
    Swift::SetAlgebra::_init(local_210,&local_d0,puVar21,puVar22,local_200,puVar8);
    (extension_Dispatch)::__C::OS_dispatch_queue::_async((DispatchQoS)0x0,qos);
    __Block_release(aBlock);
    (**(code **)(local_208 + 8))(lVar18,puVar19);
    (**(code **)(local_220 + 8))(qos.unknown,local_218);
    (**(code **)(local_120 + 8))(local_230,UVar7.unknown);
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

