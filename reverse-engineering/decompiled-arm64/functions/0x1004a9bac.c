// rea decompile_all
// name: FUN_1004a9bac
// address: 0x1004a9bac
// body: available
// range: 0x1004a9bac-0x1004a9c9f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004a9c84 to 0x10059d9e4 _swift_unknownObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1004a9bac(ID param_1)

{
  long lVar1;
  char *pcVar2;
  undefined8 uVar3;
  void *pvVar4;
  undefined8 uVar5;
  long unaff_x20;
  String SVar6;
  
  lVar1 = unaff_x20 + _TtC8Settings30ToolbarItemStyleViewController::delegate;
  _swift_unknownObjectWeakLoadStrong();
  if (lVar1 != 0) {
    _objc_msgSend(param_1,"itemIdentifier");
    SVar6 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
    pvVar4 = SVar6.bridgeObject;
    pcVar2 = SVar6.str;
    uVar5 = *(undefined8 *)(lVar1 + _TtC8Settings25SettingsTabViewController::panes);
    _swift_bridgeObjectRetain(pvVar4);
    uVar3 = uVar5;
    _swift_bridgeObjectRetain(uVar5);
    FUN_1004a9530();
    _swift_bridgeObjectRelease(uVar5);
    _swift_bridgeObjectRelease(pvVar4);
    uVar5 = 0;
    if (((ulong)pcVar2 & 1) == 0) {
      uVar5 = uVar3;
    }
    FUN_1004a6480(uVar5,1);
    _swift_bridgeObjectRelease(pvVar4);
    _swift_unknownObjectRelease(lVar1);
    return;
  }
  return;
}

