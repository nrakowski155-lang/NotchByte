// rea decompile_all
// name: FUN_100193d44
// address: 0x100193d44
// body: available
// range: 0x100193d44-0x100193f5b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100193d44(undefined8 param_1,undefined *param_2)

{
  ID IVar1;
  undefined1 *puVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  ID IVar5;
  undefined1 *puVar6;
  undefined *puVar7;
  undefined *local_38;
  
  IVar1 = 0;
  FUN_10000f128(0,&DAT_10076b3e0,&PTR__OBJC_CLASS___CBCentralManager_100746b68);
  _swift_getObjCClassFromMetadata();
  puVar2 = (undefined1 *)_objc_msgSend(IVar1,"authorization");
  if (puVar2 + -1 < (undefined1 *)0x2) {
    FUN_100197d40();
    puVar3 = &DAT_1007155e8;
    _swift_allocError(&DAT_1007155e8,puVar2,0,0);
    *puVar2 = 0;
  }
  else {
    if (puVar2 == (undefined1 *)0x0) {
      puVar3 = &DAT_100623d50;
      _swift_getKeyPath(&DAT_100623d50);
      puVar4 = &DAT_10076b350;
      local_38 = param_2;
      FUN_100002a04(&DAT_10076b350,FUN_100196224,&TargetProtocolConformanceDescriptor_100623b38);
      Observation::ObservationRegistrar::_access(&local_38,puVar3,puVar4);
      _swift_release(puVar3);
      IVar1 = *(ID *)(param_2 + _TtC9NotchNook16BluetoothManager::_centralManager);
      if (IVar1 == 0) {
        return;
      }
      IVar5 = _objc_msgSend(IVar1,"state");
      if (IVar5 == 5) {
        local_38 = (undefined *)CONCAT71(local_38._1_7_,1);
        puVar3 = &DAT_10076b3f0;
        FUN_1000025c4(&DAT_10076b3f0);
        Swift::CheckedContinuation::resume(&local_38,puVar3);
        return;
      }
      puVar6 = (undefined1 *)_objc_msgSend(IVar1,"state");
      puVar2 = puVar6;
      FUN_100197d40();
      puVar3 = &DAT_1007155e8;
      _swift_allocError(&DAT_1007155e8,puVar2,0,0);
      if (puVar6 == (undefined1 *)0x3) {
        *puVar2 = 0;
      }
      else {
        *puVar2 = 3;
      }
      puVar7 = &DAT_10076b3f0;
      local_38 = puVar3;
      FUN_1000025c4(&DAT_10076b3f0);
      Swift::CheckedContinuation::resume(&local_38,puVar7);
      return;
    }
    if (puVar2 == (undefined1 *)0x3) {
      local_38 = (undefined *)CONCAT71(local_38._1_7_,1);
      puVar3 = &DAT_10076b3f0;
      FUN_1000025c4(&DAT_10076b3f0);
      Swift::CheckedContinuation::resume(&local_38,puVar3);
      return;
    }
    FUN_100197d40();
    puVar3 = &DAT_1007155e8;
    _swift_allocError(&DAT_1007155e8,puVar2,0,0);
    *puVar2 = 3;
  }
  puVar7 = &DAT_10076b3f0;
  local_38 = puVar3;
  FUN_1000025c4(&DAT_10076b3f0);
  Swift::CheckedContinuation::resume(&local_38,puVar7);
  return;
}

