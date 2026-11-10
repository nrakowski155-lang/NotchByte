// rea decompile_all
// name: FUN_1001ac2ec
// address: 0x1001ac2ec
// body: available
// range: 0x1001ac2ec-0x1001ac5bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1001ac2ec(long param_1,_ArrayBuffer param_2)

{
  long lVar1;
  long *plVar2;
  _CocoaArrayWrapper _Var3;
  byte bVar4;
  byte bVar5;
  undefined8 uVar6;
  code *pcVar7;
  long lVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long local_68;
  
  if ((ulong)param_2.unknown >> 0x3e == 0) {
    lVar8 = *(long *)(((ulong)param_2.unknown & 0xffffffffffffff8) + 0x10);
    if (lVar8 == 0) {
      return 0;
    }
  }
  else {
    _Var3.unknown = param_2.unknown & 0xffffffffffffff8;
    if ((long)param_2.unknown < 0) {
      _Var3.unknown = param_2.unknown;
    }
    lVar8 = Swift::_CocoaArrayWrapper::get_endIndex(_Var3);
    if (lVar8 == 0) {
      return 0;
    }
  }
  uVar6 = _TtC9NotchNook8TrayFile::__observationRegistrar;
  plVar2 = (long *)(param_1 + _TtC9NotchNook8TrayFile::_inode);
  if (((ulong)param_2.unknown & 0xc000000000000001) == 0) {
    _swift_bridgeObjectRetain(param_2.unknown);
    lVar14 = 0;
    do {
      lVar1 = lVar14 + 1;
      if (SCARRY8(lVar14,1)) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1,0x1001ac5a0);
        (*pcVar7)();
      }
      lVar15 = *(long *)(param_2.unknown + lVar14 * 8 + 0x20);
      puVar10 = &DAT_1006252a8;
      _swift_getKeyPath(&DAT_1006252a8);
      puVar11 = &DAT_10075e310;
      local_68 = lVar15;
      FUN_100002a04(&DAT_10075e310,FUN_1000de66c,&TargetProtocolConformanceDescriptor_10061b1b8);
      _swift_retain(lVar15);
      Observation::ObservationRegistrar::_access(&local_68,puVar10,puVar11);
      _swift_release(puVar10);
      lVar13 = *(long *)(lVar15 + _TtC9NotchNook8TrayFile::_inode);
      bVar4 = *(byte *)((long *)(lVar15 + _TtC9NotchNook8TrayFile::_inode) + 1);
      puVar10 = &DAT_1006252a8;
      _swift_getKeyPath(&DAT_1006252a8);
      local_68 = param_1;
      Observation::ObservationRegistrar::_access(uVar6,&local_68,puVar10,puVar11);
      _swift_release(puVar10);
      lVar12 = *plVar2;
      bVar5 = *(byte *)(plVar2 + 1);
      _swift_release(lVar15);
      if ((bVar4 & 1) == 0) {
        if (lVar13 != lVar12) {
          bVar5 = 1;
        }
        if ((bVar5 & 1) == 0) goto LAB_1001ac55c;
      }
      else if ((bVar5 & 1) != 0) {
LAB_1001ac55c:
        _swift_bridgeObjectRelease(param_2.unknown);
        return 1;
      }
      lVar14 = lVar14 + 1;
    } while (lVar1 != lVar8);
  }
  else {
    _swift_bridgeObjectRetain(param_2.unknown);
    lVar14 = 0;
    do {
      lVar13 = lVar14;
      Swift::_ArrayBuffer::__getElementSlowPath(lVar14,param_2);
      lVar1 = lVar14 + 1;
      if (SCARRY8(lVar14,1)) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(1,0x1001ac59c);
        (*pcVar7)();
      }
      puVar11 = &DAT_1006252a8;
      puVar9 = puVar11;
      _swift_getKeyPath(&DAT_1006252a8);
      puVar10 = &DAT_10075e310;
      local_68 = lVar13;
      FUN_100002a04(&DAT_10075e310,FUN_1000de66c,&TargetProtocolConformanceDescriptor_10061b1b8);
      Observation::ObservationRegistrar::_access(&local_68,puVar9,puVar10);
      _swift_release(puVar9);
      lVar12 = *(long *)(lVar13 + _TtC9NotchNook8TrayFile::_inode);
      bVar4 = *(byte *)((long *)(lVar13 + _TtC9NotchNook8TrayFile::_inode) + 1);
      _swift_getKeyPath(&DAT_1006252a8);
      local_68 = param_1;
      Observation::ObservationRegistrar::_access(uVar6,&local_68,puVar11,puVar10);
      _swift_release(puVar11);
      lVar15 = *plVar2;
      bVar5 = *(byte *)(plVar2 + 1);
      _swift_unknownObjectRelease(lVar13);
      if ((bVar4 & 1) == 0) {
        if (lVar12 != lVar15) {
          bVar5 = 1;
        }
        if ((bVar5 & 1) == 0) goto LAB_1001ac55c;
      }
      else if (bVar5 != 0) goto LAB_1001ac55c;
      lVar14 = lVar14 + 1;
    } while (lVar1 != lVar8);
  }
  _swift_bridgeObjectRelease(param_2.unknown);
  return 0;
}

