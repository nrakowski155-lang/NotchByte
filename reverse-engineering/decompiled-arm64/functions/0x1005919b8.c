// rea decompile_all
// name: FUN_1005919b8
// address: 0x1005919b8
// body: available
// range: 0x1005919b8-0x100591b43 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_1005919b8(undefined8 param_1,long param_2,undefined8 param_3,uint param_4)

{
  code *pcVar1;
  ID IVar2;
  ID unaff_x20;
  
  if ((param_4 & 1) != 0) {
    IVar2 = _objc_msgSend(unaff_x20,"attributedString");
    _objc_msgSend(IVar2,"length");
    IVar2 = _objc_msgSend(unaff_x20,"attributedString");
    _objc_msgSend(IVar2,"length");
    param_2 = 0;
  }
  IVar2 = _objc_msgSend(unaff_x20,"attributedString");
  IVar2 = _objc_msgSend(IVar2,"length");
  if (SBORROW8(IVar2,param_2)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100591b44);
    (*pcVar1)();
  }
  IVar2 = _objc_msgSend(unaff_x20,"textStorage");
  if (IVar2 != 0) {
    _objc_msgSend(IVar2,"beginEditing");
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    FUN_10053dcdc(param_1,FUN_10053dcd0);
    _objc_msgSend(IVar2,"endEditing");
  }
  return 0;
}

