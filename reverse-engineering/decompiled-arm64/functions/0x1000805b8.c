// rea decompile_all
// name: FUN_1000805b8
// address: 0x1000805b8
// body: available
// range: 0x1000805b8-0x1000807db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1000805b8(void)

{
  undefined8 *puVar1;
  long lVar2;
  URL UVar3;
  ID IVar4;
  Date DVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  long unaff_x20;
  undefined1 auStack_80 [16];
  
  puVar8 = PTR___swiftEmptyArrayStorage_1007028e8;
  *(undefined8 *)(unaff_x20 + 0x10) = 0;
  *(undefined **)(unaff_x20 + 0x18) = puVar8;
  *(undefined2 *)(unaff_x20 + 0x20) = 0;
  *(undefined1 *)(unaff_x20 + 0x22) = 0;
  lVar2 = _TtC9NotchNook14SparkleManager::_feedURL;
  UVar3 = Foundation::URL::typeMetadataAccessor();
  (**(code **)(*(long *)(UVar3.unknown + -8) + 0x38))(unaff_x20 + lVar2,1,1,UVar3.unknown);
  IVar4 = NSBundle::mainBundle((ID)&_OBJC_CLASS___NSBundle,"mainBundle");
  *(ID *)(unaff_x20 + _TtC9NotchNook14SparkleManager::_hostBundle) = IVar4;
  *(undefined8 *)(unaff_x20 + _TtC9NotchNook14SparkleManager::__httpHeaders) = 0;
  lVar2 = _TtC9NotchNook14SparkleManager::__lastUpdateCheckDate;
  DVar5 = Foundation::Date::typeMetadataAccessor();
  (**(code **)(*(long *)(DVar5.unknown + -8) + 0x38))(unaff_x20 + lVar2,1,1,DVar5.unknown);
  *(undefined1 *)(unaff_x20 + _TtC9NotchNook14SparkleManager::__sendsSystemProfile) = 0;
  *(undefined1 *)(unaff_x20 + _TtC9NotchNook14SparkleManager::__sessionInProgress) = 0;
  *(undefined **)(unaff_x20 + _TtC9NotchNook14SparkleManager::__systemProfileArray) = puVar8;
  *(undefined8 *)(unaff_x20 + _TtC9NotchNook14SparkleManager::__updateCheckInterval) =
       0x40f5180000000000;
  puVar1 = (undefined8 *)(unaff_x20 + _TtC9NotchNook14SparkleManager::__userAgentString);
  *puVar1 = 0;
  puVar1[1] = 0xe000000000000000;
  Observation::ObservationRegistrar::init();
  puVar8 = &DAT_100616150;
  puVar6 = puVar8;
  _swift_getKeyPath(&DAT_100616150);
  puVar7 = puVar6;
  FUN_100056644();
  Observation::ObservationRegistrar::_withMutation
            (&stack0xffffffffffffffa8,puVar6,FUN_100082634,auStack_80,
             PTR___type_metadata_for____1007028d0 + 8,puVar7);
  _swift_release(puVar6);
  _swift_getKeyPath(&DAT_100616150);
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffffa8,puVar8,puVar7);
  _swift_release(puVar8);
  if ((*(ID *)(unaff_x20 + 0x10) != 0) &&
     (IVar4 = _objc_msgSend(*(ID *)(unaff_x20 + 0x10),"updater"), IVar4 != 0)) {
    FUN_100080ad8();
    FUN_1000811e4(IVar4);
  }
  return;
}

