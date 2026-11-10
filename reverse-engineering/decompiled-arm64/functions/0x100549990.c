// rea decompile_all
// name: FUN_100549990
// address: 0x100549990
// body: available
// range: 0x100549990-0x100549cf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined8
FUN_100549990(char *param_1,void *param_2,ulong param_3,uint param_4,ulong param_5,long param_6)

{
  String SVar1;
  code *pcVar2;
  ulong uVar3;
  ulong uVar4;
  undefined *puVar5;
  ID self;
  NSString *pNVar6;
  ID self_00;
  ID IVar7;
  Dictionary<undefined,undefined> DVar8;
  long lVar9;
  __int64 _Var10;
  undefined8 uVar11;
  long lVar12;
  
  uVar3 = param_5;
  (**(code **)(*(long *)(param_6 + 0x28) + 0x10))();
  uVar11 = *(undefined8 *)(*(long *)(param_6 + 0x10) + 8);
  uVar4 = param_5;
  FUN_100596090(param_5,uVar11);
  puVar5 = &_OBJC_CLASS___NSMutableAttributedString;
  _objc_allocWithZone();
  self = _objc_msgSend((ID)puVar5,"initWithAttributedString:",uVar4);
  puVar5 = &_OBJC_CLASS___NSMutableAttributedString;
  _objc_allocWithZone();
  _swift_bridgeObjectRetain(param_2);
  pNVar6 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(param_2);
  self_00 = _objc_msgSend((ID)puVar5,"initWithString:",pNVar6);
  uVar4 = param_3;
  FUN_100596098(param_3,0,0,param_5,uVar11);
  IVar7 = _objc_msgSend(self_00,"length");
  lVar12 = uVar4 + IVar7;
  if (SCARRY8(uVar4,IVar7)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x100549cec);
    (*pcVar2)();
  }
  IVar7 = _objc_msgSend(self,"length");
  if (IVar7 == 0) {
    DVar8.unknown = PTR___swiftEmptyArrayStorage_1007028e8;
    FUN_10053d774(PTR___swiftEmptyArrayStorage_1007028e8);
  }
  else {
    IVar7 = _objc_msgSend(self,"length");
    if (SBORROW8(IVar7,1)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100549cf4);
      (*pcVar2)();
    }
    if ((long)(IVar7 - 1) <= (long)uVar4) {
      uVar4 = IVar7 - 1;
    }
    _objc_msgSend(self,"attributesAtIndex:effectiveRange:",
                  uVar4 & ((long)uVar4 >> 0x3f ^ 0xffffffffffffffffU),0);
    FUN_100527cbc(0);
    FUN_100002a04(&DAT_10077fd08,FUN_100527cbc,&TargetProtocolConformanceDescriptor_10067c8d4);
    DVar8 = (extension_Foundation)::Swift::Dictionary::__unconditionallyBridgeFromObjectiveC();
  }
  IVar7 = _objc_msgSend(self_00,"length");
  lVar9 = 0;
  FUN_100596098(0,IVar7,0,param_5,uVar11);
  IVar7 = _objc_msgSend(self_00,"length");
  if (SBORROW8(IVar7,lVar9)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x100549cf0);
    (*pcVar2)();
  }
  _objc_msgSend(self_00,"beginEditing");
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  FUN_10053dcdc(DVar8.unknown,FUN_10053dcd0);
  _objc_msgSend(self_00,"endEditing");
  _swift_bridgeObjectRelease(DVar8.unknown);
  _objc_msgSend(self,"insertAttributedString:atIndex:",self_00,param_3);
  (**(code **)(param_6 + 0xd8))(self,param_5,param_6);
  if ((param_4 & 1) == 0) {
    if (uVar3 != param_3) {
      return 0;
    }
    SVar1.bridgeObject = param_2;
    SVar1.str = param_1;
    _Var10 = Swift::String::get_count(SVar1);
    lVar12 = param_3 + _Var10;
    if (SCARRY8(param_3,_Var10)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100549cf8);
      (*pcVar2)();
    }
  }
  FUN_10054bc10(lVar12,param_5,param_6);
  return 0;
}

