// rea decompile_all
// name: FUN_1004badc8
// address: 0x1004badc8
// body: available
// range: 0x1004badc8-0x1004baf5f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004baf5c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1004badc8(long param_1)

{
  int iVar1;
  long lVar2;
  NSCalendar *self;
  Calendar CVar3;
  Date DVar4;
  NSDate *pNVar5;
  ID IVar6;
  long extraout_x8;
  long unaff_x20;
  undefined auStack_70 [8];
  Date local_68;
  undefined8 local_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  lVar2 = 0;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar2 + -8) + 0x40));
  DVar4.unknown = auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_60 = 0;
  lVar2 = 0;
  FUN_1004c74cc();
  iVar1 = *(int *)(lVar2 + 0x14);
  CVar3.unknown = (undefined *)(unaff_x20 + iVar1);
  FUN_100009368(CVar3.unknown,DVar4.unknown,FUN_1004cc158);
  self = Foundation::Calendar::_bridgeToObjectiveC(CVar3);
  CVar3 = Foundation::Calendar::typeMetadataAccessor();
  (**(code **)(*(long *)(CVar3.unknown + -8) + 8))(DVar4.unknown,CVar3.unknown);
  FUN_1004ec0b0();
  pNVar5 = Foundation::Date::_bridgeToObjectiveC(DVar4);
  local_68.unknown = (undefined *)0x0;
  IVar6 = _objc_msgSend((ID)self,"rangeOfUnit:startDate:interval:forDate:",DVar4.unknown,&local_68,
                        &local_60,pNVar5);
  if ((int)IVar6 == 0 || local_68.unknown == (undefined *)0x0) {
    FUN_100009368();
  }
  else {
    Foundation::Date::__unconditionallyBridgeFromObjectiveC(local_68);
    FUN_100009368(unaff_x20 + iVar1,param_1 + *(int *)(lVar2 + 0x14),FUN_1004cc158);
    *(undefined8 *)(param_1 + *(int *)(lVar2 + 0x18)) = 0;
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

