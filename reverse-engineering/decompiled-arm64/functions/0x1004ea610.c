// rea decompile_all
// name: FUN_1004ea610
// address: 0x1004ea610
// body: available
// range: 0x1004ea610-0x1004ea8cb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

ID FUN_1004ea610(undefined8 param_1,undefined8 param_2,char *param_3,void *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ID IVar4;
  undefined8 *puVar5;
  ID *pIVar6;
  undefined *self;
  ID IVar7;
  String SVar8;
  String SVar9;
  ID local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long local_68;
  
  local_80 = 0x7461447466697753;
  uStack_78 = 0xea00000000005f65;
  uVar3 = 0;
  FUN_1004eade4(0);
  _swift_getObjCClassFromMetadata();
  _NSStringFromClass();
  SVar8 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  SVar9.bridgeObject = param_4;
  SVar9.str = param_3;
  Swift::String::append(SVar8,SVar9);
  _swift_bridgeObjectRelease(SVar8.bridgeObject);
  uVar2 = uStack_78;
  uVar1 = local_80;
  IVar4 = _objc_msgSend((ID)&_OBJC_CLASS___NSThread,"currentThread");
  IVar4 = _objc_msgSend(IVar4,"threadDictionary");
  local_a0 = uVar1;
  uStack_98 = uVar2;
  _swift_bridgeObjectRetain_n(uVar2,2);
  puVar5 = &local_a0;
  Swift::__bridgeAnythingNonVerbatimToObjectiveC
            (puVar5,PTR___type_metadata_for_Swift_String_100701480);
  IVar4 = _objc_msgSend(IVar4,"__swift_objectForKeyedSubscript:",puVar5);
  _swift_unknownObjectRelease(puVar5);
  if (IVar4 == 0) {
    uStack_98 = 0;
    local_a0 = 0;
    lStack_88 = 0;
    uStack_90 = 0;
  }
  else {
    Swift::__bridgeAnyObjectToAny();
    _swift_unknownObjectRelease(IVar4);
  }
  uStack_78 = uStack_98;
  local_80 = local_a0;
  local_68 = lStack_88;
  uStack_70 = uStack_90;
  if (lStack_88 == 0) {
    _swift_bridgeObjectRelease(uVar2);
    FUN_10024dacc(&local_80,&DAT_10077a890);
  }
  else {
    pIVar6 = &local_a8;
    _swift_dynamicCast(pIVar6,&local_80,PTR___type_metadata_for_Any_1007028c8 + 8,uVar3,6);
    if (((ulong)pIVar6 & 1) != 0) {
      _swift_bridgeObjectRelease_n(uVar2,2);
      return local_a8;
    }
    _swift_bridgeObjectRelease(uVar2);
  }
  self = &_OBJC_CLASS___NSDateComponentsFormatter;
  _objc_allocWithZone();
  IVar4 = _objc_msgSend((ID)self,"init");
  _objc_msgSend(IVar4,"setIncludesApproximationPhrase:",0);
  _objc_msgSend(IVar4,"setIncludesTimeRemainingPhrase:",0);
  IVar7 = _objc_msgSend((ID)&_OBJC_CLASS___NSThread,"currentThread");
  IVar7 = _objc_msgSend(IVar7,"threadDictionary");
  local_80 = uVar1;
  uStack_78 = uVar2;
  _swift_bridgeObjectRetain_n(uVar2,2);
  puVar5 = &local_80;
  Swift::__bridgeAnythingNonVerbatimToObjectiveC
            (puVar5,PTR___type_metadata_for_Swift_String_100701480);
  _objc_msgSend(IVar7,"__swift_setObject:forKeyedSubscript:",IVar4,puVar5);
  _swift_bridgeObjectRelease_n(uVar2,2);
  _swift_unknownObjectRelease(puVar5);
  return IVar4;
}

