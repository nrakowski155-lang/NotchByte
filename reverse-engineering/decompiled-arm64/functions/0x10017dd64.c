// rea decompile_all
// name: FUN_10017dd64
// address: 0x10017dd64
// body: available
// range: 0x10017dd64-0x10017e6cf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10017dd64(long param_1)

{
  undefined8 *puVar1;
  Range<__int64> RVar2;
  _CocoaArrayWrapper _Var3;
  code *pcVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  undefined *puVar8;
  long lVar9;
  Range<__int64> RVar10;
  _SliceBuffer<Swift__CocoaArrayWrapper_subscript_getter_:_(Swift_Range<Swift_Int>)__>_Swift__SliceBuffer<Swift_AnyObject>>
  _Var11;
  _CocoaArrayWrapper _Var12;
  _ArrayBuffer _Var13;
  undefined1 *puVar14;
  undefined *puVar15;
  long extraout_x12;
  long unaff_x20;
  __int64 _Var16;
  _ArrayBuffer _Var17;
  undefined8 uVar18;
  ulong uVar19;
  undefined *puVar20;
  undefined1 auStack_d0 [16];
  
  puVar15 = &DAT_100622f20;
  _swift_getKeyPath(&DAT_100622f20);
  puVar5 = &DAT_10075e4e0;
  FUN_100002a04(&DAT_10075e4e0,FUN_100182864,&TargetProtocolConformanceDescriptor_100622e88);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff88,puVar15,puVar5);
  _swift_release(puVar15);
  lVar9 = _TtC9NotchNook4Tray::_files;
  puVar15 = *(undefined **)(unaff_x20 + _TtC9NotchNook4Tray::_files);
  if ((ulong)puVar15 >> 0x3e == 0) {
    lVar6 = *(long *)(((ulong)puVar15 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var12.unknown = (undefined *)((ulong)puVar15 & 0xffffffffffffff8);
    if ((long)puVar15 < 0) {
      _Var12.unknown = puVar15;
    }
    lVar6 = Swift::_CocoaArrayWrapper::get_endIndex(_Var12);
  }
  if (lVar6 == 0) {
    return;
  }
  puVar15 = &DAT_100622ea8;
  _swift_getKeyPath(&DAT_100622ea8);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff88,puVar15,puVar5);
  _swift_release(puVar15);
  lVar6 = _TtC9NotchNook4Tray::_selectedFiles;
  _swift_beginAccess(unaff_x20 + _TtC9NotchNook4Tray::_selectedFiles,&stack0xffffffffffffff88,0,0);
  puVar15 = *(undefined **)(unaff_x20 + lVar6);
  if ((ulong)puVar15 >> 0x3e == 0) {
    _Var16 = *(long *)(((ulong)puVar15 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var12.unknown = (undefined *)((ulong)puVar15 & 0xffffffffffffff8);
    if ((long)puVar15 < 0) {
      _Var12.unknown = puVar15;
    }
    _Var16 = Swift::_CocoaArrayWrapper::get_endIndex(_Var12);
  }
  puVar15 = &DAT_100623010;
  _swift_getKeyPath(&DAT_100623010);
  if (_Var16 == 0) {
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    Observation::ObservationRegistrar::_withMutation
              (&stack0xffffffffffffff80,puVar15,FUN_1001845b8,auStack_d0,
               PTR___type_metadata_for____1007028d0 + 8,puVar5);
    _swift_release(puVar15);
    puVar15 = &DAT_100765bf0;
    FUN_1000025c4();
    _swift_allocObject();
    *(undefined8 *)(puVar15 + 0x18) = 3;
    *(undefined8 *)(puVar15 + 0x10) = 1;
    puVar20 = &DAT_100622f20;
    _swift_getKeyPath(&DAT_100622f20);
    Observation::ObservationRegistrar::_access(&stack0xffffffffffffff80,puVar20,puVar5);
    _swift_release(puVar20);
    _Var17.unknown = *(undefined **)(unaff_x20 + lVar9);
    if (((ulong)_Var17.unknown & 0xc000000000000001) == 0) {
      if (*(long *)(((ulong)_Var17.unknown & 0xffffffffffffff8) + 0x10) == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10017e11c);
        (*pcVar4)();
      }
      uVar18 = *(undefined8 *)(_Var17.unknown + 0x20);
      _swift_retain(uVar18);
    }
    else {
      _swift_bridgeObjectRetain(_Var17.unknown);
      uVar18 = 0;
      Swift::_ArrayBuffer::__getElementSlowPath(0,_Var17);
      _swift_bridgeObjectRelease(_Var17.unknown);
    }
    *(undefined8 *)(puVar15 + 0x20) = uVar18;
    puVar20 = &DAT_100622ea8;
    _swift_getKeyPath(&DAT_100622ea8);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    Observation::ObservationRegistrar::_withMutation
              (&stack0xffffffffffffff80,puVar20,FUN_10018453c,&stack0xffffffffffffff40,
               PTR___type_metadata_for____1007028d0 + 8,puVar5);
    _swift_release(puVar20);
    _swift_bridgeObjectRelease(puVar15);
  }
  else {
    Observation::ObservationRegistrar::_access(&stack0xffffffffffffff80,puVar15,puVar5);
    _swift_release(puVar15);
    if (*(char *)(unaff_x20 + _TtC9NotchNook4Tray::_lastSelectedIndex + 8) == '\x01') {
      puVar15 = &DAT_100622f20;
      _swift_getKeyPath(&DAT_100622f20);
      Observation::ObservationRegistrar::_access(&stack0xffffffffffffff80,puVar15,puVar5);
      _swift_release(puVar15);
      uVar18 = *(undefined8 *)(unaff_x20 + lVar9);
      puVar15 = &DAT_100622ea8;
      _swift_getKeyPath(&DAT_100622ea8);
      _swift_bridgeObjectRetain(uVar18);
      Observation::ObservationRegistrar::_access(&stack0xffffffffffffff80,puVar15,puVar5);
      _swift_release(puVar15);
      _Var17.unknown = *(undefined **)(unaff_x20 + lVar6);
      if ((ulong)_Var17.unknown >> 0x3e == 0) {
        lVar6 = *(long *)(((ulong)_Var17.unknown & 0xffffffffffffff8) + 0x10);
        if (lVar6 != 0) goto LAB_10017df34;
LAB_10017e130:
        puVar15 = &DAT_100622f20;
        _swift_getKeyPath(&DAT_100622f20);
        Observation::ObservationRegistrar::_access(&stack0xffffffffffffff80,puVar15,puVar5);
        _swift_release(puVar15);
        _Var17.unknown = *(undefined **)(unaff_x20 + lVar9);
        if (((ulong)_Var17.unknown & 0xc000000000000001) != 0) {
          _swift_bridgeObjectRetain(_Var17.unknown);
          uVar19 = 0;
          goto LAB_10017e6b0;
        }
        if (*(long *)(((ulong)_Var17.unknown & 0xffffffffffffff8) + 0x10) == 0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x10017e6cc);
          (*pcVar4)();
        }
        uVar19 = *(ulong *)(_Var17.unknown + 0x20);
LAB_10017e17c:
        _swift_retain(uVar19);
      }
      else {
        _Var12.unknown = _Var17.unknown & 0xffffffffffffff8;
        if ((long)_Var17.unknown < 0) {
          _Var12.unknown = _Var17.unknown;
        }
        lVar6 = Swift::_CocoaArrayWrapper::get_endIndex(_Var12);
        if (lVar6 == 0) goto LAB_10017e130;
LAB_10017df34:
        uVar19 = lVar6 - 1;
        if (SBORROW8(lVar6,1)) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x10017e688);
          (*pcVar4)();
        }
        if (((ulong)_Var17.unknown & 0xc000000000000001) == 0) {
          if ((long)uVar19 < 0) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x10017e69c);
            (*pcVar4)();
          }
          if (*(ulong *)(((ulong)_Var17.unknown & 0xffffffffffffff8) + 0x10) <= uVar19) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x10017e6a0);
            (*pcVar4)();
          }
          uVar19 = *(ulong *)(_Var17.unknown + uVar19 * 8 + 0x20);
          goto LAB_10017e17c;
        }
        _swift_bridgeObjectRetain(_Var17.unknown);
LAB_10017e6b0:
        Swift::_ArrayBuffer::__getElementSlowPath(uVar19,_Var17);
        _swift_bridgeObjectRelease(_Var17.unknown);
      }
      FUN_100178d50();
      _swift_bridgeObjectRelease(uVar18);
      _swift_release(uVar19);
      puVar15 = &DAT_100623010;
      _swift_getKeyPath(&DAT_100623010);
      (*(code *)PTR____chkstk_darwin_1006fe2d8)();
      Observation::ObservationRegistrar::_withMutation
                (&stack0xffffffffffffff80,puVar15,FUN_1001845b8,auStack_d0,
                 PTR___type_metadata_for____1007028d0 + 8,puVar5);
      _swift_release(puVar15);
    }
  }
  puVar15 = &DAT_100623010;
  _swift_getKeyPath(&DAT_100623010);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff80,puVar15,puVar5);
  _swift_release(puVar15);
  if ((*(byte *)((long *)(unaff_x20 + _TtC9NotchNook4Tray::_lastSelectedIndex) + 1) & 1) != 0) {
    return;
  }
  lVar6 = *(long *)(unaff_x20 + _TtC9NotchNook4Tray::_lastSelectedIndex);
  puVar15 = &DAT_100622f20;
  _swift_getKeyPath(&DAT_100622f20);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff80,puVar15,puVar5);
  _swift_release(puVar15);
  puVar15 = *(undefined **)(unaff_x20 + lVar9);
  if ((ulong)puVar15 >> 0x3e == 0) {
    lVar7 = *(long *)(((ulong)puVar15 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var12.unknown = (undefined *)((ulong)puVar15 & 0xffffffffffffff8);
    if ((long)puVar15 < 0) {
      _Var12.unknown = puVar15;
    }
    lVar7 = Swift::_CocoaArrayWrapper::get_endIndex(_Var12);
  }
  if (SBORROW8(lVar7,1)) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x10017e658);
    (*pcVar4)();
  }
  uVar19 = lVar6 + param_1;
  if (SCARRY8(lVar6,param_1)) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x10017e65c);
    (*pcVar4)();
  }
  if ((long)(lVar7 - 1U) <= (long)uVar19) {
    uVar19 = lVar7 - 1U;
  }
  puVar20 = (undefined *)(uVar19 & ((long)uVar19 >> 0x3f ^ 0xffffffffffffffffU));
  puVar15 = &DAT_100623010;
  _swift_getKeyPath(&DAT_100623010);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar14 = auStack_d0;
  Observation::ObservationRegistrar::_withMutation
            (&stack0xffffffffffffff80,puVar15,FUN_1001845b8,puVar14,
             PTR___type_metadata_for____1007028d0 + 8,puVar5);
  _swift_release(puVar15);
  puVar15 = &DAT_100622fe8;
  _swift_getKeyPath(&DAT_100622fe8);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff80,puVar15,puVar5);
  _swift_release(puVar15);
  puVar1 = (undefined8 *)(unaff_x20 + _TtC9NotchNook4Tray::_baseFileIndex);
  if (*(char *)(puVar1 + 1) == '\x01') {
    puVar15 = &DAT_100622fe8;
    _swift_getKeyPath(&DAT_100622fe8);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    puVar14 = auStack_d0;
    Observation::ObservationRegistrar::_withMutation
              (&stack0xffffffffffffff80,puVar15,FUN_1001845cc,puVar14,extraout_x12 + 8,puVar5);
    _swift_release(puVar15);
  }
  puVar15 = &DAT_100622fe8;
  _swift_getKeyPath(&DAT_100622fe8);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff80,puVar15,puVar5);
  _swift_release(puVar15);
  if ((*(byte *)(puVar1 + 1) & 1) != 0) {
    return;
  }
  puVar15 = (undefined *)*puVar1;
  RVar2.unknown = puVar20;
  if ((long)puVar15 <= (long)puVar20) {
    RVar2.unknown = puVar15;
  }
  if ((long)puVar20 <= (long)puVar15) {
    puVar20 = puVar15;
  }
  puVar8 = &DAT_100622f20;
  _swift_getKeyPath(&DAT_100622f20);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff80,puVar8,puVar5);
  _swift_release(puVar8);
  _Var12.unknown = puVar20 + 1;
  if (SCARRY8((long)puVar20,1)) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x10017e660);
    (*pcVar4)();
  }
  _Var17.unknown = *(undefined **)(unaff_x20 + lVar9);
  uVar19 = (ulong)_Var17.unknown >> 0x3e;
  if (uVar19 == 0) {
    lVar9 = *(long *)((_Var17.unknown & 0xffffffffffffff8U) + 0x10);
  }
  else {
    _Var3.unknown = _Var17.unknown & 0xffffffffffffff8U;
    if (((ulong)_Var17.unknown & 0x8000000000000000) != 0) {
      _Var3.unknown = _Var17.unknown;
    }
    lVar9 = Swift::_CocoaArrayWrapper::get_endIndex(_Var3);
  }
  if (lVar9 < (long)RVar2.unknown) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x10017e678);
    (*pcVar4)();
  }
  if ((long)puVar15 < 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x10017e67c);
    (*pcVar4)();
  }
  if (uVar19 == 0) {
    lVar9 = *(long *)((_Var17.unknown & 0xffffffffffffff8U) + 0x10);
  }
  else {
    _Var3.unknown = _Var17.unknown & 0xffffffffffffff8U;
    if (((ulong)_Var17.unknown & 0x8000000000000000) != 0) {
      _Var3.unknown = _Var17.unknown;
    }
    lVar9 = Swift::_CocoaArrayWrapper::get_endIndex(_Var3);
  }
  if (lVar9 < (long)_Var12.unknown) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x10017e680);
    (*pcVar4)();
  }
  if ((long)_Var12.unknown < 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x10017e684);
    (*pcVar4)();
  }
  if (((ulong)_Var17.unknown & 0xc000000000000001) != 0) {
    if ((long)_Var12.unknown < (long)RVar2.unknown) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x10017e6a4);
      (*pcVar4)();
    }
    if (RVar2.unknown != _Var12.unknown) {
      if ((long)_Var12.unknown <= (long)RVar2.unknown) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10017e6d0);
        (*pcVar4)();
      }
      FUN_1000de66c(0);
      _swift_bridgeObjectRetain(_Var17.unknown);
      RVar10.unknown = RVar2.unknown;
      do {
        puVar15 = RVar10.unknown + 1;
        Swift::_ArrayBuffer::_typeCheckSlowPath((__int64)RVar10.unknown,_Var17);
        RVar10.unknown = puVar15;
      } while (puVar20 + 1 != puVar15);
      goto LAB_10017e52c;
    }
  }
  _swift_bridgeObjectRetain(_Var17.unknown);
LAB_10017e52c:
  if (uVar19 == 0) {
    _Var11.unknown = _Var17.unknown & 0xffffffffffffff8;
    puVar14 = (undefined1 *)((long)_Var12.unknown * 2 | 1);
    _Var12.unknown = _Var11.unknown + 0x20;
    _Var13.unknown = RVar2.unknown;
  }
  else {
    _Var13.unknown = _Var17.unknown & 0xffffffffffffff8U;
    if (((ulong)_Var17.unknown & 0x8000000000000000) != 0) {
      _Var13.unknown = _Var17.unknown;
    }
    _swift_bridgeObjectRetain(_Var17.unknown & 0xffffffffffffff8U,_Var17.unknown);
    _Var11 = Swift::_CocoaArrayWrapper::_get_subscript(RVar2,_Var12);
    _swift_bridgeObjectRelease_n(_Var17.unknown,2);
  }
  FUN_100178bd4(_Var11.unknown,_Var12.unknown,_Var13.unknown,puVar14,FUN_100182b0c);
  puVar15 = &DAT_100622ea8;
  _swift_getKeyPath(&DAT_100622ea8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  Observation::ObservationRegistrar::_withMutation
            (&stack0xffffffffffffff80,puVar15,FUN_10018453c,&stack0xffffffffffffff40,
             PTR___type_metadata_for____1007028d0 + 8,puVar5);
  _swift_release(puVar15);
  _swift_bridgeObjectRelease(_Var11.unknown);
  return;
}

