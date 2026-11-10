// rea decompile_all
// name: FUN_10057a34c
// address: 0x10057a34c
// body: available
// range: 0x10057a34c-0x10057a3d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10057a3d0 to 0x10059d348 _objc_msgSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10057a34c(void)

{
  long lVar1;
  ID IVar2;
  undefined8 uVar3;
  long unaff_x20;
  
  lVar1 = 0;
  FUN_10057a084();
  IVar2 = _objc_msgSend(*(ID *)(unaff_x20 + *(int *)(lVar1 + 0x28)),"documentView");
  if (IVar2 != 0) {
    uVar3 = 0;
    FUN_10057d578(0);
    _swift_dynamicCastClass(IVar2,uVar3);
    if (IVar2 != 0) {
      return;
    }
  }
  IVar2 = 0;
  FUN_10057d578();
  _swift_getObjCClassFromMetadata();
  _objc_allocWithZone();
  _objc_msgSend(IVar2,"init");
  return;
}

