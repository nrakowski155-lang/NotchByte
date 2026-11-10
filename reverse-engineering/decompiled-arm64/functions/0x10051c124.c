// rea decompile_all
// name: FUN_10051c124
// address: 0x10051c124
// body: available
// range: 0x10051c124-0x10051c277 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10051c274 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

ID FUN_10051c124(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined *param_4)

{
  NSString *pNVar1;
  URL UVar2;
  URL UVar3;
  ID IVar4;
  ID unaff_x20;
  NSURL *pNVar5;
  long lVar6;
  undefined8 local_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  pNVar1 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(param_2);
  UVar2 = Foundation::URL::typeMetadataAccessor();
  lVar6 = *(long *)(UVar2.unknown + -8);
  UVar3.unknown = param_4;
  (**(code **)(lVar6 + 0x30))(param_4,1,UVar2.unknown);
  pNVar5 = (NSURL *)0x0;
  if ((int)UVar3.unknown != 1) {
    pNVar5 = Foundation::URL::_bridgeToObjectiveC(UVar3);
    (**(code **)(lVar6 + 8))(param_4,UVar2.unknown);
  }
  _objc_allocWithZone();
  local_60 = 0;
  IVar4 = _objc_msgSend(unaff_x20,"initWithMarkdownString:options:baseURL:error:",pNVar1,param_3,
                        pNVar5,&local_60);
  if (IVar4 == 0) {
    Foundation::__convertNSErrorToError();
    _swift_willThrow(0);
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(0);
  }
  return IVar4;
}

