// rea decompile_all
// name: FUN_1001951b0
// address: 0x1001951b0
// body: available
// range: 0x1001951b0-0x100195373 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100195370 to 0x10059b7f4 /usr/lib/swift/libswift_Concurrency.dylib::(extension_Swift)::Swift::Task::$sleep (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1001951b0(void)

{
  long lVar1;
  bool bVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long *plVar6;
  NSObject *pNVar7;
  long unaff_x22;
  NSObject *pNVar8;
  long lVar9;
  
  lVar9 = *(long *)(unaff_x22 + 0x30);
  puVar3 = &DAT_100623bd0;
  _swift_getKeyPath(&DAT_100623bd0);
  *(long *)(unaff_x22 + 0x10) = lVar9;
  *(undefined8 *)(unaff_x22 + 0x50) = _TtC9NotchNook16BluetoothManager::__observationRegistrar;
  puVar4 = &DAT_10076b350;
  FUN_100002a04(&DAT_10076b350,FUN_100196224,&TargetProtocolConformanceDescriptor_100623b38);
  *(undefined8 **)(unaff_x22 + 0x58) = puVar4;
  Observation::ObservationRegistrar::_access((long *)(unaff_x22 + 0x10),puVar3,puVar4);
  _swift_release(puVar3);
  lVar1 = _TtC9NotchNook16BluetoothManager::_currentDevice;
  *(long *)(unaff_x22 + 0x60) = _TtC9NotchNook16BluetoothManager::_currentDevice;
  pNVar7 = *(NSObject **)(lVar9 + lVar1);
  if (pNVar7 != (NSObject *)0x0) {
    pNVar8 = *(NSObject **)(unaff_x22 + 0x28);
    uVar5 = 0;
    FUN_10000f128(0,&DAT_10076b358,&PTR__OBJC_CLASS___IOBluetoothDevice_100746b58);
    *(undefined8 *)(unaff_x22 + 0x68) = uVar5;
    bVar2 = (extension_ObjectiveC)::__C::NSObject::___infix(pNVar7,pNVar8);
    if (bVar2) {
      lVar1 = *(long *)(unaff_x22 + 0x30);
      FUN_1001959e8(*(undefined8 *)(unaff_x22 + 0x28));
      puVar3 = &DAT_100623c20;
      _swift_getKeyPath(&DAT_100623c20);
      *(long *)(unaff_x22 + 0x18) = lVar1;
      Observation::ObservationRegistrar::_access(unaff_x22 + 0x18,puVar3,puVar4);
      _swift_release(puVar3);
      plVar6 = (long *)(lVar1 + _TtC9NotchNook16BluetoothManager::_currentDeviceBattery);
      if (((*(byte *)(plVar6 + 1) & 1) == 0) && (*plVar6 == 0)) {
        plVar6 = (long *)(ulong)*(uint *)(PTR__sleep_100703018 + 4);
        _swift_task_alloc();
        *(long **)(unaff_x22 + 0x70) = plVar6;
        *plVar6 = unaff_x22;
        plVar6[1] = (long)FUN_100195374;
        (extension_Swift)::Swift::Task::_sleep(1000000000);
        return;
      }
    }
  }
  _swift_release(*(undefined8 *)(unaff_x22 + 0x40));
                    /* WARNING: Could not recover jumptable at 0x000100195328. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))();
  return;
}

