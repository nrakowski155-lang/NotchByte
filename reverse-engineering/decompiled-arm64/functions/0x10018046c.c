// rea decompile_all
// name: FUN_10018046c
// address: 0x10018046c
// body: available
// range: 0x10018046c-0x100180ebf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10018046c(ulong param_1,undefined *param_2)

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
  undefined8 uVar10;
  long lVar11;
  URL UVar12;
  _ArrayBuffer _Var13;
  undefined *puVar14;
  undefined *puVar15;
  undefined *puVar16;
  undefined *puVar17;
  long lVar18;
  long extraout_x8;
  Animation AVar19;
  undefined *puVar20;
  undefined *puVar21;
  ulong uVar22;
  ulong uVar23;
  long lVar24;
  undefined *puVar25;
  _ArrayBuffer _Var26;
  long lVar27;
  long lVar28;
  undefined1 auStack_160 [16];
  undefined8 auStack_150 [2];
  ulong auStack_140 [2];
  long local_130;
  undefined *local_b8;
  undefined1 auStack_b0 [24];
  undefined1 auStack_98 [24];
  undefined *local_80 [4];
  undefined *local_58;
  
  puVar25 = &DAT_100765be0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar25 + -8) + 0x40));
  lVar11 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar18 = (long)&local_130 + lVar11;
  if (param_1 != 0) {
    puVar25 = &DAT_100622ea8;
    _swift_getKeyPath(&DAT_100622ea8);
    puVar7 = &DAT_10075e4e0;
    local_80[0] = param_2;
    FUN_100002a04(&DAT_10075e4e0,FUN_100182864,&TargetProtocolConformanceDescriptor_100622e88);
    _swift_retain(param_1);
    Observation::ObservationRegistrar::_access(local_80,puVar25,puVar7);
    _swift_release(puVar25);
    lVar24 = _TtC9NotchNook4Tray::_selectedFiles;
    _swift_beginAccess(param_2 + _TtC9NotchNook4Tray::_selectedFiles,auStack_b0,0,0);
                    /* WARNING: Load size is inaccurate */
    AVar19.unknown = param_2[lVar24];
    _swift_bridgeObjectRetain(AVar19.unknown);
    uVar23 = param_1;
    FUN_1001ac2ec(param_1,AVar19.unknown);
    _swift_bridgeObjectRelease();
    if ((uVar23 & 1) == 0) {
      AVar19 = SwiftUI::Animation::spring(0.5,1.0,0.0,AVar19);
      (*(code *)PTR____chkstk_darwin_1006fe2d8)();
      *(undefined **)((long)auStack_140 + lVar11) = param_2;
      *(ulong *)((long)auStack_140 + lVar11 + 8) = param_1;
      SwiftUI::_withAnimation();
      _swift_release(AVar19.unknown);
      puVar25 = &DAT_100622f20;
      _swift_getKeyPath(&DAT_100622f20);
      local_80[0] = param_2;
      Observation::ObservationRegistrar::_access(local_80,puVar25,puVar7);
      _swift_release(puVar25);
      puVar25 = *(undefined **)(param_2 + _TtC9NotchNook4Tray::_files);
      if ((ulong)puVar25 >> 0x3e == 0) {
        lVar11 = *(long *)(((ulong)puVar25 & 0xffffffffffffff8) + 0x10);
      }
      else {
        _Var2.unknown = (undefined *)((ulong)puVar25 & 0xffffffffffffff8);
        if ((long)puVar25 < 0) {
          _Var2.unknown = puVar25;
        }
        lVar11 = Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
      }
      if (lVar11 == 0) {
        UVar12 = Foundation::URL::typeMetadataAccessor();
        (**(code **)(*(long *)(UVar12.unknown + -8) + 0x38))(lVar18,1,1,UVar12.unknown);
        FUN_10008c9f0(lVar18);
        FUN_100009a38(lVar18,&DAT_100765be0);
      }
      _swift_release(param_1);
      return;
    }
    _swift_release(param_1);
  }
  puVar25 = &DAT_100622f20;
  puVar8 = puVar25;
  _swift_getKeyPath(&DAT_100622f20);
  puVar7 = &DAT_10075e4e0;
  local_80[0] = param_2;
  FUN_100002a04(&DAT_10075e4e0,FUN_100182864,&TargetProtocolConformanceDescriptor_100622e88);
  _swift_retain(param_2);
  Observation::ObservationRegistrar::_access(local_80,puVar8,puVar7);
  _swift_release(puVar8);
  local_80[0] = param_2;
  _swift_getKeyPath(&DAT_100622f20);
  Observation::ObservationRegistrar::_willSet(local_80,puVar25,puVar7);
  _swift_release(puVar25);
  local_130 = _TtC9NotchNook4Tray::_files;
                    /* WARNING: Load size is inaccurate */
  _Var26.unknown = param_2[_TtC9NotchNook4Tray::_files];
  puVar25 = _Var26.unknown;
  local_80[0] = _Var26.unknown;
  _swift_bridgeObjectRetain();
  puVar8 = param_2;
  FUN_100183864();
  _swift_release(param_2);
  if (((ulong)puVar8 & 1) == 0) {
    puVar8 = puVar25 + 1;
    if (SCARRY8((long)puVar25,1)) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1,0x100180998);
      (*pcVar5)();
    }
    if ((ulong)_Var26.unknown >> 0x3e == 0) {
      puVar9 = *(undefined **)(((ulong)_Var26.unknown & 0xffffffffffffff8) + 0x10);
      lVar18 = _TtC9NotchNook4Tray::_selectedFiles;
    }
    else {
      _Var2.unknown = _Var26.unknown & 0xffffffffffffff8;
      if ((long)_Var26.unknown < 0) {
        _Var2.unknown = _Var26.unknown;
      }
      puVar9 = (undefined *)Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
      lVar18 = _TtC9NotchNook4Tray::_selectedFiles;
    }
    _TtC9NotchNook4Tray::_selectedFiles = lVar18;
    if (puVar8 != puVar9) {
      _swift_beginAccess(param_2 + lVar18,auStack_98,0,0);
LAB_1001809e4:
      if (((ulong)_Var26.unknown & 0xc000000000000001) == 0) {
        if ((long)puVar8 < 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x100180e8c);
          (*pcVar5)();
        }
        if (*(undefined **)(((ulong)_Var26.unknown & 0xffffffffffffff8) + 0x10) <= puVar8) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x100180e90);
          (*pcVar5)();
        }
        local_b8 = *(undefined **)(_Var26.unknown + (long)puVar8 * 8 + 0x20);
        _swift_retain();
      }
      else {
        local_b8 = puVar8;
        Swift::_ArrayBuffer::__getElementSlowPath((__int64)puVar8,_Var26);
      }
      puVar9 = &DAT_100622ea8;
      _swift_getKeyPath(&DAT_100622ea8);
      local_58 = param_2;
      Observation::ObservationRegistrar::_access(&local_58,puVar9,puVar7);
      _swift_release(puVar9);
                    /* WARNING: Load size is inaccurate */
      _Var13.unknown = param_2[lVar18];
      if ((ulong)_Var13.unknown >> 0x3e == 0) {
        puVar9 = *(undefined **)(((ulong)_Var13.unknown & 0xffffffffffffff8) + 0x10);
        if (puVar9 != (undefined *)0x0) goto LAB_100180a60;
LAB_100180d30:
        _swift_release(local_b8);
      }
      else {
        _Var2.unknown = _Var13.unknown & 0xffffffffffffff8;
        if ((long)_Var13.unknown < 0) {
          _Var2.unknown = _Var13.unknown;
        }
        puVar9 = (undefined *)Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
        if (puVar9 == (undefined *)0x0) goto LAB_100180d30;
LAB_100180a60:
        plVar1 = (long *)(local_b8 + _TtC9NotchNook8TrayFile::_inode);
        if (((ulong)_Var13.unknown & 0xc000000000000001) == 0) {
          _swift_bridgeObjectRetain_n(_Var13.unknown,2);
          lVar24 = 0;
          do {
            puVar20 = (undefined *)(lVar24 + 1);
            if (SCARRY8(lVar24,1)) {
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(1,0x100180e88);
              (*pcVar5)();
            }
            puVar21 = *(undefined **)(_Var13.unknown + lVar24 * 8 + 0x20);
            puVar17 = &DAT_100622fc0;
            puVar15 = puVar17;
            _swift_getKeyPath(&DAT_100622fc0);
            puVar16 = &DAT_10075e310;
            local_58 = puVar21;
            FUN_100002a04(&DAT_10075e310,FUN_1000de66c,
                          &TargetProtocolConformanceDescriptor_10061b1b8);
            _swift_retain(puVar21);
            Observation::ObservationRegistrar::_access(&local_58,puVar15,puVar16);
            _swift_release(puVar15);
            lVar28 = *(long *)(puVar21 + _TtC9NotchNook8TrayFile::_inode);
            bVar3 = *(byte *)((long)(puVar21 + _TtC9NotchNook8TrayFile::_inode) + 8);
            _swift_getKeyPath(&DAT_100622fc0);
            local_58 = local_b8;
            Observation::ObservationRegistrar::_access(&local_58,puVar17,puVar16);
            _swift_release(puVar17);
            lVar27 = *plVar1;
            bVar4 = *(byte *)(plVar1 + 1);
            _swift_release(puVar21);
            if ((bVar3 & 1) == 0) {
              if (lVar28 != lVar27) {
                bVar4 = 1;
              }
              if ((bVar4 & 1) == 0) goto LAB_100180c98;
            }
            else if ((bVar4 & 1) != 0) goto LAB_100180c98;
            lVar24 = lVar24 + 1;
          } while (puVar20 != puVar9);
        }
        else {
          _swift_bridgeObjectRetain_n(_Var13.unknown,2);
          puVar20 = (undefined *)0x0;
          do {
            puVar16 = puVar20;
            Swift::_ArrayBuffer::__getElementSlowPath((__int64)puVar20,_Var13);
            puVar17 = puVar20 + 1;
            if (SCARRY8((long)puVar20,1)) {
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(1,0x100180e84);
              (*pcVar5)();
            }
            puVar15 = &DAT_100622fc0;
            puVar14 = puVar15;
            _swift_getKeyPath(&DAT_100622fc0);
            puVar21 = &DAT_10075e310;
            local_58 = puVar16;
            FUN_100002a04(&DAT_10075e310,FUN_1000de66c,
                          &TargetProtocolConformanceDescriptor_10061b1b8);
            Observation::ObservationRegistrar::_access(&local_58,puVar14,puVar21);
            _swift_release(puVar14);
            lVar27 = *(long *)(puVar16 + _TtC9NotchNook8TrayFile::_inode);
            bVar3 = *(byte *)((long)(puVar16 + _TtC9NotchNook8TrayFile::_inode) + 8);
            _swift_getKeyPath(&DAT_100622fc0);
            local_58 = local_b8;
            Observation::ObservationRegistrar::_access(&local_58,puVar15,puVar21);
            _swift_release(puVar15);
            lVar24 = *plVar1;
            bVar4 = *(byte *)(plVar1 + 1);
            _swift_unknownObjectRelease(puVar16);
            if ((bVar3 & 1) == 0) {
              if (lVar27 != lVar24) {
                bVar4 = 1;
              }
              if ((bVar4 & 1) == 0) goto LAB_100180c98;
            }
            else if ((bVar4 & 1) != 0) goto LAB_100180c98;
            puVar20 = puVar20 + 1;
          } while (puVar17 != puVar9);
        }
        _swift_bridgeObjectRelease_n(_Var13.unknown,2);
        _swift_release(local_b8);
      }
      if (puVar25 != puVar8) {
        if (((ulong)_Var26.unknown & 0xc000000000000001) == 0) {
          if ((long)puVar25 < 0) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x100180ea0);
            (*pcVar5)();
          }
          puVar9 = *(undefined **)(((ulong)_Var26.unknown & 0xffffffffffffff8) + 0x10);
          if (puVar9 <= puVar25) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x100180ea4);
            (*pcVar5)();
          }
          if (puVar9 <= puVar8) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x100180ea8);
            (*pcVar5)();
          }
          puVar9 = *(undefined **)(_Var26.unknown + (long)puVar25 * 8 + 0x20);
          puVar20 = *(undefined **)(_Var26.unknown + (long)puVar8 * 8 + 0x20);
          _swift_retain(puVar9);
          _swift_retain(puVar20);
        }
        else {
          puVar9 = puVar25;
          Swift::_ArrayBuffer::__getElementSlowPath((__int64)puVar25,_Var26);
          puVar20 = puVar8;
          Swift::_ArrayBuffer::__getElementSlowPath((__int64)puVar8,_Var26);
        }
        _Var13.unknown = _Var26.unknown;
        _swift_isUniquelyReferenced_nonNull_bridgeObject();
        if ((((int)_Var13.unknown == 0) || ((long)_Var26.unknown < 0)) ||
           (((ulong)_Var26.unknown >> 0x3e & 1) != 0)) {
          thunk_FUN_1001965c4();
          uVar23 = (ulong)_Var26.unknown & 0x4000000000000000;
        }
        else {
          uVar23 = 0;
        }
        uVar22 = (ulong)_Var26.unknown & 0xffffffffffffff8;
        lVar24 = uVar22 + (long)puVar25 * 8;
        uVar10 = *(undefined8 *)(lVar24 + 0x20);
        *(undefined **)(lVar24 + 0x20) = puVar20;
        _swift_release(uVar10);
        if (((long)_Var26.unknown < 0) || (uVar23 != 0)) {
          thunk_FUN_1001965c4();
          uVar22 = (ulong)_Var26.unknown & 0xffffffffffffff8;
        }
        if ((long)puVar8 < 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x100180e80);
          (*pcVar5)();
        }
        if (*(undefined **)(uVar22 + 0x10) <= puVar8) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x100180e9c);
          (*pcVar5)();
        }
        lVar24 = uVar22 + (long)puVar8 * 8;
        uVar10 = *(undefined8 *)(lVar24 + 0x20);
        *(undefined **)(lVar24 + 0x20) = puVar9;
        _swift_release(uVar10);
        local_80[0] = _Var26.unknown;
      }
      bVar6 = SCARRY8((long)puVar25,1);
      puVar25 = puVar25 + 1;
      if (bVar6) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x100180e98);
        (*pcVar5)();
      }
      goto LAB_100180e34;
    }
  }
  else if ((ulong)_Var26.unknown >> 0x3e == 0) {
    puVar25 = *(undefined **)(((ulong)_Var26.unknown & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var2.unknown = _Var26.unknown & 0xffffffffffffff8;
    if ((long)_Var26.unknown < 0) {
      _Var2.unknown = _Var26.unknown;
    }
    puVar25 = (undefined *)Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
  }
LAB_100180688:
  if ((ulong)_Var26.unknown >> 0x3e == 0) {
    lVar18 = *(long *)(((ulong)_Var26.unknown & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var2.unknown = _Var26.unknown & 0xffffffffffffff8;
    if ((long)_Var26.unknown < 0) {
      _Var2.unknown = _Var26.unknown;
    }
    lVar18 = Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
  }
  if ((long)puVar25 <= lVar18) {
    FUN_100196f90(puVar25);
    puVar25 = local_80[0];
    FUN_10017aabc(local_80[0]);
    uVar10 = *(undefined8 *)(param_2 + local_130);
    *(undefined **)(param_2 + local_130) = puVar25;
    _swift_bridgeObjectRelease(uVar10);
    FUN_10017b25c();
    puVar25 = &DAT_100622f20;
    local_80[0] = param_2;
    _swift_getKeyPath(&DAT_100622f20);
    Observation::ObservationRegistrar::_didSet(local_80,puVar25,puVar7);
    _swift_release(puVar25);
    puVar25 = &DAT_100622ea8;
    puVar8 = puVar25;
    _swift_getKeyPath(&DAT_100622ea8);
    local_80[0] = param_2;
    Observation::ObservationRegistrar::_access(local_80,puVar8,puVar7);
    _swift_release(puVar8);
    puVar8 = puVar25;
    local_80[0] = param_2;
    _swift_getKeyPath(&DAT_100622ea8);
    Observation::ObservationRegistrar::_willSet(local_80,puVar8,puVar7);
    _swift_release(puVar8);
    lVar18 = _TtC9NotchNook4Tray::_selectedFiles;
    _swift_beginAccess(param_2 + _TtC9NotchNook4Tray::_selectedFiles,local_80,1,0);
    uVar10 = *(undefined8 *)(param_2 + lVar18);
    *(undefined **)(param_2 + lVar18) = PTR___swiftEmptyArrayStorage_1007028e8;
    _swift_bridgeObjectRelease(uVar10);
    local_58 = param_2;
    _swift_getKeyPath(&DAT_100622ea8);
    Observation::ObservationRegistrar::_didSet(&local_58,puVar25,puVar7);
    _swift_release(puVar25);
    puVar25 = &DAT_100622fe8;
    _swift_getKeyPath(&DAT_100622fe8);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    *(undefined **)((long)auStack_150 + lVar11) = param_2;
    *(undefined8 *)((long)auStack_150 + lVar11 + 8) = 0;
    *(undefined1 *)((long)auStack_140 + lVar11) = 1;
    local_58 = param_2;
    Observation::ObservationRegistrar::_withMutation
              (&local_58,puVar25,FUN_1001845cc,auStack_160 + lVar11,
               PTR___type_metadata_for____1007028d0 + 8,puVar7);
    _swift_release(puVar25);
    return;
  }
                    /* WARNING: Does not return */
  pcVar5 = (code *)SoftwareBreakpoint(1,0x10018097c);
  (*pcVar5)();
LAB_100180c98:
  _swift_bridgeObjectRelease_n(_Var13.unknown,2);
  _swift_release(local_b8);
LAB_100180e34:
  bVar6 = SCARRY8((long)puVar8,1);
  puVar8 = puVar8 + 1;
  if (bVar6) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1,0x100180e94);
    (*pcVar5)();
  }
  if ((ulong)_Var26.unknown >> 0x3e == 0) {
    puVar9 = *(undefined **)(((ulong)_Var26.unknown & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var2.unknown = _Var26.unknown & 0xffffffffffffff8;
    if ((long)_Var26.unknown < 0) {
      _Var2.unknown = _Var26.unknown;
    }
    puVar9 = (undefined *)Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
  }
  if (puVar8 == puVar9) goto LAB_100180688;
  goto LAB_1001809e4;
}

