// rea decompile_all
// name: FUN_1004ed14c
// address: 0x1004ed14c
// body: available
// range: 0x1004ed14c-0x1004ed6c3 inclusive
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

ID FUN_1004ed14c(undefined8 param_1,undefined8 param_2,long param_3,void *param_4)

{
  long lVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  long lVar6;
  undefined8 uVar7;
  ID IVar8;
  undefined8 *puVar9;
  ID *pIVar10;
  ID IVar11;
  TimeZone TVar12;
  NSTimeZone *pNVar13;
  NSCalendar *pNVar14;
  long lVar15;
  Locale LVar16;
  NSLocale *pNVar17;
  NSString *pNVar18;
  undefined **ppuVar19;
  long extraout_x8;
  long extraout_x8_00;
  undefined *puVar20;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  Calendar CVar21;
  long lVar22;
  String SVar23;
  String SVar24;
  undefined *local_110;
  long local_108;
  undefined *puStack_100;
  long local_f8;
  long local_f0;
  undefined *local_e8;
  undefined8 local_e0;
  long lStack_d8;
  long local_d0;
  long lStack_c8;
  undefined8 local_c0;
  ID local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  long lStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  long local_78;
  
  puVar20 = &DAT_10077a8b8;
  local_e0 = param_2;
  lStack_d8 = param_3;
  local_c0 = param_1;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar20 + -8) + 0x40));
  lVar6 = (long)&local_110 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_f0 = lVar6;
  local_e8 = (undefined *)Foundation::Locale::typeMetadataAccessor();
  local_f8 = *(long *)(local_e8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_f8 + 0x40));
  puVar20 = (undefined *)(lVar6 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  local_110 = puVar20;
  puStack_100 = (undefined *)Foundation::TimeZone::typeMetadataAccessor();
  local_108 = *(long *)(puStack_100 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_108 + 0x40));
  lVar22 = (long)puVar20 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar20 = &DAT_10077a888;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar20 + -8) + 0x40));
  CVar21.unknown = (undefined *)(lVar22 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0));
  lVar6 = 0;
  FUN_1004cc158();
  local_d0 = *(long *)(lVar6 + -8);
  lStack_c8 = lVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_d0 + 0x40));
  lVar6 = (long)CVar21.unknown - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  local_90 = 0x7461447466697753;
  uStack_88 = 0xea00000000005f65;
  ppuVar19 = &PTR__OBJC_CLASS___NSDateFormatter_1007468f8;
  uVar7 = 0;
  FUN_10000f128(0,&DAT_10077a898);
  _swift_getObjCClassFromMetadata();
  _NSStringFromClass();
  SVar23 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  SVar24.bridgeObject = param_4;
  SVar24.str = (char *)ppuVar19;
  Swift::String::append(SVar23,SVar24);
  _swift_bridgeObjectRelease(SVar23.bridgeObject);
  uVar4 = uStack_88;
  uVar3 = local_90;
  IVar8 = _objc_msgSend((ID)&_OBJC_CLASS___NSThread,"currentThread");
  IVar8 = _objc_msgSend(IVar8,"threadDictionary");
  local_b0 = uVar3;
  uStack_a8 = uVar4;
  _swift_bridgeObjectRetain_n(uVar4,2);
  puVar9 = &local_b0;
  Swift::__bridgeAnythingNonVerbatimToObjectiveC
            (puVar9,PTR___type_metadata_for_Swift_String_100701480);
  IVar8 = _objc_msgSend(IVar8,"__swift_objectForKeyedSubscript:",puVar9);
  _swift_unknownObjectRelease(puVar9);
  if (IVar8 == 0) {
    uStack_a8 = 0;
    local_b0 = 0;
    lStack_98 = 0;
    uStack_a0 = 0;
  }
  else {
    Swift::__bridgeAnyObjectToAny();
    _swift_unknownObjectRelease(IVar8);
  }
  uStack_88 = uStack_a8;
  local_90 = local_b0;
  local_78 = lStack_98;
  uStack_80 = uStack_a0;
  if (lStack_98 == 0) {
    _swift_bridgeObjectRelease(uVar4);
    FUN_10024dacc(&local_90,&DAT_10077a890);
  }
  else {
    pIVar10 = &local_b8;
    _swift_dynamicCast(pIVar10,&local_90,PTR___type_metadata_for_Any_1007028c8 + 8,uVar7,6);
    if (((ulong)pIVar10 & 1) != 0) {
      _swift_bridgeObjectRelease_n(uVar4,2);
      IVar8 = local_b8;
      goto LAB_1004ed504;
    }
    _swift_bridgeObjectRelease(uVar4);
  }
  puVar20 = &_OBJC_CLASS___NSDateFormatter;
  _objc_allocWithZone();
  IVar8 = _objc_msgSend((ID)puVar20,"init");
  IVar11 = _objc_msgSend((ID)&_OBJC_CLASS___NSThread,"currentThread");
  IVar11 = _objc_msgSend(IVar11,"threadDictionary");
  local_90 = uVar3;
  uStack_88 = uVar4;
  _swift_bridgeObjectRetain_n(uVar4,2);
  puVar9 = &local_90;
  Swift::__bridgeAnythingNonVerbatimToObjectiveC
            (puVar9,PTR___type_metadata_for_Swift_String_100701480);
  _objc_msgSend(IVar11,"__swift_setObject:forKeyedSubscript:",IVar8,puVar9);
  _swift_bridgeObjectRelease_n(uVar4,2);
  _swift_unknownObjectRelease(puVar9);
LAB_1004ed504:
  FUN_1004c9a78(local_c0,CVar21.unknown);
  puVar20 = CVar21.unknown;
  (**(code **)(local_d0 + 0x30))(CVar21.unknown,1,lStack_c8);
  if ((int)puVar20 == 1) {
    FUN_10024dacc(CVar21.unknown,&DAT_10077a888);
  }
  else {
    FUN_1004c7504(CVar21.unknown,lVar6);
    TVar12 = Foundation::Calendar::get_timeZone(CVar21);
    pNVar13 = Foundation::TimeZone::_bridgeToObjectiveC(TVar12);
    (**(code **)(local_108 + 8))(lVar22,puStack_100);
    _objc_msgSend(IVar8,"setTimeZone:",pNVar13);
    pNVar14 = Foundation::Calendar::_bridgeToObjectiveC((Calendar)0x0);
    _objc_msgSend(IVar8,"setCalendar:",pNVar14);
    lVar1 = local_f0;
    Foundation::Calendar::_get_locale((Calendar)0x0);
    puVar2 = local_e8;
    lVar22 = local_f8;
    lVar15 = lVar1;
    (**(code **)(local_f8 + 0x30))(lVar1,1,local_e8);
    puVar20 = local_110;
    if ((int)lVar15 == 1) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1,0x1004ed6c4);
      (*pcVar5)();
    }
    LVar16.unknown = local_110;
    (**(code **)(lVar22 + 0x20))(local_110,lVar1,puVar2);
    pNVar17 = Foundation::Locale::_bridgeToObjectiveC(LVar16);
    (**(code **)(lVar22 + 8))(puVar20,puVar2);
    _objc_msgSend(IVar8,"setLocale:",pNVar17);
    FUN_1004c73e0(lVar6);
  }
  lVar6 = -0x7ffffffeffa3c5a0;
  if (lStack_d8 != 0) {
    lVar6 = lStack_d8;
  }
  _swift_bridgeObjectRetain();
  pNVar18 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(lVar6);
  _objc_msgSend(IVar8,"setDateFormat:",pNVar18);
  return IVar8;
}

