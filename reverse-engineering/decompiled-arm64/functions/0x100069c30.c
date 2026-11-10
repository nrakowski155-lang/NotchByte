// rea decompile_all
// name: FUN_100069c30
// address: 0x100069c30
// body: available
// range: 0x100069c30-0x100069de7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100069c30(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  long lVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  undefined *puVar7;
  undefined **ppuVar8;
  undefined8 uVar9;
  long local_80;
  undefined8 uStack_78;
  undefined *local_58;
  undefined *local_48;
  
  if (DAT_100759d18 != -1) {
    _swift_once(&DAT_100759d18,FUN_1001acd3c);
  }
  lVar4 = DAT_100782d20;
  puVar5 = &DAT_100614f70;
  _swift_getKeyPath(&DAT_100614f70);
  local_80 = lVar4;
  puVar6 = &DAT_100761470;
  FUN_100002a04(&DAT_100761470,FUN_1001ae904,&TargetProtocolConformanceDescriptor_1006250f8);
  _swift_retain(lVar4);
  Observation::ObservationRegistrar::_access(&local_80,puVar5,puVar6);
  _swift_release(puVar5);
  puVar7 = (undefined *)_objc_msgSend(*(ID *)(lVar4 + 0x30),"calendarsForEntityType:",0);
  FUN_10006a454(0);
  (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
  _swift_release(lVar4);
  uStack_78 = param_1[5];
  local_80 = param_1[4];
  puVar5 = &DAT_100761798;
  local_48 = puVar7;
  FUN_1000025c4(&DAT_100761798);
  ppuVar8 = &local_48;
  SwiftUI::State::set_wrappedValue((State *)&local_80,ppuVar8,puVar5);
  uVar1 = *param_1;
  uVar2 = param_1[1];
  uVar9 = param_1[2];
  uVar3 = *(undefined1 *)(param_1 + 3);
  FUN_10006a498();
  FUN_10049b258(&local_80,uVar1,uVar2,uVar9,uVar3,&DAT_100712620,ppuVar8);
  puVar5 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (local_58 != (undefined *)0x0) {
    puVar5 = local_58;
  }
  puVar7 = puVar5;
  FUN_10016cdbc();
  _swift_bridgeObjectRelease(puVar5);
  uStack_78 = param_1[7];
  local_80 = param_1[6];
  puVar5 = &DAT_1007617a8;
  local_48 = puVar7;
  FUN_1000025c4(&DAT_1007617a8);
  SwiftUI::State::set_wrappedValue((State *)&local_80,&local_48,puVar5);
  return;
}

