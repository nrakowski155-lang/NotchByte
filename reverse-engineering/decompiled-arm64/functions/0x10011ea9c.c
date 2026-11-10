// rea decompile_all
// name: FUN_10011ea9c
// address: 0x10011ea9c
// body: available
// range: 0x10011ea9c-0x10011f22f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10011f22c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Removing unreachable block (ram,0x00010011ec94) */

void FUN_10011ea9c(char *param_1,undefined *param_2,URL param_3,void *param_4)

{
  undefined8 uVar1;
  URL UVar2;
  ID IVar3;
  URL UVar4;
  Encoding EVar5;
  undefined *puVar6;
  NSArray *pNVar7;
  ID IVar8;
  URL UVar9;
  char *pcVar10;
  undefined8 uVar11;
  undefined *puVar12;
  NSURL *pNVar13;
  _StringGuts _Var14;
  char *pcVar15;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  long lVar16;
  code *pcVar17;
  long lVar18;
  undefined *puVar19;
  Encoding encoding;
  String SVar20;
  String SVar21;
  String SVar22;
  String SVar23;
  String SVar24;
  String SVar25;
  String SVar26;
  String SVar27;
  String SVar28;
  String separator;
  String SVar29;
  String separator_00;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined *local_a0;
  undefined *local_98;
  code *local_90;
  undefined8 local_88 [2];
  undefined8 local_78;
  undefined8 local_70;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  _Var14.unknown = param_2;
  local_a0 = (undefined *)Encoding::_typeMetadataAccessor();
  lVar18 = *(long *)(local_a0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar18 + 0x40));
  encoding.unknown = (undefined *)((long)&local_b0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  UVar2 = Foundation::URL::typeMetadataAccessor();
  lVar16 = *(long *)(UVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
  puVar19 = encoding.unknown + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_78 = 0;
  local_70 = 0xe000000000000000;
  Swift::_StringGuts::grow(0x1c,_Var14);
  _swift_bridgeObjectRelease(local_70);
  local_78 = 0xd000000000000019;
  local_70 = 0x80000001005a72c0;
  SVar22.bridgeObject = param_2;
  SVar22.str = param_1;
  SVar26.bridgeObject = param_4;
  SVar26.str = param_3.unknown;
  Swift::String::append(SVar22,SVar26);
  SVar20.bridgeObject = (void *)0xe100000000000000;
  SVar20.str = (char *)0x27;
  SVar27.bridgeObject = param_4;
  SVar27.str = param_3.unknown;
  Swift::String::append(SVar20,SVar27);
  uVar1 = local_70;
  uVar11 = local_78;
  local_98 = &_OBJC_CLASS___NSFileManager;
  IVar3 = NSFileManager::defaultManager((ID)&_OBJC_CLASS___NSFileManager,"defaultManager");
  UVar4.unknown = (undefined *)NSFileManager::temporaryDirectory(IVar3,"temporaryDirectory");
  Foundation::URL::__unconditionallyBridgeFromObjectiveC(UVar4);
  SVar21.bridgeObject = (void *)0xee0068732e747563;
  SVar21.str = (char *)0x74726f68536e7572;
  Foundation::URL::appendingPathComponent(SVar21,param_3);
  pcVar17 = *(code **)(lVar16 + 8);
  EVar5.unknown = puVar19;
  (*pcVar17)(puVar19,UVar2.unknown);
  local_78 = uVar11;
  local_70 = uVar1;
  Encoding::_get_utf8(EVar5);
  FUN_100009414();
  puVar12 = PTR___type_metadata_for_Swift_String_100701480;
  (extension_Foundation)::Swift::StringProtocol::_write
            ((URL)(puVar19 + -extraout_x12),true,encoding);
  local_90 = pcVar17;
  (**(code **)(lVar18 + 8))(encoding.unknown,local_a0);
  _swift_bridgeObjectRelease(uVar1);
  puVar6 = &_OBJC_CLASS___NSTask;
  _objc_allocWithZone();
  IVar3 = _objc_msgSend((ID)puVar6,"init");
  UVar4 = Foundation::URL::_init();
  pNVar13 = Foundation::URL::_bridgeToObjectiveC(UVar4);
  (*pcVar17)(puVar19,UVar2.unknown);
  _objc_msgSend(IVar3,"setExecutableURL:",pNVar13);
  UVar4.unknown = &DAT_10075ee30;
  FUN_1000025c4();
  UVar9.unknown = UVar4.unknown;
  _swift_allocObject();
  *(undefined8 *)(UVar9.unknown + 0x18) = 4;
  *(undefined8 *)(UVar9.unknown + 0x10) = 2;
  *(undefined8 *)(UVar9.unknown + 0x20) = 0x782b;
  *(undefined8 *)(UVar9.unknown + 0x28) = 0xe200000000000000;
  SVar22 = Foundation::URL::get_path(UVar9);
  *(String *)(UVar9.unknown + 0x30) = SVar22;
  pNVar7 = (extension_Foundation)::Swift::Array<undefined>::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(UVar9.unknown);
  _objc_msgSend(IVar3,"setArguments:",pNVar7);
  local_78 = 0;
  IVar8 = _objc_msgSend(IVar3,"launchAndReturnError:",&local_78);
  if ((int)IVar8 == 0) {
    uVar11 = local_78;
    Foundation::__convertNSErrorToError();
    _swift_willThrow(0);
  }
  else {
    _objc_msgSend(IVar3,"waitUntilExit");
    puVar6 = &_OBJC_CLASS___NSTask;
    _objc_allocWithZone();
    IVar3 = _objc_msgSend((ID)puVar6,"init");
    UVar9 = Foundation::URL::_init();
    pNVar13 = Foundation::URL::_bridgeToObjectiveC(UVar9);
    local_a0 = UVar2.unknown;
    (*pcVar17)(puVar19,UVar2.unknown);
    _objc_msgSend(IVar3,"setExecutableURL:",pNVar13);
    _swift_allocObject(UVar4.unknown,0x30,7);
    uStack_a8 = 2;
    local_b0 = 1;
    *(undefined8 *)(UVar4.unknown + 0x18) = 2;
    *(undefined8 *)(UVar4.unknown + 0x10) = 1;
    SVar22 = Foundation::URL::get_path(UVar4);
    *(String *)(UVar4.unknown + 0x20) = SVar22;
    puVar6 = PTR___type_metadata_for_Swift_String_100701480;
    pNVar7 = (extension_Foundation)::Swift::Array<undefined>::_bridgeToObjectiveC();
    _swift_bridgeObjectRelease(UVar4.unknown);
    _objc_msgSend(IVar3,"setArguments:",pNVar7);
    local_78 = 0;
    IVar8 = _objc_msgSend(IVar3,"launchAndReturnError:",&local_78);
    if ((int)IVar8 != 0) {
      _objc_msgSend(IVar3,"waitUntilExit");
      IVar8 = _objc_msgSend(IVar3,"terminationStatus");
      UVar2.unknown = local_a0;
      if ((int)IVar8 != 0) {
        pcVar10 = &DAT_10075ea10;
        FUN_1000025c4();
        _Var14.unknown = (undefined *)0x40;
        pcVar15 = (char *)0x7;
        _swift_allocObject();
        *(undefined8 *)(pcVar10 + 0x18) = uStack_a8;
        *(undefined8 *)(pcVar10 + 0x10) = local_b0;
        local_78 = 0;
        local_70 = 0xe000000000000000;
        Swift::_StringGuts::grow(0x29,_Var14);
        _swift_bridgeObjectRelease(local_70);
        local_78 = 0xd000000000000027;
        local_70 = 0x80000001005a7300;
        IVar3 = _objc_msgSend(IVar3,"terminationStatus");
        local_88[0] = CONCAT44(local_88[0]._4_4_,(int)IVar3);
        SVar22 = Swift::CustomStringConvertible::get_description();
        SVar28.bridgeObject = puVar12;
        SVar28.str = pcVar15;
        Swift::String::append(SVar22,SVar28);
        _swift_bridgeObjectRelease(SVar22.bridgeObject);
        *(undefined **)(pcVar10 + 0x38) = puVar6;
        *(undefined8 *)(pcVar10 + 0x20) = local_78;
        *(undefined8 *)(pcVar10 + 0x28) = local_70;
        SVar23.bridgeObject = (void *)0x20;
        SVar23.str = pcVar10;
        separator.bridgeObject = (void *)0xa;
        separator.str = (char *)0xe100000000000000;
        Swift::_print(SVar23,separator);
        _swift_bridgeObjectRelease(pcVar10);
        UVar2.unknown = local_a0;
      }
      goto LAB_10011f148;
    }
    uVar11 = local_78;
    Foundation::__convertNSErrorToError();
    _swift_willThrow(0);
    UVar2.unknown = local_a0;
  }
  puVar6 = PTR___type_metadata_for_Swift_String_100701480;
  pcVar10 = &DAT_10075ea10;
  FUN_1000025c4();
  _Var14.unknown = (undefined *)0x40;
  pcVar15 = (char *)0x7;
  _swift_allocObject();
  pcVar10[0x18] = '\x02';
  pcVar10[0x19] = '\0';
  pcVar10[0x1a] = '\0';
  pcVar10[0x1b] = '\0';
  pcVar10[0x1c] = '\0';
  pcVar10[0x1d] = '\0';
  pcVar10[0x1e] = '\0';
  pcVar10[0x1f] = '\0';
  pcVar10[0x10] = '\x01';
  pcVar10[0x11] = '\0';
  pcVar10[0x12] = '\0';
  pcVar10[0x13] = '\0';
  pcVar10[0x14] = '\0';
  pcVar10[0x15] = '\0';
  pcVar10[0x16] = '\0';
  pcVar10[0x17] = '\0';
  local_78 = 0;
  local_70 = 0xe000000000000000;
  Swift::_StringGuts::grow(0x1a,_Var14);
  SVar24.bridgeObject = (void *)0x80000001005a72e0;
  SVar24.str = (char *)0xd000000000000018;
  SVar29.bridgeObject = puVar12;
  SVar29.str = pcVar15;
  Swift::String::append(SVar24,SVar29);
  puVar12 = &DAT_10075ee38;
  local_88[0] = uVar11;
  FUN_1000025c4(&DAT_10075ee38);
  Swift::__print_unlocked
            (local_88,&local_78,puVar12,
             PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
             PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
            );
  *(undefined **)(pcVar10 + 0x38) = puVar6;
  *(undefined8 *)(pcVar10 + 0x20) = local_78;
  *(undefined8 *)(pcVar10 + 0x28) = local_70;
  SVar25.bridgeObject = (void *)0x20;
  SVar25.str = pcVar10;
  separator_00.bridgeObject = (void *)0xa;
  separator_00.str = (char *)0xe100000000000000;
  Swift::_print(SVar25,separator_00);
  _swift_bridgeObjectRelease(pcVar10);
  _swift_errorRelease(uVar11);
LAB_10011f148:
  UVar4.unknown = (undefined *)_objc_msgSend(local_98,"defaultManager");
  pNVar13 = Foundation::URL::_bridgeToObjectiveC(UVar4);
  local_78 = 0;
  IVar3 = _objc_msgSend((ID)UVar4.unknown,"removeItemAtURL:error:",pNVar13,&local_78);
  if ((int)IVar3 == 0) {
    uVar11 = local_78;
    Foundation::__convertNSErrorToError();
    _swift_willThrow(0);
    _swift_errorRelease(uVar11);
  }
  (*local_90)(puVar19 + -extraout_x12,UVar2.unknown);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

