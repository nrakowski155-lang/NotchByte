// rea decompile_all
// name: FUN_1004a7838
// address: 0x1004a7838
// body: available
// range: 0x1004a7838-0x1004a790f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004a790c to 0x10059d318 _objc_autoreleaseReturnValue (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */

ID FUN_1004a7838(ID param_1,SEL param_2,ID param_3)

{
  undefined *puVar1;
  NSArray *pNVar2;
  undefined *puVar3;
  long lVar4;
  code *pcVar5;
  
  puVar3 = *(undefined **)
            (param_1 + _TtC8Settings25SettingsTabViewController::settingsStyleController);
  puVar1 = PTR___swiftEmptyArrayStorage_1007028e8;
  if (puVar3 != (undefined *)0x0) {
    lVar4 = ((undefined8 *)
            (param_1 + _TtC8Settings25SettingsTabViewController::settingsStyleController))[1];
    puVar1 = puVar3;
    _swift_getObjectType(puVar3);
    pcVar5 = *(code **)(lVar4 + 0x28);
    _swift_unknownObjectRetain(puVar3);
    (*pcVar5)(puVar1,lVar4);
    _swift_unknownObjectRelease(puVar3);
  }
  FUN_1004a1c6c(0);
  pNVar2 = (extension_Foundation)::Swift::Array<undefined>::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(puVar1);
  return (ID)pNVar2;
}

