// rea decompile_all
// name: FUN_100183864
// address: 0x100183864
// body: available
// range: 0x100183864-0x100183c9b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100183864(_ArrayBuffer param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  _CocoaArrayWrapper _Var3;
  byte bVar4;
  byte bVar5;
  long lVar6;
  code *pcVar7;
  bool bVar8;
  undefined *puVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined8 uVar14;
  _ArrayBuffer _Var15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  undefined1 auVar22 [16];
  long local_80;
  undefined1 auStack_78 [24];
  long local_58;
  
  if ((ulong)param_1.unknown >> 0x3e == 0) {
    lVar20 = *(long *)(((ulong)param_1.unknown & 0xffffffffffffff8) + 0x10);
    lVar6 = _TtC9NotchNook4Tray::_selectedFiles;
  }
  else {
    _Var3.unknown = param_1.unknown & 0xffffffffffffff8;
    if ((long)param_1.unknown < 0) {
      _Var3.unknown = param_1.unknown;
    }
    lVar20 = Swift::_CocoaArrayWrapper::get_endIndex(_Var3);
    lVar6 = _TtC9NotchNook4Tray::_selectedFiles;
  }
  _TtC9NotchNook4Tray::_selectedFiles = lVar6;
  if (lVar20 != 0) {
    _swift_beginAccess(param_2 + lVar6,auStack_78,0,0);
    lVar19 = 0;
    do {
      if (((ulong)param_1.unknown & 0xc000000000000001) == 0) {
        local_80 = *(long *)(param_1.unknown + lVar19 * 8 + 0x20);
        _swift_retain();
      }
      else {
        local_80 = lVar19;
        Swift::_ArrayBuffer::__getElementSlowPath(lVar19,param_1);
      }
      puVar9 = &DAT_100622ea8;
      _swift_getKeyPath(&DAT_100622ea8);
      puVar10 = &DAT_10075e4e0;
      local_58 = param_2;
      FUN_100002a04(&DAT_10075e4e0,FUN_100182864,&TargetProtocolConformanceDescriptor_100622e88);
      Observation::ObservationRegistrar::_access(&local_58,puVar9,puVar10);
      _swift_release(puVar9);
      _Var15.unknown = *(undefined **)(param_2 + lVar6);
      if ((ulong)_Var15.unknown >> 0x3e == 0) {
        lVar11 = *(long *)(((ulong)_Var15.unknown & 0xffffffffffffff8) + 0x10);
        if (lVar11 != 0) goto LAB_100183974;
LAB_100183c10:
        _swift_release(local_80);
      }
      else {
        _Var3.unknown = _Var15.unknown & 0xffffffffffffff8;
        if ((long)_Var15.unknown < 0) {
          _Var3.unknown = _Var15.unknown;
        }
        lVar11 = Swift::_CocoaArrayWrapper::get_endIndex(_Var3);
        if (lVar11 == 0) goto LAB_100183c10;
LAB_100183974:
        plVar2 = (long *)(local_80 + _TtC9NotchNook8TrayFile::_inode);
        if (((ulong)_Var15.unknown & 0xc000000000000001) == 0) {
          _swift_bridgeObjectRetain_n(_Var15.unknown,2);
          lVar21 = 0;
          do {
            lVar1 = lVar21 + 1;
            if (SCARRY8(lVar21,1)) {
                    /* WARNING: Does not return */
              pcVar7 = (code *)SoftwareBreakpoint(1,0x100183c7c);
              (*pcVar7)();
            }
            lVar18 = *(long *)(_Var15.unknown + lVar21 * 8 + 0x20);
            puVar9 = &DAT_100622fc0;
            puVar12 = puVar9;
            _swift_getKeyPath(&DAT_100622fc0);
            puVar13 = &DAT_10075e310;
            local_58 = lVar18;
            FUN_100002a04(&DAT_10075e310,FUN_1000de66c,
                          &TargetProtocolConformanceDescriptor_10061b1b8);
            _swift_retain(lVar18);
            Observation::ObservationRegistrar::_access(&local_58,puVar12,puVar13);
            _swift_release(puVar12);
            lVar16 = *(long *)(lVar18 + _TtC9NotchNook8TrayFile::_inode);
            bVar4 = *(byte *)((long *)(lVar18 + _TtC9NotchNook8TrayFile::_inode) + 1);
            _swift_getKeyPath(&DAT_100622fc0);
            local_58 = local_80;
            Observation::ObservationRegistrar::_access(&local_58,puVar9,puVar13);
            _swift_release(puVar9);
            lVar17 = *plVar2;
            bVar5 = *(byte *)(plVar2 + 1);
            _swift_release(lVar18);
            if ((bVar4 & 1) == 0) {
              if (lVar16 != lVar17) {
                bVar5 = 1;
              }
              if ((bVar5 & 1) == 0) goto LAB_100183c34;
            }
            else if ((bVar5 & 1) != 0) goto LAB_100183c34;
            lVar21 = lVar21 + 1;
          } while (lVar1 != lVar11);
        }
        else {
          _swift_bridgeObjectRetain_n(_Var15.unknown,2);
          lVar21 = 0;
          do {
            lVar17 = lVar21;
            Swift::_ArrayBuffer::__getElementSlowPath(lVar21,_Var15);
            lVar1 = lVar21 + 1;
            if (SCARRY8(lVar21,1)) {
                    /* WARNING: Does not return */
              pcVar7 = (code *)SoftwareBreakpoint(1,0x100183c78);
              (*pcVar7)();
            }
            puVar9 = &DAT_100622fc0;
            puVar12 = puVar9;
            _swift_getKeyPath(&DAT_100622fc0);
            puVar13 = &DAT_10075e310;
            local_58 = lVar17;
            FUN_100002a04(&DAT_10075e310,FUN_1000de66c,
                          &TargetProtocolConformanceDescriptor_10061b1b8);
            Observation::ObservationRegistrar::_access(&local_58,puVar12,puVar13);
            _swift_release(puVar12);
            lVar18 = *(long *)(lVar17 + _TtC9NotchNook8TrayFile::_inode);
            bVar4 = *(byte *)((long *)(lVar17 + _TtC9NotchNook8TrayFile::_inode) + 1);
            _swift_getKeyPath(&DAT_100622fc0);
            local_58 = local_80;
            Observation::ObservationRegistrar::_access(&local_58,puVar9,puVar13);
            _swift_release(puVar9);
            lVar16 = *plVar2;
            bVar5 = *(byte *)(plVar2 + 1);
            _swift_unknownObjectRelease(lVar17);
            if ((bVar4 & 1) == 0) {
              if (lVar18 != lVar16) {
                bVar5 = 1;
              }
              if ((bVar5 & 1) == 0) goto LAB_100183c34;
            }
            else if ((bVar5 & 1) != 0) goto LAB_100183c34;
            lVar21 = lVar21 + 1;
          } while (lVar1 != lVar11);
        }
        _swift_release(local_80);
        _swift_bridgeObjectRelease_n(_Var15.unknown,2);
      }
      bVar8 = SCARRY8(lVar19,1);
      lVar19 = lVar19 + 1;
      if (bVar8) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1,0x100183c80);
        (*pcVar7)();
      }
    } while (lVar19 != lVar20);
  }
  lVar19 = 0;
  uVar14 = 1;
LAB_100183c50:
  auVar22._8_8_ = uVar14;
  auVar22._0_8_ = lVar19;
  return auVar22;
LAB_100183c34:
  _swift_bridgeObjectRelease_n(_Var15.unknown,2);
  _swift_release(local_80);
  uVar14 = 0;
  goto LAB_100183c50;
}

