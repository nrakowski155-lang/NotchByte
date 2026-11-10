// rea decompile_all
// name: FUN_1000852a8
// address: 0x1000852a8
// body: available
// range: 0x1000852a8-0x100085557 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100085554 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

void FUN_1000852a8(void)

{
  URL UVar1;
  undefined *puVar2;
  ID self;
  URL UVar3;
  NSURL *pNVar4;
  NSArray *pNVar5;
  ID IVar6;
  ID IVar7;
  Data DVar8;
  undefined *puVar9;
  char *pcVar10;
  long extraout_x8;
  long lVar11;
  undefined1 auStack_70 [8];
  undefined *local_68;
  char *pcStack_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  UVar1 = Foundation::URL::typeMetadataAccessor();
  lVar11 = *(long *)(UVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  puVar2 = &_OBJC_CLASS___NSTask;
  _objc_allocWithZone();
  self = _objc_msgSend((ID)puVar2,"init");
  UVar3 = Foundation::URL::_init();
  pNVar4 = Foundation::URL::_bridgeToObjectiveC(UVar3);
  (**(code **)(lVar11 + 8))(auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),UVar1.unknown);
  _objc_msgSend(self,"setExecutableURL:",pNVar4);
  FUN_1000025c4(&DAT_10075ee30);
  _swift_initStaticObject();
  pNVar5 = (extension_Foundation)::Swift::Array<undefined>::_bridgeToObjectiveC();
  _objc_msgSend(self,"setArguments:",pNVar5);
  puVar2 = &_OBJC_CLASS___NSPipe;
  _objc_allocWithZone();
  IVar6 = _objc_msgSend((ID)puVar2,"init");
  _objc_msgSend(self,"setStandardOutput:",IVar6);
  local_68 = (undefined *)0x0;
  IVar7 = _objc_msgSend(self,"launchAndReturnError:",&local_68);
  if ((int)IVar7 == 0) {
    puVar9 = local_68;
    Foundation::__convertNSErrorToError();
    _swift_willThrow(0);
    puVar2 = &DAT_100762a80;
    local_68 = puVar9;
    FUN_1000025c4(&DAT_100762a80);
    Swift::CheckedContinuation::resume(&local_68,puVar2);
  }
  else {
    IVar6 = _objc_msgSend(IVar6,"fileHandleForReading");
    pcVar10 = "readDataToEndOfFile";
    DVar8.unknown = (undefined *)_objc_msgSend(IVar6,"readDataToEndOfFile");
    DVar8 = Foundation::Data::__unconditionallyBridgeFromObjectiveC(DVar8);
    _objc_msgSend(self,"waitUntilExit");
    local_68 = DVar8.unknown;
    pcStack_60 = pcVar10;
    FUN_10008645c(DVar8.unknown,pcVar10);
    puVar2 = &DAT_100762a80;
    FUN_1000025c4(&DAT_100762a80);
    Swift::CheckedContinuation::resume(&local_68,puVar2);
    FUN_1000863a4(DVar8.unknown,pcVar10);
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

