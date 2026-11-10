// rea decompile_all
// name: FUN_1004baf60
// address: 0x1004baf60
// body: available
// range: 0x1004baf60-0x1004bb193 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004bb190 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

void FUN_1004baf60(long param_1)

{
  int iVar1;
  Date DVar2;
  long lVar3;
  NSCalendar *self;
  Calendar CVar4;
  NSDate *pNVar5;
  ID IVar6;
  long extraout_x8;
  long extraout_x8_00;
  long unaff_x20;
  undefined1 auStack_90 [8];
  ID local_88;
  undefined8 local_80;
  long local_78;
  
  local_78 = *(long *)PTR____stack_chk_guard_1006fe318;
  DVar2 = Foundation::Date::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(DVar2.unknown + -8) + 0x40));
  lVar3 = 0;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  DVar2.unknown =
       auStack_90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0) +
       -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_80 = 0;
  lVar3 = 0;
  FUN_1004c74cc();
  iVar1 = *(int *)(lVar3 + 0x14);
  CVar4.unknown = (undefined *)(unaff_x20 + iVar1);
  FUN_100009368(CVar4.unknown,DVar2.unknown,FUN_1004cc158);
  self = Foundation::Calendar::_bridgeToObjectiveC(CVar4);
  CVar4 = Foundation::Calendar::typeMetadataAccessor();
  (**(code **)(*(long *)(CVar4.unknown + -8) + 8))(DVar2.unknown,CVar4.unknown);
  FUN_1004ec0b0();
  pNVar5 = Foundation::Date::_bridgeToObjectiveC(DVar2);
  local_88 = 0;
  IVar6 = _objc_msgSend((ID)self,"rangeOfUnit:startDate:interval:forDate:",DVar2.unknown,&local_88,
                        &local_80,pNVar5);
  if ((int)IVar6 == 0 || local_88 == 0) {
    FUN_100009368();
  }
  else {
    DVar2.unknown = (undefined *)_objc_msgSend(local_88,"dateByAddingTimeInterval:",local_80);
    Foundation::Date::__unconditionallyBridgeFromObjectiveC(DVar2);
    Foundation::Date::init(-0.001,(Date)(auStack_90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)));
    FUN_100009368(unaff_x20 + iVar1,param_1 + *(int *)(lVar3 + 0x14),FUN_1004cc158);
    *(undefined8 *)(param_1 + *(int *)(lVar3 + 0x18)) = 0;
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

