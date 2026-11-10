// rea decompile_all
// name: FUN_1001833e0
// address: 0x1001833e0
// body: available
// range: 0x1001833e0-0x100183863 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1001833e0(undefined8 *param_1,ulong param_2)

{
  long *plVar1;
  _CocoaArrayWrapper _Var2;
  byte bVar3;
  byte bVar4;
  code *pcVar5;
  bool bVar6;
  long lVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  _ArrayBuffer _Var11;
  undefined8 uVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  _ArrayBuffer _Var19;
  ulong uVar20;
  ulong uVar21;
  ulong local_58;
  
  _Var19.unknown = (undefined *)*param_1;
  uVar13 = (ulong)_Var19.unknown >> 0x3e;
  if (uVar13 == 0) {
    lVar7 = *(long *)(((ulong)_Var19.unknown & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var2.unknown = (undefined *)((ulong)_Var19.unknown & 0xffffffffffffff8);
    if (((ulong)_Var19.unknown & 0x8000000000000000) != 0) {
      _Var2.unknown = _Var19.unknown;
    }
    lVar7 = Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
  }
  if (lVar7 != 0) {
    uVar21 = 0;
    plVar1 = (long *)(param_2 + _TtC9NotchNook8TrayFile::_inode);
    do {
      if (((ulong)_Var19.unknown & 0xc000000000000001) == 0) {
        uVar14 = *(ulong *)(_Var19.unknown + uVar21 * 8 + 0x20);
        _swift_retain(uVar14);
      }
      else {
        uVar14 = uVar21;
        Swift::_ArrayBuffer::__getElementSlowPath(uVar21,_Var19);
      }
      puVar8 = &DAT_100622fc0;
      _swift_getKeyPath(&DAT_100622fc0);
      puVar9 = &DAT_10075e310;
      local_58 = uVar14;
      FUN_100002a04(&DAT_10075e310,FUN_1000de66c,&TargetProtocolConformanceDescriptor_10061b1b8);
      Observation::ObservationRegistrar::_access(&local_58,puVar8,puVar9);
      _swift_release(puVar8);
      lVar17 = *(long *)(uVar14 + _TtC9NotchNook8TrayFile::_inode);
      bVar3 = *(byte *)((long *)(uVar14 + _TtC9NotchNook8TrayFile::_inode) + 1);
      puVar8 = &DAT_100622fc0;
      _swift_getKeyPath(&DAT_100622fc0);
      local_58 = param_2;
      Observation::ObservationRegistrar::_access(&local_58,puVar8,puVar9);
      _swift_release(puVar8);
      lVar15 = *plVar1;
      bVar4 = *(byte *)(plVar1 + 1);
      _swift_release(uVar14);
      if ((bVar3 & 1) == 0) {
        if (lVar17 != lVar15) {
          bVar4 = 1;
        }
        if ((bVar4 & 1) == 0) goto LAB_100183588;
      }
      else if ((bVar4 & 1) != 0) {
LAB_100183588:
        if (SCARRY8(uVar21,1)) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x100183864);
          (*pcVar5)();
        }
        if (uVar13 == 0) {
          lVar7 = *(long *)(((ulong)_Var19.unknown & 0xffffffffffffff8) + 0x10);
        }
        else {
          _Var2.unknown = (undefined *)((ulong)_Var19.unknown & 0xffffffffffffff8);
          if (((ulong)_Var19.unknown & 0x8000000000000000) != 0) {
            _Var2.unknown = _Var19.unknown;
          }
          lVar7 = Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
        }
        if (uVar21 + 1 == lVar7) {
          return uVar21;
        }
        lVar7 = uVar21 + 5;
        goto LAB_1001835f4;
      }
      lVar15 = uVar21 + 1;
      if (SCARRY8(uVar21,1)) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x100183828);
        (*pcVar5)();
      }
      uVar21 = uVar21 + 1;
    } while (lVar15 != lVar7);
  }
  if (uVar13 == 0) {
    return *(ulong *)(((ulong)_Var19.unknown & 0xffffffffffffff8) + 0x10);
  }
  _Var2.unknown = (undefined *)((ulong)_Var19.unknown & 0xffffffffffffff8);
  if (((ulong)_Var19.unknown & 0x8000000000000000) != 0) {
    _Var2.unknown = _Var19.unknown;
  }
  uVar13 = Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
  return uVar13;
LAB_1001835f4:
  uVar13 = lVar7 - 4;
  if (((ulong)_Var19.unknown & 0xc000000000000001) == 0) {
    if ((long)uVar13 < 0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1,0x10018382c);
      (*pcVar5)();
    }
    if (*(ulong *)(((ulong)_Var19.unknown & 0xffffffffffffff8) + 0x10) <= uVar13) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1,0x100183830);
      (*pcVar5)();
    }
    uVar14 = *(ulong *)(_Var19.unknown + lVar7 * 8);
    _swift_retain(uVar14);
  }
  else {
    uVar14 = uVar13;
    Swift::_ArrayBuffer::__getElementSlowPath(uVar13,_Var19);
  }
  puVar8 = &DAT_100622fc0;
  puVar10 = puVar8;
  _swift_getKeyPath(&DAT_100622fc0);
  local_58 = uVar14;
  Observation::ObservationRegistrar::_access
            (_TtC9NotchNook8TrayFile::__observationRegistrar,&local_58,puVar10,puVar9);
  _swift_release(puVar10);
  lVar15 = *(long *)(uVar14 + _TtC9NotchNook8TrayFile::_inode);
  bVar3 = *(byte *)((long *)(uVar14 + _TtC9NotchNook8TrayFile::_inode) + 1);
  _swift_getKeyPath(&DAT_100622fc0);
  local_58 = param_2;
  Observation::ObservationRegistrar::_access(&local_58,puVar8,puVar9);
  _swift_release(puVar8);
  lVar17 = *plVar1;
  bVar4 = *(byte *)(plVar1 + 1);
  _swift_release(uVar14);
  if ((bVar3 & 1) == 0) {
    if (lVar15 != lVar17) {
      bVar4 = 1;
    }
    if ((bVar4 & 1) != 0) goto LAB_1001836c8;
  }
  else if ((bVar4 & 1) == 0) {
LAB_1001836c8:
    if (uVar13 != uVar21) {
      if (((ulong)_Var19.unknown & 0xc000000000000001) == 0) {
        if ((long)uVar21 < 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x100183858);
          (*pcVar5)();
        }
        uVar14 = *(ulong *)(((ulong)_Var19.unknown & 0xffffffffffffff8) + 0x10);
        if (uVar14 <= uVar21) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x10018385c);
          (*pcVar5)();
        }
        if (uVar14 <= uVar13) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x100183860);
          (*pcVar5)();
        }
        uVar14 = *(ulong *)(_Var19.unknown + uVar21 * 8 + 0x20);
        uVar16 = *(ulong *)(_Var19.unknown + lVar7 * 8);
        _swift_retain(uVar14);
        _swift_retain(uVar16);
      }
      else {
        uVar14 = uVar21;
        Swift::_ArrayBuffer::__getElementSlowPath(uVar21,_Var19);
        uVar16 = uVar13;
        Swift::_ArrayBuffer::__getElementSlowPath(uVar13,_Var19);
      }
      _Var11.unknown = _Var19.unknown;
      _swift_isUniquelyReferenced_nonNull_bridgeObject();
      if ((((int)_Var11.unknown == 0) || ((long)_Var19.unknown < 0)) ||
         (((ulong)_Var19.unknown >> 0x3e & 1) != 0)) {
        thunk_FUN_1001965c4();
        uVar20 = (ulong)_Var19.unknown & 0x4000000000000000;
      }
      else {
        uVar20 = 0;
      }
      uVar18 = (ulong)_Var19.unknown & 0xffffffffffffff8;
      lVar15 = uVar18 + uVar21 * 8;
      uVar12 = *(undefined8 *)(lVar15 + 0x20);
      *(ulong *)(lVar15 + 0x20) = uVar16;
      _swift_release(uVar12);
      if (((long)_Var19.unknown < 0) || (uVar20 != 0)) {
        thunk_FUN_1001965c4();
        uVar18 = (ulong)_Var19.unknown & 0xffffffffffffff8;
      }
      if ((long)uVar13 < 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x100183824);
        (*pcVar5)();
      }
      if (*(ulong *)(uVar18 + 0x10) <= uVar13) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x10018383c);
        (*pcVar5)();
      }
      uVar12 = *(undefined8 *)(uVar18 + lVar7 * 8);
      *(ulong *)(uVar18 + lVar7 * 8) = uVar14;
      _swift_release(uVar12);
      *param_1 = _Var19.unknown;
    }
    bVar6 = SCARRY8(uVar21,1);
    uVar21 = uVar21 + 1;
    if (bVar6) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1,0x100183838);
      (*pcVar5)();
    }
  }
  lVar15 = lVar7 + -3;
  if (SCARRY8(uVar13,1)) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1,0x100183834);
    (*pcVar5)();
  }
  if ((ulong)_Var19.unknown >> 0x3e == 0) {
    lVar17 = *(long *)(((ulong)_Var19.unknown & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var2.unknown = _Var19.unknown & 0xffffffffffffff8;
    if ((long)_Var19.unknown < 0) {
      _Var2.unknown = _Var19.unknown;
    }
    lVar17 = Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
  }
  lVar7 = lVar7 + 1;
  if (lVar15 == lVar17) {
    return uVar21;
  }
  goto LAB_1001835f4;
}

