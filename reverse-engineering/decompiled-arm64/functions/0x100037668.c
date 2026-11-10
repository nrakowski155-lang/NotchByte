// rea decompile_all
// name: FUN_100037668
// address: 0x100037668
// body: available
// range: 0x100037668-0x10003787b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100037668(void)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar4;
  undefined *puVar5;
  code *pcVar6;
  String SVar7;
  undefined1 auStack_b0 [16];
  NSDictionary *pNVar3;
  
  puVar4 = &DAT_10075ff58;
  FUN_1000025c4();
  _swift_initStackObject();
  *(undefined8 *)(puVar4 + 0x18) = 2;
  *(undefined8 *)(puVar4 + 0x10) = 1;
  SVar7 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  *(String *)(puVar4 + 0x20) = SVar7;
  puVar4[0x30] = 0;
  puVar2 = puVar4;
  FUN_1001b944c(puVar4);
  _swift_setDeallocating(puVar4);
  FUN_100037e18((String *)(puVar4 + 0x20));
  pNVar3 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
  iVar1 = (int)pNVar3;
  _swift_bridgeObjectRelease(puVar2);
  _AXIsProcessTrustedWithOptions();
  puVar4 = (undefined *)0x0;
  if (iVar1 == 0) {
    puVar4 = PTR___swiftEmptyArrayStorage_1007028e8;
    FUN_1001b9374();
    puVar2 = &DAT_100613060;
    _swift_getKeyPath(&DAT_100613060);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    puVar5 = &DAT_10075ff68;
    FUN_100002a04(&DAT_10075ff68,FUN_100037cfc,&TargetProtocolConformanceDescriptor_100613044);
    pcVar6 = FUN_100038810;
  }
  else {
    FUN_100038558();
    puVar2 = &DAT_100613060;
    _swift_getKeyPath(&DAT_100613060);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    puVar5 = &DAT_10075ff68;
    FUN_100002a04(&DAT_10075ff68,FUN_100037cfc,&TargetProtocolConformanceDescriptor_100613044);
    pcVar6 = FUN_1000387bc;
  }
  Observation::ObservationRegistrar::_withMutation
            (&stack0xffffffffffffff80,puVar2,pcVar6,auStack_b0,
             PTR___type_metadata_for____1007028d0 + 8,puVar5);
  _swift_release(puVar2);
  _swift_bridgeObjectRelease(puVar4);
  return;
}

