// rea decompile_all
// name: FUN_100182d60
// address: 0x100182d60
// body: available
// range: 0x100182d60-0x100183167 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_100182d60(_ArrayBuffer param_1,_ArrayBuffer param_2)

{
  long *plVar1;
  _CocoaArrayWrapper _Var2;
  byte bVar3;
  byte bVar4;
  undefined *puVar5;
  code *pcVar6;
  ulong uVar7;
  ulong uVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  _ArrayBuffer _Var12;
  ContiguousArray CVar13;
  ContiguousArray oldCount;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  long local_80;
  ulong local_68;
  
  puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
  if ((ulong)param_1.unknown >> 0x3e == 0) {
    uVar15 = *(ulong *)(((ulong)param_1.unknown & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var2.unknown = param_1.unknown & 0xffffffffffffff8;
    if ((long)param_1.unknown < 0) {
      _Var2.unknown = param_1.unknown;
    }
    uVar15 = Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
  }
  if (uVar15 == 0) {
    return PTR___swiftEmptyArrayStorage_1007028e8;
  }
  uVar16 = 0;
  _Var2.unknown = param_2.unknown & 0xffffffffffffff8U;
  if ((long)param_2.unknown < 0) {
    _Var2.unknown = param_2.unknown;
  }
LAB_100182e04:
  if (((ulong)param_1.unknown & 0xc000000000000001) == 0) {
    if (*(ulong *)(((ulong)param_1.unknown & 0xffffffffffffff8) + 0x10) <= uVar16) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1,0x100183124);
      (*pcVar6)();
    }
    uVar7 = *(ulong *)(param_1.unknown + uVar16 * 8 + 0x20);
    _swift_retain();
  }
  else {
    uVar7 = uVar16;
    Swift::_ArrayBuffer::__getElementSlowPath(uVar16,param_1);
  }
  if (SCARRY8(uVar16,1)) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(1,0x100183120);
    (*pcVar6)();
  }
  uVar16 = uVar16 + 1;
  if ((ulong)param_2.unknown >> 0x3e == 0) {
    local_80 = *(long *)((param_2.unknown & 0xffffffffffffff8U) + 0x10);
    if (local_80 != 0) goto LAB_100182e4c;
LAB_100182df4:
    _swift_release(uVar7);
  }
  else {
    local_80 = Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
    if (local_80 == 0) goto LAB_100182df4;
LAB_100182e4c:
    plVar1 = (long *)(uVar7 + _TtC9NotchNook8TrayFile::_inode);
    _swift_bridgeObjectRetain(param_2.unknown);
    if (((ulong)param_2.unknown & 0xc000000000000001) == 0) {
      lVar19 = 0;
      do {
        lVar14 = lVar19 + 1;
        if (SCARRY8(lVar19,1)) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x10018311c);
          (*pcVar6)();
        }
        uVar20 = *(ulong *)(param_2.unknown + lVar19 * 8 + 0x20);
        puVar11 = &DAT_100622fc0;
        puVar9 = puVar11;
        _swift_getKeyPath(&DAT_100622fc0);
        puVar10 = &DAT_10075e310;
        local_68 = uVar20;
        FUN_100002a04(&DAT_10075e310,FUN_1000de66c,&TargetProtocolConformanceDescriptor_10061b1b8);
        _swift_retain(uVar20);
        Observation::ObservationRegistrar::_access(&local_68,puVar9,puVar10);
        _swift_release(puVar9);
        lVar18 = *(long *)(uVar20 + _TtC9NotchNook8TrayFile::_inode);
        bVar3 = *(byte *)((long *)(uVar20 + _TtC9NotchNook8TrayFile::_inode) + 1);
        _swift_getKeyPath();
        CVar13.unknown = puVar11;
        local_68 = uVar7;
        Observation::ObservationRegistrar::_access(&local_68,puVar11,puVar10);
        _swift_release(puVar11);
        lVar17 = *plVar1;
        bVar4 = *(byte *)(plVar1 + 1);
        _swift_release(uVar20);
        if ((bVar3 & 1) == 0) {
          if (lVar18 != lVar17) {
            bVar4 = 1;
          }
          if ((bVar4 & 1) == 0) goto LAB_100183084;
        }
        else if ((bVar4 & 1) != 0) goto LAB_100183084;
        lVar19 = lVar19 + 1;
      } while (lVar14 != local_80);
    }
    else {
      uVar20 = 0;
      do {
        uVar8 = uVar20;
        Swift::_ArrayBuffer::__getElementSlowPath(uVar20,param_2);
        lVar19 = uVar20 + 1;
        if (SCARRY8(uVar20,1)) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(1,0x100183118);
          (*pcVar6)();
        }
        puVar11 = &DAT_100622fc0;
        puVar9 = puVar11;
        _swift_getKeyPath(&DAT_100622fc0);
        puVar10 = &DAT_10075e310;
        local_68 = uVar8;
        FUN_100002a04(&DAT_10075e310,FUN_1000de66c,&TargetProtocolConformanceDescriptor_10061b1b8);
        Observation::ObservationRegistrar::_access(&local_68,puVar9,puVar10);
        _swift_release(puVar9);
        lVar17 = *(long *)(uVar8 + _TtC9NotchNook8TrayFile::_inode);
        bVar3 = *(byte *)((long *)(uVar8 + _TtC9NotchNook8TrayFile::_inode) + 1);
        _swift_getKeyPath();
        CVar13.unknown = puVar11;
        local_68 = uVar7;
        Observation::ObservationRegistrar::_access(&local_68,puVar11,puVar10);
        _swift_release(puVar11);
        lVar14 = *plVar1;
        bVar4 = *(byte *)(plVar1 + 1);
        _swift_unknownObjectRelease(uVar8);
        if ((bVar3 & 1) == 0) {
          if (lVar17 != lVar14) {
            bVar4 = 1;
          }
          if ((bVar4 & 1) == 0) goto LAB_100183084;
        }
        else if ((bVar4 & 1) != 0) goto LAB_100183084;
        uVar20 = uVar20 + 1;
      } while (lVar19 != local_80);
    }
    _swift_release(uVar7);
    _swift_bridgeObjectRelease(param_2.unknown);
  }
  goto LAB_100182dfc;
LAB_100183084:
  _Var12.unknown = param_2.unknown;
  _swift_bridgeObjectRelease();
  Swift::ContiguousArray::__makeUniqueAndReserveCapacityIfNotUnique((ContiguousArray)_Var12.unknown)
  ;
                    /* WARNING: Load size is inaccurate */
  oldCount.unknown = puVar5[0x10];
  Swift::ContiguousArray::__reserveCapacityAssumingUniqueBuffer((__int64)oldCount.unknown,CVar13);
  Swift::ContiguousArray::__appendElementAssumeUniqueAndCapacity(oldCount.unknown,uVar7);
  Swift::ContiguousArray::__endMutation(oldCount);
LAB_100182dfc:
  if (uVar16 == uVar15) {
    return puVar5;
  }
  goto LAB_100182e04;
}

