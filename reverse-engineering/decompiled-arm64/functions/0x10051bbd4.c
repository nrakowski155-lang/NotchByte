// rea decompile_all
// name: FUN_10051bbd4
// address: 0x10051bbd4
// body: available
// range: 0x10051bbd4-0x10051bd5f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10051bd5c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

ID FUN_10051bbd4(URL param_1,undefined8 param_2,undefined *param_3)

{
  NSURL *pNVar1;
  URL UVar2;
  URL UVar3;
  ID IVar4;
  ID unaff_x20;
  long lVar5;
  NSURL *pNVar6;
  undefined8 local_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  pNVar1 = Foundation::URL::_bridgeToObjectiveC(param_1);
  UVar2 = Foundation::URL::typeMetadataAccessor();
  lVar5 = *(long *)(UVar2.unknown + -8);
  UVar3.unknown = param_3;
  (**(code **)(lVar5 + 0x30))(param_3,1,UVar2.unknown);
  pNVar6 = (NSURL *)0x0;
  if ((int)UVar3.unknown != 1) {
    pNVar6 = Foundation::URL::_bridgeToObjectiveC(UVar3);
    (**(code **)(lVar5 + 8))(param_3,UVar2.unknown);
  }
  _objc_allocWithZone();
  local_70 = 0;
  IVar4 = _objc_msgSend(unaff_x20,"initWithContentsOfMarkdownFileAtURL:options:baseURL:error:",
                        pNVar1,param_2,pNVar6,&local_70);
  if (IVar4 == 0) {
    Foundation::__convertNSErrorToError();
    _swift_willThrow(0);
    (**(code **)(lVar5 + 8))(param_1.unknown,UVar2.unknown);
  }
  else {
    (**(code **)(lVar5 + 8))(param_1.unknown,UVar2.unknown);
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
    return IVar4;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

