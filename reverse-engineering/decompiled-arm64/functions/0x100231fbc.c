// rea decompile_all
// name: FUN_100231fbc
// address: 0x100231fbc
// body: available
// range: 0x100231fbc-0x10023204b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100231fbc(undefined8 param_1,long param_2)

{
  NSViewRepresentableContext NVar1;
  double dVar2;
  long local_38;
  
  NVar1.unknown = &DAT_10076eb70;
  FUN_1001be828();
  SwiftUI::NSViewRepresentableContext::_get_coordinator(NVar1);
  dVar2 = *(double *)(param_2 + 0x10);
  if (dVar2 == *(double *)(local_38 + 0x20)) {
    _swift_release();
  }
  else {
    *(double *)(local_38 + 0x20) = dVar2;
    FUN_100233310(dVar2,*(undefined8 *)(local_38 + 0x40));
    _swift_release(local_38);
  }
  return;
}

