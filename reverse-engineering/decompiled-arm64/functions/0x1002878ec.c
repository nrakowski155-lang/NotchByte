// rea decompile_all
// name: FUN_1002878ec
// address: 0x1002878ec
// body: available
// range: 0x1002878ec-0x1002879b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002879b0 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined1  [16] FUN_1002878ec(Data param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  Data DVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined8 local_50;
  long local_48;
  
  puVar3 = &local_50;
  local_48 = *(long *)PTR____stack_chk_guard_1006fe318;
  local_50 = 0;
  _SecKeyCopyExternalRepresentation(param_1.unknown,&local_50);
  if (param_1.unknown == (undefined *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1002879b0);
    (*pcVar1)();
  }
  DVar2 = Foundation::Data::__unconditionallyBridgeFromObjectiveC(param_1);
  uVar4 = param_3;
  FUN_1002906ac(param_2,param_3,DVar2.unknown,puVar3);
  _swift_bridgeObjectRelease(param_3);
  FUN_1000863a4(DVar2.unknown,puVar3);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_48) {
    auVar5._8_8_ = uVar4;
    auVar5._0_8_ = param_2;
    return auVar5;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

