// rea decompile_all
// name: FUN_10054f2f0
// address: 0x10054f2f0
// body: available
// range: 0x10054f2f0-0x10054f3fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10054f3f8 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined1  [16] FUN_10054f2f0(undefined8 param_1,char *param_2)

{
  Data DVar1;
  Data DVar2;
  char *pcVar3;
  undefined1 auVar4 [16];
  undefined *local_50;
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_1006fe318;
  FUN_100596090(param_1,*(undefined8 *)(param_2 + 8));
  local_50 = (undefined *)0x0;
  pcVar3 = "archivedDataWithRootObject:requiringSecureCoding:error:";
  DVar1.unknown =
       (undefined *)
       _objc_msgSend(&_OBJC_CLASS___NSKeyedArchiver,
                     "archivedDataWithRootObject:requiringSecureCoding:error:",param_1,0,&local_50);
  DVar2.unknown = local_50;
  if (DVar1.unknown == (undefined *)0x0) {
    Foundation::__convertNSErrorToError();
    _swift_willThrow(0);
  }
  else {
    DVar2 = Foundation::Data::__unconditionallyBridgeFromObjectiveC(DVar1);
    param_2 = pcVar3;
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_48) {
    auVar4._8_8_ = param_2;
    auVar4._0_8_ = DVar2.unknown;
    return auVar4;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

