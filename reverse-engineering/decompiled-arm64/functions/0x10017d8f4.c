// rea decompile_all
// name: FUN_10017d8f4
// address: 0x10017d8f4
// body: available
// range: 0x10017d8f4-0x10017dd63 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined * FUN_10017d8f4(Animation param_1,byte param_2)

{
  _CocoaArrayWrapper _Var1;
  undefined8 uVar2;
  code *pcVar3;
  ID IVar4;
  Animation AVar5;
  ID IVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined *puVar9;
  __int64 _Var10;
  char *op;
  undefined *puVar11;
  long unaff_x20;
  _ArrayBuffer _Var12;
  long lVar13;
  undefined1 auStack_c0 [16];
  
  if (param_2 < 4) {
    if (param_2 < 2) {
      if (param_2 == 0) {
        IVar4 = NSEvent::modifierFlags((ID)&_OBJC_CLASS___NSEvent,"modifierFlags");
        if (((uint)IVar4 >> 0x14 & 1) == 0) {
          return param_1.unknown;
        }
        FUN_100180254();
      }
      else {
        IVar4 = NSEvent::modifierFlags((ID)&_OBJC_CLASS___NSEvent,"modifierFlags");
        if (((uint)IVar4 >> 0x14 & 1) == 0) {
          return param_1.unknown;
        }
        FUN_1001810c4();
      }
    }
    else if (param_2 == 2) {
      IVar4 = QLPreviewPanel::sharedPreviewPanel
                        ((ID)&_OBJC_CLASS___QLPreviewPanel,"sharedPreviewPanel");
      if (IVar4 == 0) {
        return (undefined *)0x0;
      }
      IVar6 = QLPreviewPanel::isVisible(IVar4,"isVisible");
      if ((int)IVar6 == 0) {
        QLPreviewPanel::setDataSource_(IVar4,"setDataSource:");
        op = "makeKeyAndOrderFront:";
      }
      else {
        op = "orderOut:";
      }
      QLPreviewPanel::makeKeyAndOrderFront_(IVar4,op,0);
    }
    else {
      puVar11 = &DAT_100622ea8;
      _swift_getKeyPath(&DAT_100622ea8);
      puVar7 = &DAT_10075e4e0;
      FUN_100002a04(&DAT_10075e4e0,FUN_100182864,&TargetProtocolConformanceDescriptor_100622e88);
      Observation::ObservationRegistrar::_access(&stack0xffffffffffffff80,puVar11,puVar7);
      _swift_release(puVar11);
      lVar8 = _TtC9NotchNook4Tray::_selectedFiles;
      _swift_beginAccess(unaff_x20 + _TtC9NotchNook4Tray::_selectedFiles,&stack0xffffffffffffff80,0,
                         0);
      _Var12.unknown = *(undefined **)(unaff_x20 + lVar8);
      if ((ulong)_Var12.unknown >> 0x3e == 0) {
        if (*(long *)(((ulong)_Var12.unknown & 0xffffffffffffff8) + 0x10) == 0) {
          return (undefined *)0x0;
        }
      }
      else {
        _Var1.unknown = _Var12.unknown & 0xffffffffffffff8;
        if ((long)_Var12.unknown < 0) {
          _Var1.unknown = _Var12.unknown;
        }
        _Var10 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
        if (_Var10 == 0) {
          return (undefined *)0x0;
        }
      }
      if (((ulong)_Var12.unknown & 0xc000000000000001) == 0) {
        if (*(long *)(((ulong)_Var12.unknown & 0xffffffffffffff8) + 0x10) == 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x10017dd64);
          (*pcVar3)();
        }
        lVar13 = *(long *)(_Var12.unknown + 0x20);
        _swift_retain(lVar13);
      }
      else {
        _swift_bridgeObjectRetain(_Var12.unknown);
        lVar13 = 0;
        Swift::_ArrayBuffer::__getElementSlowPath(0,_Var12);
        _swift_bridgeObjectRelease(_Var12.unknown);
      }
      puVar11 = &DAT_100622ea8;
      _swift_getKeyPath(&DAT_100622ea8);
      Observation::ObservationRegistrar::_access(&stack0xffffffffffffff78,puVar11,puVar7);
      _swift_release(puVar11);
      puVar11 = *(undefined **)(unaff_x20 + lVar8);
      if ((ulong)puVar11 >> 0x3e == 0) {
        lVar8 = *(long *)(((ulong)puVar11 & 0xffffffffffffff8) + 0x10);
      }
      else {
        _Var1.unknown = (undefined *)((ulong)puVar11 & 0xffffffffffffff8);
        if ((long)puVar11 < 0) {
          _Var1.unknown = puVar11;
        }
        lVar8 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
      }
      if (lVar8 == 1) {
        puVar11 = &DAT_100623060;
        _swift_getKeyPath(&DAT_100623060);
        puVar9 = &DAT_10075e310;
        FUN_100002a04(&DAT_10075e310,FUN_1000de66c,&TargetProtocolConformanceDescriptor_10061b1b8);
        _swift_retain(lVar13);
        Observation::ObservationRegistrar::_access(&stack0xffffffffffffff78,puVar11,puVar9);
        _swift_release(puVar11);
        uVar2 = *(undefined8 *)(lVar13 + _TtC9NotchNook8TrayFile::_name + 8);
        puVar11 = &DAT_100623038;
        _swift_getKeyPath(&DAT_100623038);
        (*(code *)PTR____chkstk_darwin_1006fe2d8)();
        _swift_bridgeObjectRetain(uVar2);
        Observation::ObservationRegistrar::_withMutation
                  (&stack0xffffffffffffff78,puVar11,FUN_10000a130,auStack_c0,
                   PTR___type_metadata_for____1007028d0 + 8,puVar7);
        _swift_release(puVar11);
        _swift_bridgeObjectRelease(uVar2);
        _swift_release_n(lVar13,2);
      }
      else {
        _swift_release(lVar13);
      }
    }
  }
  else if (param_2 < 6) {
    if (param_2 == 4) {
      return param_1.unknown;
    }
    AVar5 = SwiftUI::Animation::spring(0.5,1.0,0.0,param_1);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    SwiftUI::_withAnimation();
    _swift_release(AVar5.unknown);
  }
  else {
    uVar2 = 0xffffffffffffffff;
    if (param_2 != 6) {
      uVar2 = 1;
    }
    IVar4 = NSEvent::modifierFlags((ID)&_OBJC_CLASS___NSEvent,"modifierFlags");
    if (((uint)IVar4 >> 0x11 & 1) == 0) {
      FUN_10017feb8(uVar2);
    }
    else {
      FUN_10017dd64(uVar2);
    }
  }
  return (undefined *)0x0;
}

