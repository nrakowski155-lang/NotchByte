// rea decompile_all
// name: FUN_1004e9900
// address: 0x1004e9900
// body: available
// range: 0x1004e9900-0x1004e9a2f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004e9a2c to 0x10059d348 _objc_msgSend (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1004e9900(ID param_1)

{
  byte bVar1;
  Calendar CVar2;
  NSCalendar *pNVar3;
  byte *unaff_x20;
  
  CVar2.unknown = (undefined *)0x0;
  FUN_1004e9420();
  pNVar3 = Foundation::Calendar::_bridgeToObjectiveC(CVar2);
  _objc_msgSend(param_1,"setCalendar:",pNVar3);
  if (*unaff_x20 != 2) {
    _objc_msgSend(param_1,"setAllowsFractionalUnits:",(ulong)(*unaff_x20 & 1));
  }
  if ((unaff_x20[0x10] & 1) == 0) {
    _objc_msgSend(param_1,"setAllowedUnits:",*(undefined8 *)(unaff_x20 + 8));
  }
  if (unaff_x20[0x11] == 2) {
    bVar1 = unaff_x20[0x20];
  }
  else {
    _objc_msgSend(param_1,"setCollapsesLargestUnit:",(ulong)(unaff_x20[0x11] & 1));
    bVar1 = unaff_x20[0x20];
  }
  if ((bVar1 & 1) == 0) {
    _objc_msgSend(param_1,"setMaximumUnitCount:",*(undefined8 *)(unaff_x20 + 0x18));
    bVar1 = unaff_x20[0x30];
  }
  else {
    bVar1 = unaff_x20[0x30];
  }
  if ((bVar1 & 1) == 0) {
    _objc_msgSend(param_1,"setZeroFormattingBehavior:",*(undefined8 *)(unaff_x20 + 0x28));
    bVar1 = unaff_x20[0x40];
  }
  else {
    bVar1 = unaff_x20[0x40];
  }
  if ((bVar1 & 1) == 0) {
    _objc_msgSend(param_1,"setUnitsStyle:",*(undefined8 *)(unaff_x20 + 0x38));
    return;
  }
  return;
}

