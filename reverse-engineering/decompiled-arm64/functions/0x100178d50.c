// rea decompile_all
// name: FUN_100178d50
// address: 0x100178d50
// body: available
// range: 0x100178d50-0x100178fff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100178d50(long param_1,_ArrayBuffer param_2)

{
  long *plVar1;
  _CocoaArrayWrapper _Var2;
  byte bVar3;
  byte bVar4;
  code *pcVar5;
  long lVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined1 auVar15 [16];
  long local_68;
  
  if ((ulong)param_2.unknown >> 0x3e == 0) {
    lVar6 = *(long *)(((ulong)param_2.unknown & 0xffffffffffffff8) + 0x10);
    uVar10 = _TtC9NotchNook8TrayFile::__observationRegistrar;
  }
  else {
    _Var2.unknown = param_2.unknown & 0xffffffffffffff8;
    if ((long)param_2.unknown < 0) {
      _Var2.unknown = param_2.unknown;
    }
    lVar6 = Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
    uVar10 = _TtC9NotchNook8TrayFile::__observationRegistrar;
  }
  _TtC9NotchNook8TrayFile::__observationRegistrar = uVar10;
  if (lVar6 != 0) {
    plVar1 = (long *)(param_1 + _TtC9NotchNook8TrayFile::_inode);
    lVar11 = 0;
    if (((ulong)param_2.unknown & 0xc000000000000001) == 0) {
      do {
        lVar14 = *(long *)(param_2.unknown + lVar11 * 8 + 0x20);
        puVar8 = &DAT_100622fc0;
        _swift_getKeyPath(&DAT_100622fc0);
        puVar9 = &DAT_10075e310;
        local_68 = lVar14;
        FUN_100002a04(&DAT_10075e310,FUN_1000de66c,&TargetProtocolConformanceDescriptor_10061b1b8);
        _swift_retain(lVar14);
        Observation::ObservationRegistrar::_access(&local_68,puVar8,puVar9);
        _swift_release(puVar8);
        lVar13 = *(long *)(lVar14 + _TtC9NotchNook8TrayFile::_inode);
        bVar3 = *(byte *)((long *)(lVar14 + _TtC9NotchNook8TrayFile::_inode) + 1);
        puVar8 = &DAT_100622fc0;
        _swift_getKeyPath(&DAT_100622fc0);
        local_68 = param_1;
        Observation::ObservationRegistrar::_access(uVar10,&local_68,puVar8,puVar9);
        _swift_release(puVar8);
        lVar12 = *plVar1;
        bVar4 = *(byte *)(plVar1 + 1);
        _swift_release(lVar14);
        if ((bVar3 & 1) == 0) {
          if (lVar13 != lVar12) {
            bVar4 = 1;
          }
          if ((bVar4 & 1) == 0) goto LAB_100178fb0;
        }
        else if ((bVar4 & 1) != 0) goto LAB_100178fb0;
        if (SCARRY8(lVar11,1)) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x100178fe0);
          (*pcVar5)();
        }
        lVar11 = lVar11 + 1;
      } while (lVar11 != lVar6);
    }
    else {
      do {
        lVar12 = lVar11;
        Swift::_ArrayBuffer::__getElementSlowPath(lVar11,param_2);
        puVar9 = &DAT_100622fc0;
        puVar7 = puVar9;
        _swift_getKeyPath(&DAT_100622fc0);
        puVar8 = &DAT_10075e310;
        local_68 = lVar12;
        FUN_100002a04(&DAT_10075e310,FUN_1000de66c,&TargetProtocolConformanceDescriptor_10061b1b8);
        Observation::ObservationRegistrar::_access(&local_68,puVar7,puVar8);
        _swift_release(puVar7);
        lVar14 = *(long *)(lVar12 + _TtC9NotchNook8TrayFile::_inode);
        bVar3 = *(byte *)((long *)(lVar12 + _TtC9NotchNook8TrayFile::_inode) + 1);
        _swift_getKeyPath(&DAT_100622fc0);
        local_68 = param_1;
        Observation::ObservationRegistrar::_access(uVar10,&local_68,puVar9,puVar8);
        _swift_release(puVar9);
        lVar13 = *plVar1;
        bVar4 = *(byte *)(plVar1 + 1);
        _swift_unknownObjectRelease(lVar12);
        if ((bVar3 & 1) == 0) {
          if (lVar14 != lVar13) {
            bVar4 = 1;
          }
          if ((bVar4 & 1) == 0) goto LAB_100178fb0;
        }
        else if ((bVar4 & 1) != 0) goto LAB_100178fb0;
        if (SCARRY8(lVar11,1)) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x100178fdc);
          (*pcVar5)();
        }
        lVar11 = lVar11 + 1;
      } while (lVar11 != lVar6);
    }
  }
  lVar11 = 0;
  uVar10 = 1;
LAB_100178fb4:
  auVar15._8_8_ = uVar10;
  auVar15._0_8_ = lVar11;
  return auVar15;
LAB_100178fb0:
  uVar10 = 0;
  goto LAB_100178fb4;
}

