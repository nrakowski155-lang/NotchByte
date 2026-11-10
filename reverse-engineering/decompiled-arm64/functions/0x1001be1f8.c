// rea decompile_all
// name: FUN_1001be1f8
// address: 0x1001be1f8
// body: available
// range: 0x1001be1f8-0x1001be407 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001be404 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

ID FUN_1001be1f8(ID param_1,undefined8 param_2)

{
  CharacterSet CVar1;
  undefined *self;
  NSString *pNVar2;
  ID IVar3;
  CharacterSet CVar4;
  NSCharacterSet *pNVar5;
  ID IVar6;
  __int64 _Var7;
  void *pvVar8;
  ID unaff_x20;
  CharacterSet in;
  long lVar9;
  code *pcVar10;
  String SVar11;
  undefined1 auStack_80 [8];
  ID local_78;
  undefined8 uStack_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  CVar1 = Foundation::CharacterSet::typeMetadataAccessor();
  lVar9 = *(long *)(CVar1.unknown + -8);
  in.unknown = auStack_80 + -(*(long *)(lVar9 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_78 = param_1;
  uStack_70 = param_2;
  Foundation::CharacterSet::get_whitespacesAndNewlines(CVar1);
  FUN_1001be408();
  SVar11 = (extension_Foundation)::Swift::StringProtocol::trimmingCharacters(in);
  pvVar8 = SVar11.bridgeObject;
  pcVar10 = *(code **)(lVar9 + 8);
  (*pcVar10)(in.unknown,CVar1.unknown);
  _swift_bridgeObjectRelease(param_2);
  self = &_OBJC_CLASS___NSScanner;
  _objc_allocWithZone();
  _swift_bridgeObjectRetain(pvVar8);
  pNVar2 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(pvVar8);
  IVar3 = _objc_msgSend((ID)self,"initWithString:",pNVar2);
  CVar4 = Foundation::CharacterSet::_init();
  pNVar5 = Foundation::CharacterSet::_bridgeToObjectiveC(CVar4);
  (*pcVar10)(in.unknown,CVar1.unknown);
  _objc_msgSend(IVar3,"setCharactersToBeSkipped:",pNVar5);
  local_78 = 0;
  IVar6 = _objc_msgSend(IVar3,"scanHexLongLong:",&local_78);
  IVar3 = local_78;
  if ((int)IVar6 == 0) {
    _swift_bridgeObjectRelease(pvVar8);
    _swift_getObjCClassFromMetadata();
    IVar3 = _objc_msgSend(unaff_x20,"colorWithRed:green:blue:alpha:",0,0,0,0x3ff0000000000000);
  }
  else {
    _Var7 = Swift::String::get_count(SVar11);
    _swift_bridgeObjectRelease(pvVar8);
    FUN_1001be448(IVar3,7 < _Var7);
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
    return IVar3;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(0);
}

