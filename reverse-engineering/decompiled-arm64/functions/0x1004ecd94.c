// rea decompile_all
// name: FUN_1004ecd94
// address: 0x1004ecd94
// body: available
// range: 0x1004ecd94-0x1004ed14b inclusive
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

ID FUN_1004ecd94(undefined8 param_1,undefined8 param_2,undefined *param_3,void *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ID IVar4;
  undefined8 *puVar5;
  ID *pIVar6;
  undefined *self;
  ID IVar7;
  Locale LVar8;
  NSLocale *pNVar9;
  undefined **ppuVar10;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  long lVar11;
  undefined1 *puVar12;
  String SVar13;
  String SVar14;
  undefined1 auStack_d0 [8];
  long local_c8;
  void *local_c0;
  undefined *local_b8;
  long local_b0;
  ID local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long local_68;
  
  local_c0 = param_4;
  local_b8 = (undefined *)Foundation::Locale::typeMetadataAccessor();
  local_c8 = *(long *)(local_b8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_c8 + 0x40));
  puVar12 = auStack_d0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(param_3 + -8) + 0x40));
  lVar11 = (long)puVar12 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_b0 = extraout_x12;
  (**(code **)(extraout_x12 + 0x10))(lVar11,param_1,param_3);
  local_80 = 0x7461447466697753;
  uStack_78 = 0xea00000000005f65;
  ppuVar10 = &PTR__OBJC_CLASS___NSNumberFormatter_100746c30;
  uVar3 = 0;
  FUN_10000f128(0,&DAT_10077aac0);
  _swift_getObjCClassFromMetadata();
  _NSStringFromClass();
  SVar13 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  SVar14.bridgeObject = param_4;
  SVar14.str = (char *)ppuVar10;
  Swift::String::append(SVar13,SVar14);
  _swift_bridgeObjectRelease(SVar13.bridgeObject);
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
      IVar4 = local_a8;
      goto LAB_1004ed0ac;
    }
    _swift_bridgeObjectRelease(uVar2);
  }
  self = &_OBJC_CLASS___NSNumberFormatter;
  _objc_allocWithZone();
  IVar4 = _objc_msgSend((ID)self,"init");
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
LAB_1004ed0ac:
  _objc_msgSend(IVar4,"setNumberStyle:",6);
  LVar8.unknown = param_3;
  (**(code **)((long)local_c0 + 8))(puVar12);
  pNVar9 = Foundation::Locale::_bridgeToObjectiveC(LVar8);
  (**(code **)(local_c8 + 8))(puVar12,local_b8);
  _objc_msgSend(IVar4,"setLocale:",pNVar9);
  (**(code **)(local_b0 + 8))(lVar11,param_3);
  return IVar4;
}

