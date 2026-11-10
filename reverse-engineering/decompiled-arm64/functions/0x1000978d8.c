// rea decompile_all
// name: FUN_1000978d8
// address: 0x1000978d8
// body: available
// range: 0x1000978d8-0x1000979b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1000978d8(void)

{
  undefined8 *puVar1;
  long lVar2;
  undefined *self;
  ID IVar3;
  long unaff_x20;
  
  *(undefined8 *)(unaff_x20 + _TtC9NotchNook27VolumeAndBrightnessListener::mediaKeyTap) = 0;
  *(undefined **)(unaff_x20 + _TtC9NotchNook27VolumeAndBrightnessListener::sideEffects) =
       PTR___swiftEmptyDictionarySingleton_1007028f0;
  *(undefined8 *)(unaff_x20 + _TtC9NotchNook27VolumeAndBrightnessListener::HUDCloseWorkItem) = 0;
  *(undefined8 *)(unaff_x20 + _TtC9NotchNook27VolumeAndBrightnessListener::HUDCloseTimer) = 0;
  lVar2 = _TtC9NotchNook27VolumeAndBrightnessListener::lock;
  self = &_OBJC_CLASS___NSLock;
  _objc_allocWithZone();
  IVar3 = _objc_msgSend((ID)self,"init");
  *(ID *)(unaff_x20 + lVar2) = IVar3;
  puVar1 = (undefined8 *)
           (unaff_x20 + _TtC9NotchNook27VolumeAndBrightnessListener::systemWakeUpMonitor);
  puVar1[1] = 0;
  *puVar1 = 0;
  puVar1[3] = 0;
  puVar1[2] = 0;
  puVar1 = (undefined8 *)
           (unaff_x20 + _TtC9NotchNook27VolumeAndBrightnessListener::screenWakeUpMonitor);
  puVar1[1] = 0;
  *puVar1 = 0;
  puVar1[3] = 0;
  puVar1[2] = 0;
  FUN_100098818();
  _objc_msgSendSuper2((objc_super *)&stack0xffffffffffffffb0,"init");
  return;
}

