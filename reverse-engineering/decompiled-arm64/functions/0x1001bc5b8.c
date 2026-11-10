// rea decompile_all
// name: FUN_1001bc5b8
// address: 0x1001bc5b8
// body: available
// range: 0x1001bc5b8-0x1001bc6ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001bc6ec to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_1001bc5b8(void)

{
  ID IVar1;
  ID IVar2;
  ID unaff_x20;
  undefined8 uVar3;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  local_68 = 0;
  uStack_60 = 0;
  local_70 = 0;
  IVar1 = NSColor::blackColor((ID)&_OBJC_CLASS___NSColor,"blackColor");
  IVar1 = _objc_msgSend(unaff_x20,"isEqual:",IVar1);
  IVar2 = 0;
  uVar3 = 0;
  if ((IVar1 & 1) == 0) {
    IVar1 = NSColor::whiteColor((ID)&_OBJC_CLASS___NSColor,"whiteColor");
    IVar1 = _objc_msgSend(unaff_x20,"isEqual:",IVar1);
    IVar2 = 0;
    if ((IVar1 & 1) == 0) {
      IVar2 = _objc_msgSend(unaff_x20,"getHue:saturation:brightness:alpha:",&uStack_60,&local_68,
                            &local_70,0);
      uVar3 = uStack_60;
    }
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(IVar2);
  }
  return uVar3;
}

