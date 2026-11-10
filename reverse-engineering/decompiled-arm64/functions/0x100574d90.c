// rea decompile_all
// name: FUN_100574d90
// address: 0x100574d90
// body: available
// range: 0x100574d90-0x100574fbf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100574fbc to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100574d90(undefined8 param_1)

{
  UUID UVar1;
  URL UVar2;
  ID self;
  URL UVar3;
  UUID UVar4;
  URL UVar5;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  long lVar6;
  code *pcVar7;
  long lVar8;
  String SVar9;
  undefined1 auStack_90 [8];
  long local_88;
  undefined8 local_80;
  undefined8 local_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  local_80 = param_1;
  UVar1 = Foundation::UUID::typeMetadataAccessor();
  lVar6 = *(long *)(UVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar6 + 0x40));
  UVar2 = Foundation::URL::typeMetadataAccessor();
  local_88 = *(long *)(UVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_88 + 0x40));
  lVar8 = (long)(auStack_90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) -
          (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  self = _objc_msgSend((ID)&_OBJC_CLASS___NSFileManager,"defaultManager");
  local_70 = 0;
  UVar5.unknown = (undefined *)0xd;
  UVar3.unknown =
       (undefined *)
       _objc_msgSend(self,"URLForDirectory:inDomain:appropriateForURL:create:error:",0xd,1,0,1,
                     &local_70);
  if (UVar3.unknown == (undefined *)0x0) {
    Foundation::__convertNSErrorToError();
    _swift_willThrow(0);
  }
  else {
    Foundation::URL::__unconditionallyBridgeFromObjectiveC(UVar3);
    UVar4 = Foundation::UUID::init();
    SVar9 = Foundation::UUID::get_uuidString(UVar4);
    (**(code **)(lVar6 + 8))(auStack_90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),UVar1.unknown);
    Foundation::URL::appendingPathComponent(SVar9,UVar5);
    _swift_bridgeObjectRelease(SVar9.bridgeObject);
    SVar9.bridgeObject = (void *)0xe300000000000000;
    SVar9.str = (char *)0x666470;
    Foundation::URL::appendingPathExtension(SVar9,UVar5);
    pcVar7 = *(code **)(local_88 + 8);
    (*pcVar7)(lVar8,UVar2.unknown);
    (*pcVar7)(lVar8 - extraout_x12,UVar2.unknown);
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

