// rea decompile_all
// name: FUN_10017e6d0
// address: 0x10017e6d0
// body: available
// range: 0x10017e6d0-0x10017ee5f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10017e6d0(undefined *param_1,ulong param_2)

{
  long *plVar1;
  _CocoaArrayWrapper _Var2;
  byte bVar3;
  byte bVar4;
  code *pcVar5;
  bool bVar6;
  undefined8 *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  _ArrayBuffer _Var10;
  undefined8 uVar11;
  ulong uVar12;
  undefined *puVar13;
  ulong uVar14;
  ulong uVar15;
  __int64 _Var16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  _ArrayBuffer _Var22;
  ulong uVar23;
  undefined1 auStack_110 [16];
  undefined *local_100;
  undefined8 uStack_f8;
  undefined1 local_f0;
  long local_d8;
  undefined *local_78 [3];
  ulong local_58;
  
  puVar8 = &DAT_100622f20;
  puVar13 = puVar8;
  _swift_getKeyPath(&DAT_100622f20);
  puVar7 = &DAT_10075e4e0;
  local_78[0] = param_1;
  FUN_100002a04(&DAT_10075e4e0,FUN_100182864,&TargetProtocolConformanceDescriptor_100622e88);
  _swift_retain(param_2);
  Observation::ObservationRegistrar::_access(local_78,puVar13,puVar7);
  _swift_release(puVar13);
  local_78[0] = param_1;
  _swift_getKeyPath(&DAT_100622f20);
  Observation::ObservationRegistrar::_willSet(local_78,puVar8,puVar7);
  _swift_release(puVar8);
  local_d8 = _TtC9NotchNook4Tray::_files;
                    /* WARNING: Load size is inaccurate */
  _Var22.unknown = param_1[_TtC9NotchNook4Tray::_files];
  uVar12 = (ulong)_Var22.unknown >> 0x3e;
  local_78[0] = _Var22.unknown;
  if (uVar12 == 0) {
    _Var16 = *(long *)(((ulong)_Var22.unknown & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var2.unknown = _Var22.unknown & 0xffffffffffffff8;
    if (((ulong)_Var22.unknown & 0x8000000000000000) != 0) {
      _Var2.unknown = _Var22.unknown;
    }
    _Var16 = Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
  }
  if (_Var16 == 0) {
    _swift_bridgeObjectRetain(_Var22.unknown);
  }
  else {
    plVar1 = (long *)(param_2 + _TtC9NotchNook8TrayFile::_inode);
    _swift_bridgeObjectRetain(_Var22.unknown);
    uVar23 = 0;
    do {
      if (((ulong)_Var22.unknown & 0xc000000000000001) == 0) {
        uVar14 = *(ulong *)(_Var22.unknown + uVar23 * 8 + 0x20);
        _swift_retain(uVar14);
      }
      else {
        uVar14 = uVar23;
        Swift::_ArrayBuffer::__getElementSlowPath(uVar23,_Var22);
      }
      puVar13 = &DAT_100622fc0;
      _swift_getKeyPath(&DAT_100622fc0);
      puVar8 = &DAT_10075e310;
      local_58 = uVar14;
      FUN_100002a04(&DAT_10075e310,FUN_1000de66c,&TargetProtocolConformanceDescriptor_10061b1b8);
      Observation::ObservationRegistrar::_access(&local_58,puVar13,puVar8);
      _swift_release(puVar13);
      lVar19 = *(long *)(uVar14 + _TtC9NotchNook8TrayFile::_inode);
      bVar3 = *(byte *)((long *)(uVar14 + _TtC9NotchNook8TrayFile::_inode) + 1);
      puVar13 = &DAT_100622fc0;
      _swift_getKeyPath(&DAT_100622fc0);
      local_58 = param_2;
      Observation::ObservationRegistrar::_access(&local_58,puVar13,puVar8);
      _swift_release(puVar13);
      lVar17 = *plVar1;
      bVar4 = *(byte *)(plVar1 + 1);
      _swift_release(uVar14);
      if ((bVar3 & 1) == 0) {
        if (lVar19 != lVar17) {
          bVar4 = 1;
        }
        if ((bVar4 & 1) == 0) goto LAB_10017e948;
      }
      else if ((bVar4 & 1) != 0) {
LAB_10017e948:
        _swift_release(param_2);
        if (SCARRY8(uVar23,1)) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x10017ee60);
          (*pcVar5)();
        }
        if (uVar12 == 0) {
          lVar17 = *(long *)(((ulong)_Var22.unknown & 0xffffffffffffff8) + 0x10);
        }
        else {
          _Var2.unknown = _Var22.unknown & 0xffffffffffffff8;
          if (((ulong)_Var22.unknown & 0x8000000000000000) != 0) {
            _Var2.unknown = _Var22.unknown;
          }
          lVar17 = Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
        }
        if (uVar23 + 1 == lVar17) goto LAB_10017e98c;
        lVar17 = uVar23 + 5;
        goto LAB_10017ebb4;
      }
      lVar17 = uVar23 + 1;
      if (SCARRY8(uVar23,1)) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x10017ede4);
        (*pcVar5)();
      }
      uVar23 = uVar23 + 1;
    } while (lVar17 != _Var16);
  }
  _swift_release(param_2);
  if (uVar12 == 0) {
    uVar23 = *(ulong *)(((ulong)_Var22.unknown & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var2.unknown = _Var22.unknown & 0xffffffffffffff8;
    if (((ulong)_Var22.unknown & 0x8000000000000000) != 0) {
      _Var2.unknown = _Var22.unknown;
    }
    uVar23 = Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
  }
  goto LAB_10017e98c;
LAB_10017ebb4:
  do {
    uVar12 = lVar17 - 4;
    if (((ulong)_Var22.unknown & 0xc000000000000001) == 0) {
      if ((long)uVar12 < 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x10017ede8);
        (*pcVar5)();
      }
      if (*(ulong *)(((ulong)_Var22.unknown & 0xffffffffffffff8) + 0x10) <= uVar12) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x10017edec);
        (*pcVar5)();
      }
      uVar14 = *(ulong *)(_Var22.unknown + lVar17 * 8);
      _swift_retain(uVar14);
    }
    else {
      uVar14 = uVar12;
      Swift::_ArrayBuffer::__getElementSlowPath(uVar12,_Var22);
    }
    puVar13 = &DAT_100622fc0;
    puVar9 = puVar13;
    _swift_getKeyPath(&DAT_100622fc0);
    local_58 = uVar14;
    Observation::ObservationRegistrar::_access
              (_TtC9NotchNook8TrayFile::__observationRegistrar,&local_58,puVar9,puVar8);
    _swift_release(puVar9);
    lVar20 = *(long *)(uVar14 + _TtC9NotchNook8TrayFile::_inode);
    bVar3 = *(byte *)((long *)(uVar14 + _TtC9NotchNook8TrayFile::_inode) + 1);
    _swift_getKeyPath(&DAT_100622fc0);
    local_58 = param_2;
    Observation::ObservationRegistrar::_access(&local_58,puVar13,puVar8);
    _swift_release(puVar13);
    lVar19 = *plVar1;
    bVar4 = *(byte *)(plVar1 + 1);
    _swift_release(uVar14);
    if ((bVar3 & 1) == 0) {
      if (lVar20 != lVar19) {
        bVar4 = 1;
      }
      if ((bVar4 & 1) != 0) goto LAB_10017ec88;
    }
    else if ((bVar4 & 1) == 0) {
LAB_10017ec88:
      if (uVar12 != uVar23) {
        if (((ulong)_Var22.unknown & 0xc000000000000001) == 0) {
          if ((long)uVar23 < 0) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x10017ee54);
            (*pcVar5)();
          }
          uVar14 = *(ulong *)(((ulong)_Var22.unknown & 0xffffffffffffff8) + 0x10);
          if (uVar14 <= uVar23) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x10017ee58);
            (*pcVar5)();
          }
          if (uVar14 <= uVar12) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x10017ee5c);
            (*pcVar5)();
          }
          uVar14 = *(ulong *)(_Var22.unknown + uVar23 * 8 + 0x20);
          uVar15 = *(ulong *)(_Var22.unknown + lVar17 * 8);
          _swift_retain(uVar14);
          _swift_retain(uVar15);
        }
        else {
          uVar14 = uVar23;
          Swift::_ArrayBuffer::__getElementSlowPath(uVar23,_Var22);
          uVar15 = uVar12;
          Swift::_ArrayBuffer::__getElementSlowPath(uVar12,_Var22);
        }
        _Var10.unknown = _Var22.unknown;
        _swift_isUniquelyReferenced_nonNull_bridgeObject();
        if ((((int)_Var10.unknown == 0) || ((long)_Var22.unknown < 0)) ||
           (((ulong)_Var22.unknown >> 0x3e & 1) != 0)) {
          thunk_FUN_1001965c4();
          uVar21 = (ulong)_Var22.unknown & 0x4000000000000000;
        }
        else {
          uVar21 = 0;
        }
        uVar18 = (ulong)_Var22.unknown & 0xffffffffffffff8;
        lVar19 = uVar18 + uVar23 * 8;
        uVar11 = *(undefined8 *)(lVar19 + 0x20);
        *(ulong *)(lVar19 + 0x20) = uVar15;
        _swift_release(uVar11);
        if (((long)_Var22.unknown < 0) || (uVar21 != 0)) {
          thunk_FUN_1001965c4();
          uVar18 = (ulong)_Var22.unknown & 0xffffffffffffff8;
        }
        if ((long)uVar12 < 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x10017ede0);
          (*pcVar5)();
        }
        if (*(ulong *)(uVar18 + 0x10) <= uVar12) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x10017edf8);
          (*pcVar5)();
        }
        uVar11 = *(undefined8 *)(uVar18 + lVar17 * 8);
        *(ulong *)(uVar18 + lVar17 * 8) = uVar14;
        _swift_release(uVar11);
        local_78[0] = _Var22.unknown;
      }
      bVar6 = SCARRY8(uVar23,1);
      uVar23 = uVar23 + 1;
      if (bVar6) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x10017edf4);
        (*pcVar5)();
      }
    }
    lVar19 = lVar17 + -3;
    if (SCARRY8(uVar12,1)) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1,0x10017edf0);
      (*pcVar5)();
    }
    if ((ulong)_Var22.unknown >> 0x3e == 0) {
      lVar20 = *(long *)(((ulong)_Var22.unknown & 0xffffffffffffff8) + 0x10);
    }
    else {
      _Var2.unknown = _Var22.unknown & 0xffffffffffffff8;
      if ((long)_Var22.unknown < 0) {
        _Var2.unknown = _Var22.unknown;
      }
      lVar20 = Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
    }
    lVar17 = lVar17 + 1;
  } while (lVar19 != lVar20);
LAB_10017e98c:
  if ((ulong)_Var22.unknown >> 0x3e == 0) {
    lVar17 = *(long *)(((ulong)_Var22.unknown & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var2.unknown = _Var22.unknown & 0xffffffffffffff8;
    if ((long)_Var22.unknown < 0) {
      _Var2.unknown = _Var22.unknown;
    }
    lVar17 = Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
  }
  if (lVar17 < (long)uVar23) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1,0x10017ee30);
    (*pcVar5)();
  }
  FUN_100196f90(uVar23);
  puVar8 = local_78[0];
  FUN_10017aabc(local_78[0]);
  uVar11 = *(undefined8 *)(param_1 + local_d8);
  *(undefined **)(param_1 + local_d8) = puVar8;
  _swift_bridgeObjectRelease(uVar11);
  FUN_10017b25c();
  puVar8 = &DAT_100622f20;
  local_78[0] = param_1;
  _swift_getKeyPath(&DAT_100622f20);
  Observation::ObservationRegistrar::_didSet(local_78,puVar8,puVar7);
  _swift_release(puVar8);
  puVar8 = &DAT_100622ea8;
  puVar13 = puVar8;
  _swift_getKeyPath(&DAT_100622ea8);
  local_78[0] = param_1;
  _swift_retain(param_2);
  Observation::ObservationRegistrar::_access(local_78,puVar13,puVar7);
  _swift_release(puVar13);
  local_78[0] = param_1;
  _swift_getKeyPath(&DAT_100622ea8);
  Observation::ObservationRegistrar::_willSet(local_78,puVar8,puVar7);
  _swift_release(puVar8);
  lVar17 = _TtC9NotchNook4Tray::_selectedFiles;
  _swift_beginAccess(param_1 + _TtC9NotchNook4Tray::_selectedFiles,local_78,0x21,0);
  puVar8 = param_1 + lVar17;
  FUN_1001833e0(puVar8,param_2);
  _swift_release(param_2);
  puVar13 = *(undefined **)(param_1 + lVar17);
  if ((ulong)puVar13 >> 0x3e == 0) {
    lVar17 = *(long *)(((ulong)puVar13 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var2.unknown = (undefined *)((ulong)puVar13 & 0xffffffffffffff8);
    if ((long)puVar13 < 0) {
      _Var2.unknown = puVar13;
    }
    lVar17 = Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
  }
  if ((long)puVar8 <= lVar17) {
    FUN_100196f90(puVar8);
    _swift_endAccess(local_78);
    puVar8 = &DAT_100622ea8;
    local_78[0] = param_1;
    _swift_getKeyPath(&DAT_100622ea8);
    Observation::ObservationRegistrar::_didSet(local_78,puVar8,puVar7);
    _swift_release(puVar8);
    puVar8 = &DAT_100622fe8;
    _swift_getKeyPath(&DAT_100622fe8);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    uStack_f8 = 0;
    local_f0 = 1;
    local_100 = param_1;
    local_78[0] = param_1;
    Observation::ObservationRegistrar::_withMutation
              (local_78,puVar8,FUN_1001845cc,auStack_110,PTR___type_metadata_for____1007028d0 + 8,
               puVar7);
    _swift_release(puVar8);
    return;
  }
                    /* WARNING: Does not return */
  pcVar5 = (code *)SoftwareBreakpoint(1,0x10017ee50);
  (*pcVar5)();
}

