// rea decompile_all
// name: FUN_1004a756c
// address: 0x1004a756c
// body: available
// range: 0x1004a756c-0x1004a766f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ID FUN_1004a756c(undefined8 param_1,long param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined *puVar2;
  NSString *pNVar3;
  ID IVar4;
  long unaff_x20;
  
  _swift_getObjectType();
  puVar1 = (undefined8 *)(unaff_x20 + _TtC8Settings25SettingsTabViewController::activeTab);
  *puVar1 = 0;
  *(undefined1 *)(puVar1 + 1) = 1;
  puVar2 = PTR___swiftEmptyArrayStorage_1007028e8;
  *(undefined **)(unaff_x20 + _TtC8Settings25SettingsTabViewController::panes) =
       PTR___swiftEmptyArrayStorage_1007028e8;
  *(undefined1 *)(unaff_x20 + _TtC8Settings25SettingsTabViewController::style) = 2;
  puVar1 = (undefined8 *)
           (unaff_x20 + _TtC8Settings25SettingsTabViewController::settingsStyleController);
  *puVar1 = 0;
  puVar1[1] = 0;
  *(undefined1 *)(unaff_x20 + _TtC8Settings25SettingsTabViewController::isAnimated) = 1;
  *(undefined **)(unaff_x20 + _TtC8Settings25SettingsTabViewController::activeChildViewConstraints)
       = puVar2;
  if (param_2 == 0) {
    pNVar3 = (NSString *)0x0;
  }
  else {
    pNVar3 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
    _swift_bridgeObjectRelease(param_2);
  }
  IVar4 = _objc_msgSendSuper2((objc_super *)&stack0xffffffffffffffb0,"initWithNibName:bundle:",
                              pNVar3,param_3);
  return IVar4;
}

