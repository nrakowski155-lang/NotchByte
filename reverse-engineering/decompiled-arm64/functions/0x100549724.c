// rea decompile_all
// name: FUN_100549724
// address: 0x100549724
// body: available
// range: 0x100549724-0x10054998f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined8 FUN_100549724(ID param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined8 uVar1;
  undefined *puVar2;
  NSString *pNVar3;
  NSDictionary *pNVar4;
  ID IVar5;
  ID self;
  ID IVar6;
  
  uVar1 = param_3;
  FUN_100546b3c(param_3,param_4);
  puVar2 = &_OBJC_CLASS___NSAttributedString;
  _objc_allocWithZone();
  pNVar3 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  FUN_100527cbc(0);
  FUN_100002a04(&DAT_10077fd08,FUN_100527cbc,&TargetProtocolConformanceDescriptor_10067c8d4);
  pNVar4 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(uVar1);
  IVar5 = _objc_msgSend((ID)puVar2,"initWithString:attributes:",pNVar3,pNVar4);
  uVar1 = param_3;
  FUN_100596090(param_3,*(undefined8 *)(*(long *)(param_4 + 0x10) + 8));
  puVar2 = &_OBJC_CLASS___NSMutableAttributedString;
  _objc_allocWithZone();
  self = _objc_msgSend((ID)puVar2,"initWithAttributedString:",uVar1);
  FUN_100549cf8(param_1,param_3,param_4);
  if (param_1 != 0) {
    IVar6 = _objc_msgSend(param_1,"length");
    _objc_msgSend(param_1,"insertAttributedString:atIndex:",IVar5,IVar6);
    uVar1 = param_3;
    FUN_100546b3c(param_3,param_4);
    pNVar4 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
    _swift_bridgeObjectRelease(uVar1);
    IVar6 = _objc_msgSend(param_1,"length");
    IVar5 = _objc_msgSend(param_1,"length");
    IVar5 = IVar5 & ((long)IVar5 >> 0x3f ^ 0xffffffffffffffffU);
    if ((long)IVar6 <= (long)IVar5) {
      IVar5 = IVar6;
    }
    _objc_msgSend(param_1,"addAttributes:range:",pNVar4,0,IVar5);
    _objc_msgSend(self,"insertAttributedString:atIndex:",param_1,param_2);
    (**(code **)(param_4 + 0xd8))(self,param_3,param_4);
  }
  return 0;
}

