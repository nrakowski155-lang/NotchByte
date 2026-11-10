// rea decompile_all
// name: FUN_10001eadc
// address: 0x10001eadc
// body: available
// range: 0x10001eadc-0x10001eca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined * FUN_10001eadc(void)

{
  _CocoaArrayWrapper _Var1;
  undefined *puVar2;
  NSArray *pNVar3;
  ID self;
  undefined *puVar4;
  undefined8 uVar5;
  __int64 _Var6;
  
  puVar4 = &DAT_10075f0d0;
  FUN_1000025c4();
  _swift_allocObject();
  *(undefined8 *)(puVar4 + 0x18) = 6;
  *(undefined8 *)(puVar4 + 0x10) = 3;
  puVar2 = PTR__AVCaptureDeviceTypeBuiltInWideAngleCamera_1006fe748;
  uVar5 = *(undefined8 *)PTR__AVCaptureDeviceTypeExternal_1006fe758;
  *(undefined8 *)(puVar4 + 0x20) = *(undefined8 *)PTR__AVCaptureDeviceTypeContinuityCamera_1006fe750
  ;
  *(undefined8 *)(puVar4 + 0x28) = uVar5;
  *(undefined8 *)(puVar4 + 0x30) = *(undefined8 *)puVar2;
  uVar5 = *(undefined8 *)PTR__AVMediaTypeVideo_1006fe768;
  FUN_1000033e8(0);
  pNVar3 = (extension_Foundation)::Swift::Array<undefined>::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(puVar4);
  self = AVCaptureDeviceDiscoverySession::discoverySessionWithDeviceTypes_mediaType_position_
                   ((ID)&_OBJC_CLASS___AVCaptureDeviceDiscoverySession,
                    "discoverySessionWithDeviceTypes:mediaType:position:",pNVar3,uVar5,0);
  puVar4 = (undefined *)AVCaptureDeviceDiscoverySession::devices(self,"devices");
  FUN_10001eca8(0);
  (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
  if ((ulong)puVar4 >> 0x3e == 0) {
    _Var6 = *(long *)(((ulong)puVar4 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = (undefined *)((ulong)puVar4 & 0xffffffffffffff8);
    if ((long)puVar4 < 0) {
      _Var1.unknown = puVar4;
    }
    _Var6 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  _swift_bridgeObjectRelease(puVar4);
  puVar4 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (_Var6 != 0) {
    puVar4 = (undefined *)AVCaptureDeviceDiscoverySession::devices(self,"devices");
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
  }
  return puVar4;
}

