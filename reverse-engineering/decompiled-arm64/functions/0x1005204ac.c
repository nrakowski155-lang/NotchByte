// rea decompile_all
// name: FUN_1005204ac
// address: 0x1005204ac
// body: available
// range: 0x1005204ac-0x100520bc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */

void FUN_1005204ac(ID param_1)

{
  bool bVar1;
  ID IVar2;
  undefined8 uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  NSDictionary *pNVar7;
  ID IVar8;
  ID IVar9;
  undefined8 uVar10;
  undefined *puVar11;
  _StringGuts _Var12;
  long lVar13;
  code *pcVar14;
  long lVar15;
  long *unaff_x20;
  code *pcVar16;
  _StringGuts _Var17;
  code *pcVar18;
  String SVar19;
  String SVar20;
  undefined1 auStack_1e0 [24];
  undefined1 auStack_1c8 [112];
  undefined1 auStack_158 [232];
  
  (**(code **)(*unaff_x20 + 0xb0))(param_1);
  puVar11 = &DAT_10077e4c8;
  FUN_1001be828();
  puVar6 = puVar11;
  _swift_initStackObject();
  *(undefined8 *)(puVar6 + 0x18) = 4;
  *(undefined8 *)(puVar6 + 0x10) = 2;
  *(undefined8 *)(puVar6 + 0x20) = *(undefined8 *)PTR__NSFontFamilyAttribute_1006fdfb0;
  IVar2 = _objc_msgSend(param_1,"familyName");
  if (IVar2 == 0) {
                    /* WARNING: Does not return */
    pcVar14 = (code *)SoftwareBreakpoint(1,0x100520bb4);
    (*pcVar14)();
  }
  SVar19 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  puVar5 = PTR___type_metadata_for_Swift_String_100701480;
  *(String *)(puVar6 + 0x28) = SVar19;
  uVar3 = *(undefined8 *)PTR__NSFontFaceAttribute_1006fdfa8;
  *(undefined **)(puVar6 + 0x40) = puVar5;
  *(undefined8 *)(puVar6 + 0x48) = uVar3;
  *(undefined **)(puVar6 + 0x68) = puVar5;
  *(undefined8 *)(puVar6 + 0x50) = 0x646c6f42;
  *(undefined8 *)(puVar6 + 0x58) = 0xe400000000000000;
  puVar4 = puVar6;
  FUN_10051f7cc(puVar6);
  _swift_setDeallocating(puVar6);
  puVar5 = &DAT_10077e490;
  FUN_1001be828(&DAT_10077e490);
  _swift_arrayDestroy(puVar6 + 0x20,2,puVar5);
  puVar6 = &_OBJC_CLASS___NSFontDescriptor;
  _objc_allocWithZone();
  FUN_100518eec(0);
  FUN_100002a04(&DAT_10077e170,FUN_100518eec,&TargetProtocolConformanceDescriptor_10067bda8);
  pNVar7 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(puVar4);
  IVar2 = _objc_msgSend((ID)puVar6,"initWithFontAttributes:",pNVar7);
  puVar6 = puVar11;
  _swift_initStackObject(puVar11,auStack_158);
  *(undefined8 *)(puVar6 + 0x18) = 4;
  *(undefined8 *)(puVar6 + 0x10) = 2;
  *(undefined8 *)(puVar6 + 0x20) = *(undefined8 *)PTR__NSFontFamilyAttribute_1006fdfb0;
  IVar8 = _objc_msgSend(param_1,"familyName");
  if (IVar8 == 0) {
                    /* WARNING: Does not return */
    pcVar14 = (code *)SoftwareBreakpoint(1,0x100520bb8);
    (*pcVar14)();
  }
  SVar19 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  *(String *)(puVar6 + 0x28) = SVar19;
  puVar4 = PTR___type_metadata_for_Swift_String_100701480;
  uVar3 = *(undefined8 *)PTR__NSFontFaceAttribute_1006fdfa8;
  *(undefined **)(puVar6 + 0x40) = PTR___type_metadata_for_Swift_String_100701480;
  *(undefined8 *)(puVar6 + 0x48) = uVar3;
  *(undefined **)(puVar6 + 0x68) = puVar4;
  *(undefined8 *)(puVar6 + 0x50) = 0x63696c617449;
  *(undefined8 *)(puVar6 + 0x58) = 0xe600000000000000;
  puVar4 = puVar6;
  FUN_10051f7cc(puVar6);
  _swift_setDeallocating(puVar6);
  _swift_arrayDestroy(puVar6 + 0x20,2,puVar5);
  puVar6 = &_OBJC_CLASS___NSFontDescriptor;
  _objc_allocWithZone();
  pNVar7 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(puVar4);
  IVar8 = _objc_msgSend((ID)puVar6,"initWithFontAttributes:",pNVar7);
  _swift_initStackObject(puVar11,auStack_1c8);
  uVar3 = 2;
  *(undefined8 *)(puVar11 + 0x18) = 4;
  *(undefined8 *)(puVar11 + 0x10) = 2;
  *(undefined8 *)(puVar11 + 0x20) = *(undefined8 *)PTR__NSFontFamilyAttribute_1006fdfb0;
  IVar9 = _objc_msgSend(param_1,"familyName");
  if (IVar9 == 0) {
                    /* WARNING: Does not return */
    pcVar14 = (code *)SoftwareBreakpoint(1,0x100520bbc);
    (*pcVar14)();
  }
  SVar19 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  *(String *)(puVar11 + 0x28) = SVar19;
  puVar6 = PTR___type_metadata_for_Swift_String_100701480;
  uVar10 = *(undefined8 *)PTR__NSFontFaceAttribute_1006fdfa8;
  *(undefined **)(puVar11 + 0x40) = PTR___type_metadata_for_Swift_String_100701480;
  *(undefined8 *)(puVar11 + 0x48) = uVar10;
  *(undefined **)(puVar11 + 0x68) = puVar6;
  *(undefined8 *)(puVar11 + 0x50) = 0x657571696c624f;
  *(undefined8 *)(puVar11 + 0x58) = 0xe700000000000000;
  puVar6 = puVar11;
  FUN_10051f7cc(puVar11);
  _swift_setDeallocating(puVar11);
  _swift_arrayDestroy(puVar11 + 0x20,2,puVar5);
  puVar11 = &_OBJC_CLASS___NSFontDescriptor;
  _objc_allocWithZone();
  pNVar7 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(puVar6);
  IVar9 = _objc_msgSend((ID)puVar11,"initWithFontAttributes:",pNVar7);
  _objc_msgSend(param_1,"pointSize");
  IVar2 = _objc_msgSend((ID)&_OBJC_CLASS___NSFont,"fontWithDescriptor:size:",uVar3,IVar2);
  pcVar14 = *(code **)(*unaff_x20 + 200);
  (*pcVar14)(IVar2);
  _objc_msgSend(param_1,"pointSize");
  IVar2 = _objc_msgSend((ID)&_OBJC_CLASS___NSFont,"fontWithDescriptor:size:",IVar8);
  pcVar18 = *(code **)(*unaff_x20 + 0xe0);
  (*pcVar18)();
  pcVar16 = *(code **)(*unaff_x20 + 0xd8);
  (*pcVar16)();
  IVar8 = 0;
  if (IVar2 != 0) {
    (*pcVar16)();
    if (IVar8 == 0) {
                    /* WARNING: Does not return */
      pcVar14 = (code *)SoftwareBreakpoint(1,0x100520bc0);
      (*pcVar14)();
    }
    IVar2 = _objc_msgSend(IVar8,"familyName");
    if (IVar2 == 0) {
      SVar19 = (String)ZEXT816(0);
    }
    else {
      SVar19 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
    }
    _Var17.unknown = SVar19.bridgeObject;
    IVar2 = _objc_msgSend(param_1,"familyName");
    _Var12.unknown = _Var17.unknown;
    if (IVar2 == 0) {
joined_r0x000100520a28:
      _Var17.unknown = _Var12.unknown;
      _Var12.unknown = (undefined *)0x0;
      if (_Var17.unknown == (undefined *)0x0) goto LAB_100520a8c;
    }
    else {
      SVar20 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
      _Var12.unknown = SVar20.bridgeObject;
      if (_Var17.unknown == (undefined *)0x0) goto joined_r0x000100520a28;
      if (_Var12.unknown != (undefined *)0x0) {
        if (SVar20 == SVar19) {
          _swift_bridgeObjectRelease(_Var17.unknown);
          _swift_bridgeObjectRelease();
          goto LAB_100520a8c;
        }
        bVar1 = Swift::_stringCompareWithSmolCheck
                          ((_StringGuts)SVar19.str,_Var17,
                           (_StringComparisonResult)(__int8)SVar20.str);
        _swift_bridgeObjectRelease(_Var17.unknown);
        _swift_bridgeObjectRelease();
        if (bVar1) goto LAB_100520a8c;
        goto LAB_100520a40;
      }
    }
    _swift_bridgeObjectRelease(_Var17.unknown);
  }
LAB_100520a40:
  _objc_msgSend(param_1,"pointSize");
  _Var12.unknown =
       (undefined *)_objc_msgSend(&_OBJC_CLASS___NSFont,"fontWithDescriptor:size:",IVar9);
  (*pcVar18)();
LAB_100520a8c:
  (*pcVar16)();
  IVar2 = 0;
  if (_Var12.unknown == (undefined *)0x0) {
    IVar2 = param_1;
    (*pcVar18)();
  }
  (**(code **)(*unaff_x20 + 0xc0))();
  if (IVar2 == 0) {
    (*pcVar14)(param_1);
    lVar15 = unaff_x20[9];
  }
  else {
    lVar15 = unaff_x20[9];
  }
  if (lVar15 != 0) {
    _swift_beginAccess(unaff_x20 + 10,auStack_1e0,0,0);
    lVar15 = unaff_x20[10];
    if (lVar15 == 0) {
                    /* WARNING: Does not return */
      pcVar14 = (code *)SoftwareBreakpoint(1,0x100520bc4);
      (*pcVar14)();
    }
    lVar13 = lVar15;
    _swift_bridgeObjectRetain();
    FUN_100521dbc();
    _swift_bridgeObjectRelease(lVar15);
    lVar15 = unaff_x20[9];
    unaff_x20[9] = lVar13;
    _swift_bridgeObjectRelease(lVar15);
  }
  return;
}

