// rea decompile_all
// name: FUN_10050f9c0
// address: 0x10050f9c0
// body: available
// range: 0x10050f9c0-0x10050fbcf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10050fbc8 to 0x10059d390 _objc_retainAutoreleasedReturnValue (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10050fbcc to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ID FUN_10050f9c0(double param_1,long param_2)

{
  undefined8 uVar1;
  long lVar2;
  ID IVar3;
  ID IVar4;
  double local_b8;
  double local_b0;
  double local_a8;
  double local_a0;
  double local_98;
  double dStack_90;
  double local_88;
  double dStack_80;
  long local_78;
  
  local_78 = *(long *)PTR____stack_chk_guard_1006fe318;
  local_88 = 0.0;
  dStack_80 = 0.0;
  local_98 = 0.0;
  dStack_90 = 0.0;
  local_a8 = 0.0;
  local_a0 = 0.0;
  local_b8 = 0.0;
  local_b0 = 0.0;
  IVar4 = *(ID *)(param_2 + 0x28);
  IVar3 = NSColorSpace::sRGBColorSpace((ID)&_OBJC_CLASS___NSColorSpace,"sRGBColorSpace");
  IVar3 = _objc_msgSend(IVar4,"colorUsingColorSpace:",IVar3);
  if (IVar3 != 0) {
    _objc_msgSend(IVar3,"getRed:green:blue:alpha:",&dStack_80,&local_88,&dStack_90,&local_98);
  }
  IVar4 = *(ID *)(param_2 + 0x30);
  IVar3 = NSColorSpace::sRGBColorSpace((ID)&_OBJC_CLASS___NSColorSpace,"sRGBColorSpace");
  IVar3 = _objc_msgSend(IVar4,"colorUsingColorSpace:",IVar3);
  if (IVar3 != 0) {
    _objc_msgSend(IVar3,"getRed:green:blue:alpha:",&local_a0,&local_a8,&local_b0,&local_b8);
  }
  uVar1 = *(undefined8 *)(param_2 + 0x18);
  lVar2 = *(long *)(param_2 + 0x20);
  FUN_10003655c(param_2,uVar1);
  (**(code **)(lVar2 + 8))(param_1,uVar1,lVar2);
  IVar3 = NSColor::colorWithRed_green_blue_alpha_
                    ((ID)&_OBJC_CLASS___NSColor,"colorWithRed:green:blue:alpha:",
                     dStack_80 + param_1 * (local_a0 - dStack_80),
                     local_88 + param_1 * (local_a8 - local_88),
                     dStack_90 + param_1 * (local_b0 - dStack_90),
                     local_98 + param_1 * (local_b8 - local_98));
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_78) {
    return IVar3;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

