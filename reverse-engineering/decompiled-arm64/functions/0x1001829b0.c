// rea decompile_all
// name: _TtC9NotchNook4Tray::numberOfPreviewItemsInPreviewPanel:
// address: 0x1001829b0
// body: available
// range: 0x1001829b0-0x100182aaf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* Function Stack Size: 0x18 bytes */

long_long _TtC9NotchNook4Tray::numberOfPreviewItemsInPreviewPanel_
                    (ID param_1,SEL param_2,ID param_3)

{
  _CocoaArrayWrapper _Var1;
  long lVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  long_long lVar5;
  ID local_58 [3];
  
  puVar4 = &DAT_100622ea8;
  _swift_getKeyPath(&DAT_100622ea8);
  puVar3 = &DAT_10075e4e0;
  local_58[0] = param_1;
  FUN_100002a04(&DAT_10075e4e0,FUN_100182864,&TargetProtocolConformanceDescriptor_100622e88);
  _swift_retain(param_1);
  Observation::ObservationRegistrar::_access(local_58,puVar4,puVar3);
  _swift_release(puVar4);
  lVar2 = _selectedFiles;
  _swift_beginAccess(param_1 + _selectedFiles,local_58,0,0);
  puVar4 = *(undefined **)(param_1 + lVar2);
  if ((ulong)puVar4 >> 0x3e == 0) {
    lVar5 = *(long_long *)(((ulong)puVar4 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = (undefined *)((ulong)puVar4 & 0xffffffffffffff8);
    if ((long)puVar4 < 0) {
      _Var1.unknown = puVar4;
    }
    lVar5 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  _swift_release(param_1);
  return lVar5;
}

