// rea decompile_all
// name: FUN_10001666c
// address: 0x10001666c
// body: available
// range: 0x10001666c-0x10001691f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100016914) */

undefined * FUN_10001666c(void)

{
  _CocoaArrayWrapper _Var1;
  _ArrayBuffer _Var2;
  code *pcVar3;
  Query QVar4;
  code *pcVar5;
  code *pcVar6;
  code *pcVar7;
  long extraout_x8;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  _ArrayBuffer _Var11;
  long lVar12;
  undefined1 auStack_a0 [8];
  undefined *local_98;
  undefined1 auStack_90 [16];
  _ArrayBuffer local_68;
  
  local_98 = (undefined *)SwiftData::PersistentIdentifier::typeMetadataAccessor();
  lVar12 = *(long *)(local_98 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  FUN_100015bbc();
  QVar4.unknown = &DAT_10075ecd0;
  FUN_1000025c4();
  _SwiftData_SwiftUI::Query::get_wrappedValue(QVar4);
  pcVar3 = FUN_100019d18;
  FUN_1001ab928(FUN_100019d18,auStack_90,local_68.unknown);
  if ((ulong)pcVar3 >> 0x3e == 0) {
    _swift_bridgeObjectRetain(pcVar3);
    local_68.unknown = (code *)((ulong)pcVar3 & 0xffffffffffffff8);
  }
  else {
    _Var1.unknown = (undefined *)((ulong)pcVar3 & 0xffffffffffffff8);
    if ((long)pcVar3 < 0) {
      _Var1.unknown = pcVar3;
    }
    pcVar5 = (code *)Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
    local_68.unknown = PTR___swiftEmptyArrayStorage_1007028e8;
    if (pcVar5 != (code *)0x0) {
      pcVar6 = pcVar5;
      thunk_FUN_10016dc80(pcVar5,0);
      _swift_bridgeObjectRetain_n(pcVar3,2);
      pcVar7 = pcVar3;
      FUN_100174204(pcVar6 + 0x20,pcVar5);
      _swift_bridgeObjectRelease();
      if (pcVar7 != pcVar5) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x100016914);
        (*pcVar3)();
      }
      _swift_bridgeObjectRelease(pcVar3);
      local_68.unknown = pcVar6;
    }
  }
  FUN_1000185a4(&local_68);
  _swift_bridgeObjectRelease(pcVar3);
  _Var2.unknown = local_68.unknown;
  if (((long)local_68.unknown < 0) || (((ulong)local_68.unknown >> 0x3e & 1) != 0)) {
    uVar9 = Swift::_CocoaArrayWrapper::get_endIndex((_CocoaArrayWrapper)local_68.unknown);
  }
  else {
    uVar9 = *(ulong *)(local_68.unknown + 0x10);
  }
  if (uVar9 == 0) {
    _swift_release(_Var2.unknown);
    _Var11.unknown = PTR___swiftEmptyArrayStorage_1007028e8;
  }
  else {
    local_68.unknown = PTR___swiftEmptyArrayStorage_1007028e8;
    FUN_1001b44f4(0,uVar9 & ((long)uVar9 >> 0x3f ^ 0xffffffffffffffffU),0);
    if ((long)uVar9 < 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x100016904);
      (*pcVar3)();
    }
    uVar10 = 0;
    _Var11.unknown = local_68.unknown;
    do {
      if (((ulong)_Var2.unknown & 0xc000000000000001) == 0) {
        uVar8 = *(ulong *)(_Var2.unknown + uVar10 * 8 + 0x20);
        _swift_retain(uVar8);
      }
      else {
        uVar8 = uVar10;
        Swift::_ArrayBuffer::__getElementSlowPath(uVar10,_Var2);
      }
      FUN_10009aa80(0);
      FUN_100002a04(&DAT_10075ed60,FUN_10009aa80,&TargetProtocolConformanceDescriptor_100617840);
      (extension_SwiftData)::SwiftData::PersistentModel::get_persistentModelID();
      _swift_release(uVar8);
      uVar8 = *(ulong *)(_Var11.unknown + 0x10);
      local_68.unknown = _Var11.unknown;
      if (*(ulong *)(_Var11.unknown + 0x18) >> 1 <= uVar8) {
        FUN_1001b44f4(1 < *(ulong *)(_Var11.unknown + 0x18),uVar8 + 1,1);
      }
      _Var11.unknown = local_68.unknown;
      uVar10 = uVar10 + 1;
      *(ulong *)(local_68.unknown + 0x10) = uVar8 + 1;
      (**(code **)(lVar12 + 0x20))
                (local_68.unknown +
                 *(long *)(lVar12 + 0x48) * uVar8 +
                 ((ulong)*(byte *)(lVar12 + 0x50) + 0x20 &
                 ((ulong)*(byte *)(lVar12 + 0x50) ^ 0xffffffffffffffff)),
                 auStack_a0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),local_98);
    } while (uVar9 != uVar10);
    _swift_release(_Var2.unknown);
  }
  return _Var11.unknown;
}

