// rea decompile_all
// name: FUN_1000c43ec
// address: 0x1000c43ec
// body: available
// range: 0x1000c43ec-0x1000c465f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000c465c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1000c43ec(void)

{
  undefined8 uVar1;
  byte bVar2;
  ID self;
  NSString *pNVar3;
  Date DVar4;
  NSDate *pNVar5;
  Date DVar6;
  ID IVar7;
  long lVar8;
  undefined8 uVar9;
  long unaff_x22;
  long lVar10;
  
  lVar8 = *(long *)PTR____stack_chk_guard_1006fe318;
  DVar6.unknown = *(undefined **)(unaff_x22 + 0x50);
  bVar2 = *(byte *)(unaff_x22 + 0x58);
  uVar9 = *(undefined8 *)(unaff_x22 + 0x30);
  uVar1 = *(undefined8 *)(unaff_x22 + 0x38);
  self = EKEvent::eventWithEventStore_
                   ((ID)&_OBJC_CLASS___EKEvent,"eventWithEventStore:",
                    *(undefined8 *)(unaff_x22 + 0x48));
  EKEvent::setCalendar_(self,"setCalendar:",uVar1);
  pNVar3 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  EKEvent::setTitle_(self,"setTitle:",pNVar3);
  DVar4.unknown = (undefined *)EKEvent::setAllDay_(self,"setAllDay:",(ulong)bVar2);
  pNVar5 = Foundation::Date::_bridgeToObjectiveC(DVar4);
  EKEvent::setStartDate_(self,"setStartDate:",pNVar5);
  FUN_1000832a8(uVar9,DVar6.unknown);
  DVar4 = Foundation::Date::typeMetadataAccessor();
  lVar10 = *(long *)(DVar4.unknown + -8);
  (**(code **)(lVar10 + 0x30))(DVar6.unknown,1,DVar4.unknown);
  pNVar5 = (NSDate *)0x0;
  if ((int)DVar6.unknown != 1) {
    uVar9 = *(undefined8 *)(unaff_x22 + 0x50);
    pNVar5 = Foundation::Date::_bridgeToObjectiveC(DVar6);
    (**(code **)(lVar10 + 8))(uVar9,DVar4.unknown);
  }
  uVar9 = *(undefined8 *)(unaff_x22 + 0x40);
  IVar7 = *(ID *)(unaff_x22 + 0x48);
  EKEvent::setEndDate_(self,"setEndDate:",pNVar5);
  *(undefined8 *)(unaff_x22 + 0x10) = 0;
  IVar7 = _objc_msgSend(IVar7,"saveEvent:span:commit:error:",self,uVar9,1,unaff_x22 + 0x10);
  uVar9 = *(undefined8 *)(unaff_x22 + 0x50);
  if ((int)IVar7 == 0) {
    Foundation::__convertNSErrorToError();
    _swift_willThrow(0);
    _swift_task_dealloc(uVar9);
    if (*(long *)PTR____stack_chk_guard_1006fe318 == lVar8) {
                    /* WARNING: Could not recover jumptable at 0x0001000c4658. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(unaff_x22 + 8))();
      return;
    }
  }
  else {
    _swift_task_dealloc(uVar9);
    if (*(long *)PTR____stack_chk_guard_1006fe318 == lVar8) {
                    /* WARNING: Could not recover jumptable at 0x0001000c45e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(unaff_x22 + 8))(self);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

