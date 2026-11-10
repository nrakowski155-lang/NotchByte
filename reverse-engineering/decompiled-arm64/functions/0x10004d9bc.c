// rea decompile_all
// name: FUN_10004d9bc
// address: 0x10004d9bc
// body: available
// range: 0x10004d9bc-0x10004da2b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ID FUN_10004d9bc(ID param_1)

{
  ID IVar1;
  NSViewRepresentableContext NVar2;
  undefined8 local_28;
  
  FUN_10004d4e0();
  _swift_getObjCClassFromMetadata();
  _objc_allocWithZone();
  IVar1 = _objc_msgSend(param_1,"init");
  NVar2.unknown = &DAT_100760c30;
  FUN_1000025c4();
  SwiftUI::NSViewRepresentableContext::_get_coordinator(NVar2);
  *(undefined8 *)(IVar1 + _TtCV9NotchNook12FileDropView12DropAreaView::dropDelegate) = local_28;
  return IVar1;
}

