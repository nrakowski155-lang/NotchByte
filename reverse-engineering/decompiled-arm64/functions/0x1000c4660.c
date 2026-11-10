// rea decompile_all
// name: FUN_1000c4660
// address: 0x1000c4660
// body: available
// range: 0x1000c4660-0x1000c47a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000c47a0 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_1000c4660(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  NSString *pNVar1;
  ID IVar2;
  undefined8 *puVar3;
  ID unaff_x20;
  undefined8 local_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_1006fe318;
  pNVar1 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  IVar2 = _objc_msgSend(unaff_x20,"eventWithIdentifier:",pNVar1);
  puVar3 = (undefined8 *)0x0;
  if (IVar2 == 0) {
    FUN_1000c47a4();
    _swift_allocError(&DAT_100713188,puVar3,0,0);
    *puVar3 = 1;
    *(undefined1 *)(puVar3 + 1) = 0x80;
    _swift_willThrow();
  }
  else {
    local_50 = 0;
    IVar2 = _objc_msgSend(unaff_x20,"removeEvent:span:commit:error:",IVar2,param_3,1,&local_50);
    if ((IVar2 & 1) == 0) {
      Foundation::__convertNSErrorToError();
      _swift_willThrow(0);
    }
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

