// rea decompile_all
// name: FUN_10028d108
// address: 0x10028d108
// body: available
// range: 0x10028d108-0x10028d1fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10028d1f8 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined1  [16] FUN_10028d108(Data param_1)

{
  code *pcVar1;
  Data DVar2;
  Data DVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined1 *puVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  undefined8 local_50;
  long local_48;
  
  puVar5 = &local_50;
  local_48 = *(long *)PTR____stack_chk_guard_1006fe318;
  local_50 = 0;
  _SecKeyCopyExternalRepresentation(param_1.unknown,&local_50);
  if (param_1.unknown == (undefined *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10028d1f8);
    (*pcVar1)();
  }
  DVar2 = Foundation::Data::__unconditionallyBridgeFromObjectiveC(param_1);
  DVar3 = DVar2;
  puVar6 = (undefined1 *)puVar5;
  FUN_10028ec88(DVar2.unknown,puVar5);
  FUN_1000863a4(DVar2.unknown,puVar5);
  uVar4 = 0x4b2043494c425550;
  uVar7 = 0xea00000000005945;
  FUN_1002906ac(0x4b2043494c425550,0xea00000000005945,DVar3.unknown,puVar6);
  _swift_bridgeObjectRelease(0xea00000000005945);
  FUN_1000863a4(DVar3.unknown,puVar6);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_48) {
    auVar8._8_8_ = uVar7;
    auVar8._0_8_ = uVar4;
    return auVar8;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

