// rea decompile_all
// name: FUN_10004d140
// address: 0x10004d140
// body: available
// range: 0x10004d140-0x10004d26b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined8 FUN_10004d140(double param_1,double param_2,double param_3,double param_4,ID param_5)

{
  long lVar1;
  ID self;
  ID unaff_x20;
  undefined8 uVar2;
  code *pcVar3;
  double dVar4;
  
  _objc_msgSend(param_5,"draggingLocation");
  self = _objc_msgSend(unaff_x20,"window");
  if (self == 0) {
    param_4 = 0.0;
    dVar4 = 0.0;
  }
  else {
    _objc_msgSend(self,"frame");
    dVar4 = param_3;
  }
  _objc_msgSend(unaff_x20,"bounds");
  _objc_msgSend(unaff_x20,"convertRect:toView:",0);
  if (*(long *)(unaff_x20 + _TtCV9NotchNook12FileDropView12DropAreaView::dropDelegate) != 0) {
    lVar1 = *(long *)(unaff_x20 + _TtCV9NotchNook12FileDropView12DropAreaView::dropDelegate) +
            _TtCV9NotchNook12FileDropView11Coordinator::parent;
    pcVar3 = *(code **)(lVar1 + 0x10);
    if (pcVar3 != (code *)0x0) {
      uVar2 = *(undefined8 *)(lVar1 + 0x18);
      FUN_100009df4(pcVar3,uVar2);
      (*pcVar3)(param_1 + (dVar4 - param_3) * -0.5,ABS(param_2 - param_4),param_5);
      FUN_100009ecc(pcVar3,uVar2);
    }
  }
  return 1;
}

