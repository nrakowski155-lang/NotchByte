// rea decompile_all
// name: FUN_10028d388
// address: 0x10028d388
// body: available
// range: 0x10028d388-0x10028d563 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10028d55c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined1  [16]
FUN_10028d388(undefined8 param_1,undefined8 param_2,Data param_3,undefined *param_4,Data param_5)

{
  Data DVar1;
  code *pcVar2;
  NSData *pNVar3;
  Data DVar4;
  undefined8 *puVar5;
  long unaff_x21;
  undefined1 auVar6 [16];
  Data local_78;
  undefined8 uStack_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  FUN_10028ffd4(param_4,param_2,param_4,param_5.unknown);
  if (unaff_x21 == 0) {
    Foundation::ContiguousBytes::_withUnsafeBytes();
    DVar1.unknown = local_78.unknown;
    local_78.unknown = (undefined *)0x0;
    pNVar3 = Foundation::Data::_bridgeToObjectiveC(DVar1);
    _SecKeyCreateSignature(param_3.unknown,param_4,pNVar3,&local_78);
    param_5.unknown = local_78.unknown;
    if (param_3.unknown == (undefined *)0x0) {
      if (local_78.unknown == (undefined *)0x0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10028d564);
        (*pcVar2)();
      }
      param_3.unknown = (undefined *)0x0;
      FUN_10027a3e8(0);
      puVar5 = (undefined8 *)&DAT_1007718a8;
      FUN_100002a04(&DAT_1007718a8,FUN_10027a3e8,
                    PTR_Foundation____C__CFErrorRef_>Swift__Error_1006fdd98);
      _swift_allocError(param_3.unknown,puVar5,0,0);
      *puVar5 = param_5.unknown;
      _swift_willThrow();
      FUN_1000863a4(DVar1.unknown,uStack_70);
    }
    else {
      DVar4 = Foundation::Data::__unconditionallyBridgeFromObjectiveC(param_3);
      param_3 = DVar4;
      param_5.unknown = param_4;
      FUN_10027e974();
      FUN_1000863a4(DVar4.unknown,param_4);
      FUN_1000863a4(DVar1.unknown,uStack_70);
    }
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  auVar6._8_8_ = param_5.unknown;
  auVar6._0_8_ = param_3.unknown;
  return auVar6;
}

