// rea decompile_all
// name: FUN_1000be5e0
// address: 0x1000be5e0
// body: available
// range: 0x1000be5e0-0x1000be6df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000be5e0(undefined8 param_1,long param_2)

{
  _CocoaArrayWrapper _Var1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined *puVar5;
  __int64 _Var6;
  long local_38;
  
  lVar4 = *(long *)(param_2 + 0xf8);
  lVar2 = lVar4;
  _swift_retain();
  FUN_1001865ac();
  _swift_release(lVar4);
  puVar5 = &DAT_100619338;
  _swift_getKeyPath(&DAT_100619338);
  puVar3 = &DAT_10075e4e0;
  local_38 = lVar2;
  FUN_100002a04(&DAT_10075e4e0,FUN_100182864,&TargetProtocolConformanceDescriptor_100622e88);
  Observation::ObservationRegistrar::_access(&local_38,puVar5,puVar3);
  _swift_release(puVar5);
  puVar5 = *(undefined **)(lVar2 + _TtC9NotchNook4Tray::_files);
  _swift_bridgeObjectRetain(puVar5);
  _swift_release(lVar2);
  if ((ulong)puVar5 >> 0x3e == 0) {
    _Var6 = *(long *)(((ulong)puVar5 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = (undefined *)((ulong)puVar5 & 0xffffffffffffff8);
    if ((long)puVar5 < 0) {
      _Var1.unknown = puVar5;
    }
    _Var6 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  _swift_bridgeObjectRelease(puVar5);
  FUN_1000cf40c(_Var6 == 0);
  return;
}

