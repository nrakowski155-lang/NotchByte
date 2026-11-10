// rea decompile_all
// name: FUN_10017f044
// address: 0x10017f044
// body: available
// range: 0x10017f044-0x10017feb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */

void FUN_10017f044(undefined *param_1,undefined8 param_2,undefined8 param_3,ulong param_4)

{
  Range<__int64> RVar1;
  _CocoaArrayWrapper _Var2;
  undefined *puVar3;
  code *pcVar4;
  ID IVar5;
  undefined8 *puVar6;
  undefined *puVar7;
  long lVar8;
  undefined *puVar9;
  Range<__int64> RVar10;
  _SliceBuffer<Swift__CocoaArrayWrapper_subscript_getter_:_(Swift_Range<Swift_Int>)__>_Swift__SliceBuffer<Swift_AnyObject>>
  _Var11;
  _CocoaArrayWrapper _Var12;
  _ArrayBuffer _Var13;
  long unaff_x20;
  undefined8 uVar14;
  ulong uVar15;
  ulong uVar16;
  undefined *puVar17;
  _ArrayBuffer _Var18;
  undefined1 auStack_e0 [16];
  
  puVar3 = PTR___type_metadata_for____1007028d0;
  if (param_1 == (undefined *)0x0) {
    puVar7 = &DAT_100622ea8;
    puVar17 = puVar7;
    _swift_getKeyPath(&DAT_100622ea8);
    puVar6 = &DAT_10075e4e0;
    FUN_100002a04(&DAT_10075e4e0,FUN_100182864,&TargetProtocolConformanceDescriptor_100622e88);
    Observation::ObservationRegistrar::_access(&stack0xffffffffffffff88,puVar17,puVar6);
    _swift_release(puVar17);
    puVar17 = puVar7;
    _swift_getKeyPath(&DAT_100622ea8);
    Observation::ObservationRegistrar::_willSet(&stack0xffffffffffffff88,puVar17,puVar6);
    _swift_release(puVar17);
    lVar8 = _TtC9NotchNook4Tray::_selectedFiles;
    _swift_beginAccess(unaff_x20 + _TtC9NotchNook4Tray::_selectedFiles,&stack0xffffffffffffff88,1,0)
    ;
    uVar14 = *(undefined8 *)(unaff_x20 + lVar8);
    *(undefined **)(unaff_x20 + lVar8) = PTR___swiftEmptyArrayStorage_1007028e8;
    _swift_bridgeObjectRelease(uVar14);
    _swift_getKeyPath(&DAT_100622ea8);
    Observation::ObservationRegistrar::_didSet(&stack0xffffffffffffff68,puVar7,puVar6);
    _swift_release(puVar7);
    puVar7 = &DAT_100622fe8;
    _swift_getKeyPath(&DAT_100622fe8);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    Observation::ObservationRegistrar::_withMutation
              (&stack0xffffffffffffff68,puVar7,FUN_1001845cc,auStack_e0,puVar3 + 8,puVar6);
    _swift_release(puVar7);
    puVar7 = &DAT_100623010;
    _swift_getKeyPath(&DAT_100623010);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    Observation::ObservationRegistrar::_withMutation
              (&stack0xffffffffffffff68,puVar7,FUN_1001845b8,auStack_e0,puVar3 + 8,puVar6);
    goto LAB_10017fc5c;
  }
  _swift_retain(param_1);
  IVar5 = NSEvent::modifierFlags((ID)&_OBJC_CLASS___NSEvent,"modifierFlags");
  if (((uint)IVar5 >> 0x11 & 1) == 0) {
    IVar5 = NSEvent::modifierFlags((ID)&_OBJC_CLASS___NSEvent,"modifierFlags");
    if (((uint)IVar5 >> 0x14 & 1) != 0) {
      puVar7 = &DAT_100622ea8;
      _swift_getKeyPath(&DAT_100622ea8);
      puVar6 = &DAT_10075e4e0;
      FUN_100002a04(&DAT_10075e4e0,FUN_100182864,&TargetProtocolConformanceDescriptor_100622e88);
      Observation::ObservationRegistrar::_access(&stack0xffffffffffffff88,puVar7,puVar6);
      _swift_release(puVar7);
      lVar8 = _TtC9NotchNook4Tray::_selectedFiles;
      _swift_beginAccess(unaff_x20 + _TtC9NotchNook4Tray::_selectedFiles,&stack0xffffffffffffff88,0,
                         0);
      uVar15 = *(ulong *)(unaff_x20 + lVar8);
      _swift_bridgeObjectRetain(uVar15);
      puVar7 = param_1;
      uVar16 = uVar15;
      FUN_100178d50(param_1);
      _swift_bridgeObjectRelease(uVar15);
      if ((uVar16 & 1) == 0) {
        puVar17 = &DAT_100622ea8;
        puVar9 = puVar17;
        _swift_getKeyPath(&DAT_100622ea8);
        Observation::ObservationRegistrar::_access(&stack0xffffffffffffff68,puVar9,puVar6);
        _swift_release(puVar9);
        _swift_getKeyPath(&DAT_100622ea8);
        Observation::ObservationRegistrar::_willSet(&stack0xffffffffffffff68,puVar17,puVar6);
        _swift_release(puVar17);
        _swift_beginAccess(unaff_x20 + lVar8,&stack0xffffffffffffff68,0x21,0);
        FUN_100179880(puVar7);
        _swift_endAccess(&stack0xffffffffffffff68);
        _swift_release(puVar7);
      }
      else {
        puVar7 = &DAT_100622ea8;
        puVar17 = puVar7;
        _swift_getKeyPath(&DAT_100622ea8);
        _swift_retain(param_1);
        Observation::ObservationRegistrar::_access(&stack0xffffffffffffff68,puVar17,puVar6);
        _swift_release(puVar17);
        _swift_getKeyPath(&DAT_100622ea8);
        Observation::ObservationRegistrar::_willSet(&stack0xffffffffffffff68,puVar7,puVar6);
        _swift_release(puVar7);
        _swift_beginAccess(unaff_x20 + lVar8,&stack0xffffffffffffff68,0x21,0);
        Swift::Array<undefined>::__makeUniqueAndReserveCapacityIfNotUnique();
        uVar15 = *(ulong *)(unaff_x20 + lVar8) & 0xffffffffffffff8;
        uVar16 = *(ulong *)(uVar15 + 0x10);
        uVar15 = *(ulong *)(uVar15 + 0x18);
        if (uVar15 >> 1 <= uVar16) {
          Swift::Array<undefined>::__createNewBuffer(1 < uVar15,uVar16 + 1,1);
        }
        Swift::Array<undefined>::__appendElementAssumeUniqueAndCapacity(uVar16,param_1);
        _swift_endAccess(&stack0xffffffffffffff68);
      }
      puVar7 = &DAT_100622ea8;
      _swift_getKeyPath(&DAT_100622ea8);
      Observation::ObservationRegistrar::_didSet(&stack0xffffffffffffff68,puVar7,puVar6);
      _swift_release(puVar7);
      puVar7 = &DAT_100622f20;
      _swift_getKeyPath(&DAT_100622f20);
      Observation::ObservationRegistrar::_access(&stack0xffffffffffffff68,puVar7,puVar6);
      _swift_release(puVar7);
      uVar14 = *(undefined8 *)(unaff_x20 + _TtC9NotchNook4Tray::_files);
      _swift_bridgeObjectRetain(uVar14);
      FUN_100178d50();
      _swift_bridgeObjectRelease(uVar14);
      puVar7 = &DAT_100622fe8;
      puVar17 = puVar7;
      _swift_getKeyPath(&DAT_100622fe8);
      (*(code *)PTR____chkstk_darwin_1006fe2d8)();
      Observation::ObservationRegistrar::_withMutation
                (&stack0xffffffffffffff68,puVar17,FUN_1001845cc,auStack_e0,puVar3 + 8,puVar6);
      _swift_release(puVar17);
      _swift_getKeyPath(&DAT_100622fe8);
      Observation::ObservationRegistrar::_access(&stack0xffffffffffffff68,puVar7,puVar6);
      _swift_release(puVar7);
      puVar7 = &DAT_100623010;
      _swift_getKeyPath(&DAT_100623010);
      (*(code *)PTR____chkstk_darwin_1006fe2d8)();
      lVar8 = -0x88;
      goto LAB_10017fbc4;
    }
    puVar7 = &DAT_100765bf0;
    FUN_1000025c4();
    _swift_allocObject();
    *(undefined8 *)(puVar7 + 0x18) = 3;
    *(undefined8 *)(puVar7 + 0x10) = 1;
    *(undefined **)(puVar7 + 0x20) = param_1;
    puVar17 = &DAT_100622ea8;
    _swift_getKeyPath(&DAT_100622ea8);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    puVar6 = &DAT_10075e4e0;
    FUN_100002a04(&DAT_10075e4e0,FUN_100182864,&TargetProtocolConformanceDescriptor_100622e88);
    _swift_retain(param_1);
    Observation::ObservationRegistrar::_withMutation
              (&stack0xffffffffffffff88,puVar17,FUN_10018453c,&stack0xffffffffffffff30,puVar3 + 8,
               puVar6);
    _swift_release(puVar17);
    _swift_bridgeObjectRelease(puVar7);
    puVar7 = &DAT_100622f20;
    _swift_getKeyPath(&DAT_100622f20);
    Observation::ObservationRegistrar::_access(&stack0xffffffffffffff88,puVar7,puVar6);
    _swift_release(puVar7);
    uVar14 = *(undefined8 *)(unaff_x20 + _TtC9NotchNook4Tray::_files);
    _swift_bridgeObjectRetain(uVar14);
    FUN_100178d50();
    _swift_bridgeObjectRelease(uVar14);
    puVar7 = &DAT_100622fe8;
    _swift_getKeyPath(&DAT_100622fe8);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    Observation::ObservationRegistrar::_withMutation
              (&stack0xffffffffffffff88,puVar7,FUN_1001845cc,auStack_e0,puVar3 + 8,puVar6);
    _swift_release(puVar7);
    puVar7 = &DAT_100622fe8;
    _swift_getKeyPath(&DAT_100622fe8);
    Observation::ObservationRegistrar::_access(&stack0xffffffffffffff88,puVar7,puVar6);
    _swift_release(puVar7);
    puVar7 = &DAT_100623010;
    _swift_getKeyPath(&DAT_100623010);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    Observation::ObservationRegistrar::_withMutation
              (&stack0xffffffffffffff88,puVar7,FUN_1001845b8,auStack_e0,puVar3 + 8,puVar6);
    _swift_release(puVar7);
  }
  else {
    puVar7 = &DAT_100622fe8;
    _swift_getKeyPath(&DAT_100622fe8);
    puVar6 = &DAT_10075e4e0;
    FUN_100002a04(&DAT_10075e4e0,FUN_100182864,&TargetProtocolConformanceDescriptor_100622e88);
    Observation::ObservationRegistrar::_access(&stack0xffffffffffffff88,puVar7,puVar6);
    _swift_release(puVar7);
    if ((*(byte *)((undefined8 *)(unaff_x20 + _TtC9NotchNook4Tray::_baseFileIndex) + 1) & 1) == 0) {
      puVar17 = *(undefined **)(unaff_x20 + _TtC9NotchNook4Tray::_baseFileIndex);
      puVar7 = &DAT_100622f20;
      _swift_getKeyPath(&DAT_100622f20);
      Observation::ObservationRegistrar::_access(&stack0xffffffffffffff88,puVar7,puVar6);
      _swift_release(puVar7);
      lVar8 = _TtC9NotchNook4Tray::_files;
      uVar15 = *(ulong *)(unaff_x20 + _TtC9NotchNook4Tray::_files);
      _swift_bridgeObjectRetain(uVar15);
      puVar7 = param_1;
      uVar16 = uVar15;
      FUN_100178d50();
      _swift_bridgeObjectRelease(uVar15);
      if ((uVar16 & 1) == 0) {
        RVar1.unknown = puVar7;
        if ((long)puVar17 <= (long)puVar7) {
          RVar1.unknown = puVar17;
        }
        if ((long)puVar7 <= (long)puVar17) {
          puVar7 = puVar17;
        }
        puVar17 = &DAT_100622f20;
        _swift_getKeyPath(&DAT_100622f20);
        Observation::ObservationRegistrar::_access(&stack0xffffffffffffff88,puVar17,puVar6);
        _swift_release(puVar17);
        _Var12.unknown = puVar7 + 1;
        if (SCARRY8((long)puVar7,1)) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x10017fe8c);
          (*pcVar4)();
        }
        _Var18.unknown = *(undefined **)(unaff_x20 + lVar8);
        uVar16 = (ulong)_Var18.unknown >> 0x3e;
        if (uVar16 == 0) {
          lVar8 = *(long *)((_Var18.unknown & 0xffffffffffffff8U) + 0x10);
        }
        else {
          _Var2.unknown = _Var18.unknown & 0xffffffffffffff8U;
          if (((ulong)_Var18.unknown & 0x8000000000000000) != 0) {
            _Var2.unknown = _Var18.unknown;
          }
          lVar8 = Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
        }
        if (lVar8 < (long)RVar1.unknown) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x10017fea4);
          (*pcVar4)();
        }
        if ((long)RVar1.unknown < 0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x10017fea8);
          (*pcVar4)();
        }
        if (uVar16 == 0) {
          lVar8 = *(long *)((_Var18.unknown & 0xffffffffffffff8U) + 0x10);
        }
        else {
          _Var2.unknown = _Var18.unknown & 0xffffffffffffff8U;
          if (((ulong)_Var18.unknown & 0x8000000000000000) != 0) {
            _Var2.unknown = _Var18.unknown;
          }
          lVar8 = Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
        }
        if (lVar8 < (long)_Var12.unknown) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x10017feac);
          (*pcVar4)();
        }
        if ((long)_Var12.unknown < 0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x10017feb0);
          (*pcVar4)();
        }
        if (((ulong)_Var18.unknown & 0xc000000000000001) == 0) {
LAB_10017fcb4:
          _swift_bridgeObjectRetain(_Var18.unknown);
        }
        else {
          if (_Var12.unknown < RVar1.unknown) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x10017feb4);
            (*pcVar4)();
          }
          if (RVar1.unknown == _Var12.unknown) goto LAB_10017fcb4;
          if (_Var12.unknown <= RVar1.unknown) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x10017feb8);
            (*pcVar4)();
          }
          FUN_1000de66c(0);
          _swift_bridgeObjectRetain(_Var18.unknown);
          RVar10.unknown = RVar1.unknown;
          do {
            puVar7 = RVar10.unknown + 1;
            Swift::_ArrayBuffer::_typeCheckSlowPath((__int64)RVar10.unknown,_Var18);
            RVar10.unknown = puVar7;
          } while (_Var12.unknown != puVar7);
        }
        if (uVar16 == 0) {
          _Var11.unknown = _Var18.unknown & 0xffffffffffffff8;
          param_4 = (long)_Var12.unknown * 2 | 1;
          _Var12.unknown = _Var11.unknown + 0x20;
          _Var13.unknown = RVar1.unknown;
        }
        else {
          _Var13.unknown = _Var18.unknown & 0xffffffffffffff8U;
          if (((ulong)_Var18.unknown & 0x8000000000000000) != 0) {
            _Var13.unknown = _Var18.unknown;
          }
          _swift_bridgeObjectRetain(_Var18.unknown & 0xffffffffffffff8U,_Var18.unknown);
          _Var11 = Swift::_CocoaArrayWrapper::_get_subscript(RVar1,_Var12);
          _swift_bridgeObjectRelease_n(_Var18.unknown,2);
        }
        FUN_100178bd4(_Var11.unknown,_Var12.unknown,_Var13.unknown,param_4,FUN_100182b0c);
        puVar7 = &DAT_100622ea8;
        _swift_getKeyPath(&DAT_100622ea8);
        (*(code *)PTR____chkstk_darwin_1006fe2d8)();
        Observation::ObservationRegistrar::_withMutation
                  (&stack0xffffffffffffff88,puVar7,FUN_10018453c,&stack0xffffffffffffff30,puVar3 + 8
                   ,puVar6);
        _swift_release(puVar7);
        _swift_bridgeObjectRelease(_Var11.unknown);
        puVar7 = &DAT_100623010;
        _swift_getKeyPath(&DAT_100623010);
        (*(code *)PTR____chkstk_darwin_1006fe2d8)();
        Observation::ObservationRegistrar::_withMutation
                  (&stack0xffffffffffffff88,puVar7,FUN_1001845b8,auStack_e0,puVar3 + 8,puVar6);
        _swift_release(puVar7);
        goto LAB_10017fbd4;
      }
    }
    puVar7 = &DAT_100765bf0;
    FUN_1000025c4();
    _swift_allocObject();
    *(undefined8 *)(puVar7 + 0x18) = 3;
    *(undefined8 *)(puVar7 + 0x10) = 1;
    *(undefined **)(puVar7 + 0x20) = param_1;
    puVar17 = &DAT_100622ea8;
    _swift_getKeyPath(&DAT_100622ea8);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    _swift_retain(param_1);
    Observation::ObservationRegistrar::_withMutation
              (&stack0xffffffffffffff88,puVar17,FUN_10018453c,&stack0xffffffffffffff30,puVar3 + 8,
               puVar6);
    _swift_release(puVar17);
    _swift_bridgeObjectRelease(puVar7);
    puVar7 = &DAT_100622f20;
    _swift_getKeyPath(&DAT_100622f20);
    Observation::ObservationRegistrar::_access(&stack0xffffffffffffff88,puVar7,puVar6);
    _swift_release(puVar7);
    uVar14 = *(undefined8 *)(unaff_x20 + _TtC9NotchNook4Tray::_files);
    _swift_bridgeObjectRetain(uVar14);
    FUN_100178d50();
    _swift_bridgeObjectRelease(uVar14);
    puVar7 = &DAT_100622fe8;
    _swift_getKeyPath(&DAT_100622fe8);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    Observation::ObservationRegistrar::_withMutation
              (&stack0xffffffffffffff88,puVar7,FUN_1001845cc,auStack_e0,puVar3 + 8,puVar6);
    _swift_release(puVar7);
    puVar7 = &DAT_100622fe8;
    _swift_getKeyPath(&DAT_100622fe8);
    Observation::ObservationRegistrar::_access(&stack0xffffffffffffff88,puVar7,puVar6);
    _swift_release(puVar7);
    puVar7 = &DAT_100623010;
    _swift_getKeyPath(&DAT_100623010);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    lVar8 = -0x68;
LAB_10017fbc4:
    Observation::ObservationRegistrar::_withMutation
              (&stack0xfffffffffffffff0 + lVar8,puVar7,FUN_1001845b8,auStack_e0,puVar3 + 8,puVar6);
    _swift_release(puVar7);
  }
LAB_10017fbd4:
  puVar7 = &DAT_100623038;
  _swift_getKeyPath(&DAT_100623038);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar6 = &DAT_10075e4e0;
  FUN_100002a04(&DAT_10075e4e0,FUN_100182864,&TargetProtocolConformanceDescriptor_100622e88);
  Observation::ObservationRegistrar::_withMutation
            (&stack0xffffffffffffff68,puVar7,FUN_100009538,auStack_e0,puVar3 + 8,puVar6);
  _swift_release(param_1);
LAB_10017fc5c:
  _swift_release(puVar7);
  return;
}

