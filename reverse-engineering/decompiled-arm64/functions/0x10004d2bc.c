// rea decompile_all
// name: FUN_10004d2bc
// address: 0x10004d2bc
// body: available
// range: 0x10004d2bc-0x10004d34b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

uint FUN_10004d2bc(undefined8 param_1)

{
  long lVar1;
  code *pcVar2;
  long unaff_x20;
  undefined8 uVar3;
  
  if (*(long *)(unaff_x20 + _TtCV9NotchNook12FileDropView12DropAreaView::dropDelegate) != 0) {
    lVar1 = *(long *)(unaff_x20 + _TtCV9NotchNook12FileDropView12DropAreaView::dropDelegate) +
            _TtCV9NotchNook12FileDropView11Coordinator::parent;
    pcVar2 = *(code **)(lVar1 + 0x20);
    if (pcVar2 != (code *)0x0) {
      uVar3 = *(undefined8 *)(lVar1 + 0x28);
      FUN_100009df4(pcVar2,uVar3);
      (*pcVar2)(param_1);
      FUN_100009ecc(pcVar2,uVar3);
      return (uint)param_1 & 1;
    }
  }
  return 0;
}

