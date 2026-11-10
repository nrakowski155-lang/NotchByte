// rea decompile_all
// name: FUN_100194b88
// address: 0x100194b88
// body: available
// range: 0x100194b88-0x100194c87 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined1  [16] FUN_100194b88(ID param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  bool bVar1;
  ID IVar2;
  void *pvVar3;
  void *pvVar4;
  long unaff_x20;
  undefined8 uVar5;
  String SVar6;
  undefined1 auVar7 [16];
  
  IVar2 = _objc_msgSend(param_1,"name");
  if (IVar2 != 0) {
    SVar6 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
    pvVar3 = SVar6.bridgeObject;
    uVar5 = *(undefined8 *)(unaff_x20 + _TtC9NotchNook16BluetoothManager::appleDeviceIconMap);
    _swift_bridgeObjectRetain(pvVar3);
    _swift_bridgeObjectRetain(uVar5);
    FUN_100196bec();
    pvVar4 = SVar6.bridgeObject;
    _swift_bridgeObjectRelease(uVar5);
    _swift_bridgeObjectRelease_n(pvVar3,2);
    if (SVar6.str != (char *)0x0) {
      _swift_bridgeObjectRelease(SVar6.str);
      goto LAB_100194c68;
    }
  }
  IVar2 = _objc_msgSend(param_1,"deviceClassMajor");
  bVar1 = (int)IVar2 != 4;
  pvVar4 = (void *)0x6e6f687064616568;
  if (bVar1) {
    pvVar4 = (void *)0x0;
  }
  param_4 = 0xea00000000007365;
  if (bVar1) {
    param_4 = 0xe000000000000000;
  }
LAB_100194c68:
  auVar7._8_8_ = param_4;
  auVar7._0_8_ = pvVar4;
  return auVar7;
}

