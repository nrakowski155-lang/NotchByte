// rea decompile_all
// name: FUN_1001bd98c
// address: 0x1001bd98c
// body: available
// range: 0x1001bd98c-0x1001bdab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001bda64 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1001bd98c(void)

{
  code *pcVar1;
  ID IVar2;
  ID unaff_x20;
  String SVar3;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_1006fe318;
  local_48 = 0;
  uStack_40 = 0;
  local_58 = 0;
  uStack_50 = 0;
  IVar2 = NSColorSpace::deviceRGBColorSpace((ID)&_OBJC_CLASS___NSColorSpace,"deviceRGBColorSpace");
  IVar2 = _objc_msgSend(unaff_x20,"colorUsingColorSpace:",IVar2);
  if (IVar2 == 0) {
    SVar3.bridgeObject = (void *)0x2;
    SVar3.str = (char *)0xb;
    Swift::_assertionFailure
              ((StaticString)0x1005a93e0,SVar3,(StaticString)0xd000000000000020,0x80000001005a91c0,
               0x5a91b0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1001bdab4);
    (*pcVar1)();
  }
  _objc_msgSend(IVar2,"getRed:green:blue:alpha:",&uStack_40,&local_48,&uStack_50,&local_58);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uStack_40,local_48,uStack_50,local_58,0);
}

