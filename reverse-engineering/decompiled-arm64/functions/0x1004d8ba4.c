// rea decompile_all
// name: FUN_1004d8ba4
// address: 0x1004d8ba4
// body: available
// range: 0x1004d8ba4-0x1004d8edf inclusive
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

ID FUN_1004d8ba4(undefined8 param_1,undefined8 param_2,undefined8 param_3,void *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  Locale LVar3;
  undefined8 uVar4;
  ID IVar5;
  undefined8 *puVar6;
  ID *pIVar7;
  undefined *self;
  ID IVar8;
  Locale LVar9;
  NSLocale *pNVar10;
  long extraout_x8;
  long lVar11;
  String SVar12;
  String SVar13;
  undefined1 auStack_b0 [8];
  ID local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long local_68;
  
  LVar3 = Foundation::Locale::typeMetadataAccessor();
  lVar11 = *(long *)(LVar3.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  LVar9 = LVar3;
  (**(code **)(lVar11 + 0x10))(auStack_b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),param_1);
  local_80 = 0x7461447466697753;
  uStack_78 = 0xea00000000005f65;
  uVar4 = 0;
  FUN_1004db324(0);
  _swift_getObjCClassFromMetadata();
  _NSStringFromClass();
  SVar12 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  SVar13.bridgeObject = param_4;
  SVar13.str = LVar9.unknown;
  Swift::String::append(SVar12,SVar13);
  _swift_bridgeObjectRelease(SVar12.bridgeObject);
  uVar2 = uStack_78;
  uVar1 = local_80;
  IVar5 = _objc_msgSend((ID)&_OBJC_CLASS___NSThread,"currentThread");
  IVar5 = _objc_msgSend(IVar5,"threadDictionary");
  local_a0 = uVar1;
  uStack_98 = uVar2;
  _swift_bridgeObjectRetain_n(uVar2,2);
  puVar6 = &local_a0;
  Swift::__bridgeAnythingNonVerbatimToObjectiveC
            (puVar6,PTR___type_metadata_for_Swift_String_100701480);
  IVar5 = _objc_msgSend(IVar5,"__swift_objectForKeyedSubscript:",puVar6);
  _swift_unknownObjectRelease(puVar6);
  if (IVar5 == 0) {
    uStack_98 = 0;
    local_a0 = 0;
    lStack_88 = 0;
    uStack_90 = 0;
  }
  else {
    Swift::__bridgeAnyObjectToAny();
    _swift_unknownObjectRelease(IVar5);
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
    pIVar7 = &local_a8;
    _swift_dynamicCast(pIVar7,&local_80,PTR___type_metadata_for_Any_1007028c8 + 8,uVar4,6);
    if (((ulong)pIVar7 & 1) != 0) {
      _swift_bridgeObjectRelease_n(uVar2,2);
      IVar5 = local_a8;
      goto LAB_1004d8e70;
    }
    _swift_bridgeObjectRelease(uVar2);
  }
  self = &_OBJC_CLASS___NSNumberFormatter;
  _objc_allocWithZone();
  IVar5 = _objc_msgSend((ID)self,"init");
  IVar8 = _objc_msgSend((ID)&_OBJC_CLASS___NSThread,"currentThread");
  IVar8 = _objc_msgSend(IVar8,"threadDictionary");
  local_80 = uVar1;
  uStack_78 = uVar2;
  _swift_bridgeObjectRetain_n(uVar2,2);
  puVar6 = &local_80;
  Swift::__bridgeAnythingNonVerbatimToObjectiveC
            (puVar6,PTR___type_metadata_for_Swift_String_100701480);
  _objc_msgSend(IVar8,"__swift_setObject:forKeyedSubscript:",IVar5,puVar6);
  _swift_bridgeObjectRelease_n(uVar2,2);
  _swift_unknownObjectRelease(puVar6);
LAB_1004d8e70:
  LVar9.unknown = (undefined *)_objc_msgSend(IVar5,"setNumberStyle:",6);
  pNVar10 = Foundation::Locale::_bridgeToObjectiveC(LVar9);
  _objc_msgSend(IVar5,"setLocale:",pNVar10);
  (**(code **)(lVar11 + 8))(auStack_b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),LVar3.unknown);
  return IVar5;
}

