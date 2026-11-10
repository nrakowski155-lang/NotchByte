// rea decompile_all
// name: FUN_10058e458
// address: 0x10058e458
// body: available
// range: 0x10058e458-0x10058e83b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined8 FUN_10058e458(char *param_1,void *param_2,ulong param_3,uint param_4)

{
  code *pcVar1;
  ID IVar2;
  ID IVar3;
  undefined *puVar4;
  NSString *pNVar5;
  ID self;
  ID IVar6;
  ulong uVar7;
  Dictionary<undefined,undefined> DVar8;
  __int64 _Var9;
  ulong uVar10;
  ulong *unaff_x20;
  String SVar11;
  
  IVar2 = _objc_msgSend((ID)unaff_x20,"selectedRange");
  IVar3 = _objc_msgSend((ID)unaff_x20,"attributedString");
  puVar4 = &_OBJC_CLASS___NSMutableAttributedString;
  _objc_allocWithZone();
  IVar3 = _objc_msgSend((ID)puVar4,"initWithAttributedString:",IVar3);
  puVar4 = &_OBJC_CLASS___NSMutableAttributedString;
  _objc_allocWithZone();
  _swift_bridgeObjectRetain(param_2);
  pNVar5 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(param_2);
  self = _objc_msgSend((ID)puVar4,"initWithString:",pNVar5);
  IVar6 = _objc_msgSend((ID)unaff_x20,"attributedString");
  uVar7 = _objc_msgSend(IVar6,"length");
  if ((long)param_3 <= (long)uVar7) {
    uVar7 = param_3;
  }
  uVar7 = uVar7 & ((long)uVar7 >> 0x3f ^ 0xffffffffffffffffU);
  IVar6 = _objc_msgSend(self,"length");
  uVar10 = uVar7 + IVar6;
  if (SCARRY8(uVar7,IVar6)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10058e82c);
    (*pcVar1)();
  }
  IVar6 = _objc_msgSend(IVar3,"length");
  if (IVar6 == 0) {
    DVar8.unknown = PTR___swiftEmptyArrayStorage_1007028e8;
    FUN_10053d774(PTR___swiftEmptyArrayStorage_1007028e8);
  }
  else {
    IVar6 = _objc_msgSend(IVar3,"length");
    if (SBORROW8(IVar6,1)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10058e830);
      (*pcVar1)();
    }
    if ((long)(IVar6 - 1) <= (long)uVar7) {
      uVar7 = IVar6 - 1;
    }
    _objc_msgSend(IVar3,"attributesAtIndex:effectiveRange:",
                  uVar7 & ((long)uVar7 >> 0x3f ^ 0xffffffffffffffffU),0);
    FUN_100527cbc(0);
    FUN_10053d1a0();
    DVar8 = (extension_Foundation)::Swift::Dictionary::__unconditionallyBridgeFromObjectiveC();
  }
  _objc_msgSend(self,"length");
  IVar6 = _objc_msgSend((ID)unaff_x20,"attributedString");
  _objc_msgSend(IVar6,"length");
  _objc_msgSend(self,"length");
  _objc_msgSend(self,"beginEditing");
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  FUN_10053dcdc(DVar8.unknown,FUN_10053dcd0);
  _objc_msgSend(self,"endEditing");
  _swift_bridgeObjectRelease(DVar8.unknown);
  _objc_msgSend(IVar3,"insertAttributedString:atIndex:",self,param_3);
  (**(code **)((*(ulong *)PTR__swift_isaMask_100702b50 & *unaff_x20) + 0x120))(IVar3);
  if ((param_4 & 1) == 0) {
    if (IVar2 != param_3) {
      return 0;
    }
    SVar11.bridgeObject = param_2;
    SVar11.str = param_1;
    _Var9 = Swift::String::get_count(SVar11);
    uVar10 = param_3 + _Var9;
    if (SCARRY8(param_3,_Var9)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10058e838);
      (*pcVar1)();
    }
    IVar2 = _objc_msgSend((ID)unaff_x20,"attributedString");
    IVar2 = _objc_msgSend(IVar2,"length");
    if (SBORROW8(IVar2,uVar10)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10058e83c);
      (*pcVar1)();
    }
    if ((long)IVar2 <= (long)uVar10) {
      uVar10 = IVar2;
    }
  }
  else {
    IVar2 = _objc_msgSend((ID)unaff_x20,"attributedString");
    IVar2 = _objc_msgSend(IVar2,"length");
    if (SBORROW8(IVar2,uVar10)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10058e834);
      (*pcVar1)();
    }
    if ((long)IVar2 <= (long)uVar10) {
      uVar10 = IVar2;
    }
  }
  _objc_msgSend((ID)unaff_x20,"setSelectedRange:",
                uVar10 & ((long)uVar10 >> 0x3f ^ 0xffffffffffffffffU),0);
  return 0;
}

