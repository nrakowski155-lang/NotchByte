// rea decompile_all
// name: FUN_1004a7ea0
// address: 0x1004a7ea0
// body: available
// range: 0x1004a7ea0-0x1004a7f6f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004a7f6c to 0x10059d18c _free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1004a7ea0(undefined8 *param_1,ulong param_2)

{
  ID IVar1;
  ulong uVar2;
  void *pvVar3;
  
  pvVar3 = (void *)*param_1;
  _swift_endAccess(pvVar3);
  if ((((param_2 & 1) == 0) &&
      (IVar1 = _objc_msgSend(*(ID *)((long)pvVar3 + 0x18),"window"), IVar1 != 0)) &&
     (IVar1 = _objc_msgSend(IVar1,"toolbar"), IVar1 != 0)) {
    if (*(char *)(*(long *)((long)pvVar3 + 0x18) + *(long *)((long)pvVar3 + 0x20)) == '\x01') {
      uVar2 = (ulong)(1 < *(ulong *)(*(long *)(*(long *)(*(long *)((long)pvVar3 + 0x18) +
                                                        _TtC8Settings24SettingsWindowController::
                                                        tabViewController) +
                                              _TtC8Settings25SettingsTabViewController::panes) +
                                    0x10));
    }
    else {
      uVar2 = 1;
    }
    _objc_msgSend(IVar1,"setVisible:",uVar2);
  }
  _free(pvVar3);
  return;
}

