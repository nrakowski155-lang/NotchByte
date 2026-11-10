// rea decompile_all
// name: _TtC8Settings24SettingsWindowController::supplementalTargetForAction:sender:
// address: 0x1004a8cc8
// body: available
// range: 0x1004a8cc8-0x1004a8ddb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004a8dd8 to 0x10059d318 _objc_autoreleaseReturnValue (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_autoreleaseReturnValue replaced with injection: _objc_retain_fixup */
/* Function Stack Size: 0x20 bytes */

ID _TtC8Settings24SettingsWindowController::supplementalTargetForAction_sender_
             (ID param_1,SEL param_2,SEL param_3,ID param_4)

{
  undefined1 *puVar1;
  ID IVar2;
  ID IVar3;
  long lVar4;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [24];
  long local_48;
  
  if (param_4 == 0) {
    uStack_78 = 0;
    local_80 = 0;
    uStack_68 = 0;
    uStack_70 = 0;
  }
  else {
    _swift_unknownObjectRetain(param_4);
    Swift::__bridgeAnyObjectToAny();
    _swift_unknownObjectRelease(param_4);
  }
  FUN_1004a87f8(auStack_60,param_3,&local_80);
  FUN_1004a967c(&local_80);
  if (local_48 == 0) {
    IVar2 = 0;
  }
  else {
    puVar1 = auStack_60;
    FUN_10003655c(puVar1,local_48);
    lVar4 = *(long *)(local_48 + -8);
    IVar3 = (long)&local_80 - (*(long *)(lVar4 + 0x40) + 0xfU & 0xfffffffffffffff0);
    (**(code **)(lVar4 + 0x10))(IVar3,puVar1,local_48);
    IVar2 = IVar3;
    Swift::__bridgeAnythingToObjectiveC(IVar3,local_48);
    (**(code **)(lVar4 + 8))(IVar3,local_48);
    FUN_100009f08(auStack_60);
  }
  return IVar2;
}

