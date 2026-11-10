// rea decompile_all
// name: FUN_100017af8
// address: 0x100017af8
// body: available
// range: 0x100017af8-0x100017cd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100017af8(undefined8 param_1,undefined8 param_2,long param_3)

{
  _CocoaArrayWrapper _Var1;
  int iVar2;
  code *pcVar3;
  undefined *puVar4;
  long lVar5;
  Query QVar6;
  long lVar7;
  PersistentIdentifier PVar8;
  long extraout_x8;
  long extraout_x12;
  undefined1 *puVar9;
  long lVar10;
  undefined8 uVar11;
  undefined1 auStack_50 [8];
  _ArrayBuffer local_48;
  
  puVar4 = &DAT_10075ecd8;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  puVar9 = auStack_50 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar10 = (long)puVar9 - extraout_x12;
  lVar5 = 0;
  FUN_100015bbc();
  QVar6.unknown = &DAT_10075ecd0;
  FUN_1000025c4();
  _SwiftData_SwiftUI::Query::get_wrappedValue(QVar6);
  if ((ulong)local_48.unknown >> 0x3e == 0) {
    lVar7 = *(long *)(((ulong)local_48.unknown & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = local_48.unknown & 0xffffffffffffff8;
    if ((long)local_48.unknown < 0) {
      _Var1.unknown = local_48.unknown;
    }
    lVar7 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  if (lVar7 == 0) {
    _swift_bridgeObjectRelease(local_48.unknown);
    uVar11 = 1;
  }
  else {
    if (((ulong)local_48.unknown & 0xc000000000000001) == 0) {
      if (*(long *)(((ulong)local_48.unknown & 0xffffffffffffff8) + 0x10) == 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x100017cd4);
        (*pcVar3)();
      }
      uVar11 = *(undefined8 *)(local_48.unknown + 0x20);
      _swift_retain(uVar11);
    }
    else {
      uVar11 = 0;
      Swift::_ArrayBuffer::__getElementSlowPath(0,local_48);
    }
    _swift_bridgeObjectRelease(local_48.unknown);
    FUN_10009aa80(0);
    FUN_100002a04(&DAT_10075ed60,FUN_10009aa80,&TargetProtocolConformanceDescriptor_100617840);
    (extension_SwiftData)::SwiftData::PersistentModel::get_persistentModelID();
    _swift_release(uVar11);
    uVar11 = 0;
  }
  PVar8 = SwiftData::PersistentIdentifier::typeMetadataAccessor();
  (**(code **)(*(long *)(PVar8.unknown + -8) + 0x38))(lVar10,uVar11,1,PVar8.unknown);
  iVar2 = *(int *)(lVar5 + 0x20);
  FUN_100009848(lVar10,puVar9,&DAT_10075ecd8);
  puVar4 = &DAT_10075ece0;
  FUN_1000025c4(&DAT_10075ece0);
  SwiftUI::State::set_wrappedValue((State *)(param_3 + iVar2),puVar9,puVar4);
  FUN_100009a38(lVar10,&DAT_10075ecd8);
  return;
}

