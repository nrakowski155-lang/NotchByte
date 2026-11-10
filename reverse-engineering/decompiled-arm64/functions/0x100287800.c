// rea decompile_all
// name: FUN_100287800
// address: 0x100287800
// body: available
// range: 0x100287800-0x100287887 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100287884 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined1  [16] FUN_100287800(Data param_1)

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined1 auVar3 [16];
  undefined8 local_40;
  long local_38;
  
  puVar2 = &local_40;
  local_38 = *(long *)PTR____stack_chk_guard_1006fe318;
  local_40 = 0;
  _SecKeyCopyExternalRepresentation(param_1.unknown,&local_40);
  if (param_1.unknown == (undefined *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100287884);
    (*pcVar1)();
  }
  auVar3._0_8_ = Foundation::Data::__unconditionallyBridgeFromObjectiveC(param_1);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_38) {
    auVar3._8_8_ = puVar2;
    return auVar3;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(0);
}

