// rea decompile_all
// name: FUN_1001a8a80
// address: 0x1001a8a80
// body: available
// range: 0x1001a8a80-0x1001a8bc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001a8bc0 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ID FUN_1001a8a80(double param_1)

{
  ID IVar1;
  ID unaff_x20;
  double dVar2;
  undefined8 local_78;
  double local_70;
  undefined8 local_68;
  undefined8 local_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  IVar1 = NSColorSpace::deviceRGBColorSpace((ID)&_OBJC_CLASS___NSColorSpace,"deviceRGBColorSpace");
  IVar1 = _objc_msgSend(unaff_x20,"colorUsingColorSpace:",IVar1);
  if (IVar1 == 0) {
    IVar1 = 0;
  }
  else {
    local_68 = 0;
    local_60 = 0;
    local_78 = 0;
    local_70 = 0.0;
    _objc_msgSend(IVar1,"getHue:saturation:brightness:alpha:",&local_60,&local_68,&local_70,
                  &local_78);
    dVar2 = 1.0;
    if (local_70 + param_1 <= 1.0) {
      dVar2 = local_70 + param_1;
    }
    IVar1 = NSColor::colorWithHue_saturation_brightness_alpha_
                      ((ID)&_OBJC_CLASS___NSColor,"colorWithHue:saturation:brightness:alpha:",
                       local_60,local_68,dVar2,local_78);
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_58) {
    return IVar1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(0);
}

