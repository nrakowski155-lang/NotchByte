// rea decompile_all
// name: FUN_1001c0330
// address: 0x1001c0330
// body: available
// range: 0x1001c0330-0x1001c050b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001c0508 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_1001c0330(undefined8 param_1,undefined8 param_2)

{
  CharacterSet CVar1;
  undefined *self;
  NSString *pNVar2;
  ID IVar3;
  CharacterSet CVar4;
  NSCharacterSet *pNVar5;
  __int64 _Var6;
  undefined8 uVar7;
  bool bVar8;
  void *pvVar9;
  CharacterSet in;
  long lVar10;
  code *pcVar11;
  String SVar12;
  undefined1 auStack_70 [8];
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  CVar1 = Foundation::CharacterSet::typeMetadataAccessor();
  lVar10 = *(long *)(CVar1.unknown + -8);
  in.unknown = auStack_70 + -(*(long *)(lVar10 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_68 = param_1;
  uStack_60 = param_2;
  Foundation::CharacterSet::get_whitespacesAndNewlines(CVar1);
  FUN_1001be408();
  SVar12 = (extension_Foundation)::Swift::StringProtocol::trimmingCharacters(in);
  pvVar9 = SVar12.bridgeObject;
  pcVar11 = *(code **)(lVar10 + 8);
  (*pcVar11)(in.unknown,CVar1.unknown);
  _swift_bridgeObjectRelease(param_2);
  self = &_OBJC_CLASS___NSScanner;
  _objc_allocWithZone();
  _swift_bridgeObjectRetain(pvVar9);
  pNVar2 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(pvVar9);
  IVar3 = _objc_msgSend((ID)self,"initWithString:",pNVar2);
  CVar4 = Foundation::CharacterSet::_init();
  pNVar5 = Foundation::CharacterSet::_bridgeToObjectiveC(CVar4);
  (*pcVar11)(in.unknown,CVar1.unknown);
  _objc_msgSend(IVar3,"setCharactersToBeSkipped:",pNVar5);
  local_68 = 0;
  IVar3 = _objc_msgSend(IVar3,"scanHexLongLong:",&local_68);
  uVar7 = local_68;
  if ((int)IVar3 == 0) {
    _swift_bridgeObjectRelease(pvVar9);
    uVar7 = 0;
    bVar8 = false;
  }
  else {
    _Var6 = Swift::String::get_count(SVar12);
    _swift_bridgeObjectRelease(pvVar9);
    bVar8 = 7 < _Var6;
  }
  FUN_1001c050c(uVar7,bVar8);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_58) {
    return uVar7;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(0);
}

