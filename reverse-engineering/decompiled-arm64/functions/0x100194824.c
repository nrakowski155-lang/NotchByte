// rea decompile_all
// name: FUN_100194824
// address: 0x100194824
// body: available
// range: 0x100194824-0x100194b87 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100194824(NSObject *param_1)

{
  _CocoaArrayWrapper _Var1;
  undefined *puVar2;
  code *pcVar3;
  bool bVar4;
  undefined8 *puVar5;
  NSObject *pNVar6;
  long lVar7;
  undefined8 uVar8;
  undefined *puVar9;
  long unaff_x20;
  NSObject *pNVar10;
  undefined1 auStack_c0 [16];
  
  pNVar10 = (NSObject *)&DAT_100623bd0;
  _swift_getKeyPath();
  puVar5 = &DAT_10076b350;
  FUN_100002a04(&DAT_10076b350,FUN_100196224,&TargetProtocolConformanceDescriptor_100623b38);
  pNVar6 = pNVar10;
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffff80,pNVar10,puVar5);
  _swift_release(pNVar10);
  puVar2 = PTR___type_metadata_for____1007028d0;
  pNVar10 = *(NSObject **)(unaff_x20 + _TtC9NotchNook16BluetoothManager::_currentDevice);
  if (pNVar10 != (NSObject *)0x0) {
    FUN_10000f128(0,&DAT_10076b358,&PTR__OBJC_CLASS___IOBluetoothDevice_100746b58);
    bVar4 = (extension_ObjectiveC)::__C::NSObject::___infix(param_1,pNVar10);
    pNVar6 = pNVar10;
    if (bVar4) {
      puVar9 = &DAT_100623bd0;
      _swift_getKeyPath(&DAT_100623bd0);
      (*(code *)PTR____chkstk_darwin_1006fe2d8)();
      Observation::ObservationRegistrar::_withMutation
                (&stack0xffffffffffffff80,puVar9,FUN_100197bc4,&stack0xffffffffffffff50,puVar2 + 8,
                 puVar5);
      _swift_release(puVar9);
      puVar9 = &DAT_100623bf8;
      _swift_getKeyPath(&DAT_100623bf8);
      (*(code *)PTR____chkstk_darwin_1006fe2d8)();
      Observation::ObservationRegistrar::_withMutation
                (&stack0xffffffffffffff80,puVar9,FUN_100197f78,auStack_c0,puVar2 + 8,puVar5);
      _swift_release(puVar9);
      pNVar10 = (NSObject *)&DAT_100623c20;
      _swift_getKeyPath();
      (*(code *)PTR____chkstk_darwin_1006fe2d8)();
      pNVar6 = pNVar10;
      Observation::ObservationRegistrar::_withMutation
                (&stack0xffffffffffffff80,pNVar10,FUN_100197c0c,auStack_c0,puVar2 + 8,puVar5);
      _swift_release(pNVar10);
    }
  }
  pcVar3 = (code *)&stack0xffffffffffffff80;
  FUN_1001933c8();
  if (*(long *)pNVar6 != 0) {
    pNVar10 = pNVar6;
    FUN_1001970ac(pNVar6,param_1);
    puVar9 = *(undefined **)pNVar6;
    if ((ulong)puVar9 >> 0x3e == 0) {
      lVar7 = *(long *)(((ulong)puVar9 & 0xffffffffffffff8) + 0x10);
    }
    else {
      _Var1.unknown = (undefined *)((ulong)puVar9 & 0xffffffffffffff8);
      if ((long)puVar9 < 0) {
        _Var1.unknown = puVar9;
      }
      lVar7 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
    }
    if (lVar7 < (long)pNVar10) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x100194b88);
      (*pcVar3)();
    }
    FUN_10019744c(pNVar10,lVar7,FUN_100197340);
  }
  uVar8 = 0;
  (*pcVar3)(&stack0xffffffffffffff80);
  FUN_100194b88();
  puVar9 = &DAT_100623bf8;
  _swift_getKeyPath(&DAT_100623bf8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  Observation::ObservationRegistrar::_withMutation
            (&stack0xffffffffffffff80,puVar9,FUN_100197bb0,auStack_c0,puVar2 + 8,puVar5);
  _swift_bridgeObjectRelease(uVar8);
  _swift_release(puVar9);
  return;
}

