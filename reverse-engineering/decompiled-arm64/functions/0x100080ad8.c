// rea decompile_all
// name: FUN_100080ad8
// address: 0x100080ad8
// body: available
// range: 0x100080ad8-0x1000811e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100080ad8(undefined8 param_1,ID param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined *puVar3;
  undefined *puVar4;
  URL UVar5;
  URL UVar6;
  ID IVar7;
  Dictionary<undefined,undefined> DVar8;
  Date DVar9;
  Date DVar10;
  long extraout_x8;
  long extraout_x8_00;
  long unaff_x20;
  undefined1 *puVar11;
  long lVar12;
  String SVar13;
  undefined1 auStack_120 [16];
  long lStack_110;
  String SStack_108;
  ID IStack_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_b0 [16];
  
  puVar3 = &DAT_10075f908;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  puVar11 = auStack_f0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_100765be0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar12 = (long)puVar11 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  _objc_msgSend(param_2,"automaticallyChecksForUpdates");
  puVar3 = &DAT_1006165f0;
  _swift_getKeyPath(&DAT_1006165f0);
  puVar4 = puVar3;
  FUN_100056644();
  puVar1 = PTR___type_metadata_for____1007028d0;
  Observation::ObservationRegistrar::_withMutation
            (&stack0xffffffffffffff70,puVar3,FUN_1000835d4,auStack_b0,
             PTR___type_metadata_for____1007028d0 + 8,puVar4);
  _swift_release(puVar3);
  _objc_msgSend(param_2,"automaticallyDownloadsUpdates");
  puVar3 = &DAT_1006165c8;
  _swift_getKeyPath(&DAT_1006165c8);
  Observation::ObservationRegistrar::_withMutation
            (&stack0xffffffffffffff70,puVar3,FUN_1000835c0,auStack_d0,puVar1 + 8,puVar4);
  _swift_release(puVar3);
  _objc_msgSend(param_2,"canCheckForUpdates");
  puVar3 = &DAT_1006165a0;
  _swift_getKeyPath(&DAT_1006165a0);
  Observation::ObservationRegistrar::_withMutation
            (&stack0xffffffffffffff70,puVar3,FUN_1000835ac,auStack_f0,puVar1 + 8,puVar4);
  _swift_release(puVar3);
  UVar5.unknown = (undefined *)_objc_msgSend(param_2,"feedURL");
  if (UVar5.unknown != (undefined *)0x0) {
    Foundation::URL::__unconditionallyBridgeFromObjectiveC(UVar5);
  }
  UVar6 = Foundation::URL::typeMetadataAccessor();
  (**(code **)(*(long *)(UVar6.unknown + -8) + 0x38))
            (lVar12,UVar5.unknown == (undefined *)0x0,1,UVar6.unknown);
  lVar2 = _TtC9NotchNook14SparkleManager::_feedURL;
  _swift_beginAccess(unaff_x20 + _TtC9NotchNook14SparkleManager::_feedURL,&stack0xffffffffffffff70,
                     0x21,0);
  FUN_100083430(lVar12,unaff_x20 + lVar2);
  _swift_endAccess(&stack0xffffffffffffff70);
  IVar7 = _objc_msgSend(param_2,"hostBundle");
  *(ID *)(unaff_x20 + _TtC9NotchNook14SparkleManager::_hostBundle) = IVar7;
  IVar7 = _objc_msgSend(param_2,"httpHeaders");
  if (IVar7 == 0) {
    DVar8.unknown = (undefined *)0x0;
  }
  else {
    DVar8 = (extension_Foundation)::Swift::Dictionary::__unconditionallyBridgeFromObjectiveC();
  }
  puVar3 = &DAT_100616578;
  _swift_getKeyPath(&DAT_100616578);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  *(long *)(lVar12 + -0x10) = unaff_x20;
  *(undefined **)(lVar12 + -8) = DVar8.unknown;
  Observation::ObservationRegistrar::_withMutation
            (&stack0xffffffffffffff70,puVar3,FUN_100083610,lVar12 + -0x20,
             PTR___type_metadata_for____1007028d0 + 8,puVar4);
  _swift_release(puVar3);
  _swift_bridgeObjectRelease(DVar8.unknown);
  DVar9.unknown = (undefined *)_objc_msgSend(param_2,"lastUpdateCheckDate");
  if (DVar9.unknown != (undefined *)0x0) {
    Foundation::Date::__unconditionallyBridgeFromObjectiveC(DVar9);
  }
  DVar10 = Foundation::Date::typeMetadataAccessor();
  (**(code **)(*(long *)(DVar10.unknown + -8) + 0x38))
            (puVar11,DVar9.unknown == (undefined *)0x0,1,DVar10.unknown);
  puVar3 = &DAT_100616550;
  _swift_getKeyPath(&DAT_100616550);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar1 = PTR___type_metadata_for____1007028d0;
  *(long *)(lVar12 + -0x10) = unaff_x20;
  *(undefined1 **)(lVar12 + -8) = puVar11;
  Observation::ObservationRegistrar::_withMutation
            (&stack0xffffffffffffff70,puVar3,FUN_100083554,lVar12 + -0x20,
             PTR___type_metadata_for____1007028d0 + 8,puVar4);
  _swift_release(puVar3);
  FUN_100009a38(puVar11,&DAT_10075f908);
  IVar7 = _objc_msgSend(param_2,"sendsSystemProfile");
  puVar3 = &DAT_100616528;
  _swift_getKeyPath(&DAT_100616528);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  *(long *)(lVar12 + -0x10) = unaff_x20;
  *(char *)(lVar12 + -8) = (char)IVar7;
  Observation::ObservationRegistrar::_withMutation
            (&stack0xffffffffffffff70,puVar3,FUN_100083584,lVar12 + -0x20,puVar1 + 8,puVar4);
  _swift_release(puVar3);
  IVar7 = _objc_msgSend(param_2,"sessionInProgress");
  puVar3 = &DAT_100616500;
  _swift_getKeyPath(&DAT_100616500);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  *(long *)(lVar12 + -0x10) = unaff_x20;
  *(char *)(lVar12 + -8) = (char)IVar7;
  Observation::ObservationRegistrar::_withMutation
            (&stack0xffffffffffffff70,puVar3,FUN_100083570,lVar12 + -0x20,puVar1 + 8,puVar4);
  _swift_release(puVar3);
  IVar7 = _objc_msgSend(param_2,"systemProfileArray");
  FUN_1000025c4(&DAT_100762918);
  (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
  puVar3 = &DAT_1006164d8;
  _swift_getKeyPath(&DAT_1006164d8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  *(long *)(lVar12 + -0x10) = unaff_x20;
  *(ID *)(lVar12 + -8) = IVar7;
  Observation::ObservationRegistrar::_withMutation
            (&stack0xffffffffffffff70,puVar3,FUN_1000835fc,lVar12 + -0x20,puVar1 + 8,puVar4);
  _swift_release(puVar3);
  _swift_bridgeObjectRelease(IVar7);
  _objc_msgSend(param_2,"updateCheckInterval");
  puVar3 = &DAT_1006164b0;
  _swift_getKeyPath(&DAT_1006164b0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  *(long *)(lVar12 + -0x10) = unaff_x20;
  *(undefined8 *)(lVar12 + -8) = param_1;
  Observation::ObservationRegistrar::_withMutation
            (&stack0xffffffffffffff70,puVar3,FUN_100083540,lVar12 + -0x20,puVar1 + 8,puVar4);
  _swift_release(puVar3);
  _objc_msgSend(param_2,"userAgentString");
  SVar13 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  puVar3 = &DAT_100616488;
  _swift_getKeyPath(&DAT_100616488);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  *(long *)(lVar12 + -0x20) = unaff_x20;
  *(String *)(lVar12 + -0x18) = SVar13;
  Observation::ObservationRegistrar::_withMutation
            (&stack0xffffffffffffff70,puVar3,FUN_1000835e8,lVar12 + -0x30,puVar1 + 8,puVar4);
  _swift_release(puVar3);
  _swift_bridgeObjectRelease(SVar13.bridgeObject);
  return;
}

