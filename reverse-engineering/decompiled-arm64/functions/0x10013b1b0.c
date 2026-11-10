// rea decompile_all
// name: FUN_10013b1b0
// address: 0x10013b1b0
// body: available
// range: 0x10013b1b0-0x10013b8fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10013b8f8 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_10013b1b0(undefined8 param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  bool bVar5;
  URL UVar6;
  ID IVar7;
  long lVar8;
  undefined *puVar9;
  NSString *pNVar10;
  NSDictionary *pNVar11;
  UUID UVar12;
  NSURL *pNVar13;
  URL UVar14;
  char *pcVar15;
  URL UVar16;
  long lVar17;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar18;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  ID unaff_x20;
  long lVar19;
  long lVar20;
  code *pcVar21;
  long lVar22;
  undefined *puVar23;
  String SVar24;
  String SVar25;
  String SVar26;
  undefined *local_100;
  undefined8 local_f8;
  long local_f0;
  long local_e8;
  long local_e0;
  String local_c8 [6];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  local_f8 = param_1;
  local_100 = (undefined *)Foundation::UUID::typeMetadataAccessor();
  lVar17 = *(long *)(local_100 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar17 + 0x40));
  lVar22 = (long)&local_100 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar23 = &DAT_100765be0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar23 + -8) + 0x40));
  lVar19 = lVar22 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  UVar6 = Foundation::URL::typeMetadataAccessor();
  lVar20 = *(long *)(UVar6.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar20 + 0x40));
  puVar23 = (undefined *)(lVar19 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_e0 = (long)puVar23 - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar18 = ((long)puVar23 - extraout_x12) - extraout_x12_00;
  local_f0 = lVar18;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_e8 = lVar18 - extraout_x12_01;
  IVar7 = _objc_msgSend(unaff_x20,"URLsForDirectory:inDomains:",0xe,1);
  (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
  bVar5 = *(long *)(IVar7 + 0x10) == 0;
  if (!bVar5) {
    (**(code **)(lVar20 + 0x10))
              (lVar19,IVar7 + ((ulong)*(byte *)(lVar20 + 0x50) + 0x20 &
                              ((ulong)*(byte *)(lVar20 + 0x50) ^ 0xffffffffffffffff)),UVar6.unknown)
    ;
  }
  UVar14 = UVar6;
  (**(code **)(lVar20 + 0x38))(lVar19,bVar5,1);
  _swift_bridgeObjectRelease(IVar7);
  lVar8 = lVar19;
  (**(code **)(lVar20 + 0x30))(lVar19,1,UVar6.unknown);
  lVar18 = local_e8;
  if ((int)lVar8 == 1) {
    FUN_100009a38(lVar19,&DAT_100765be0);
    puVar23 = &DAT_10075fe80;
    FUN_1000025c4();
    _swift_initStackObject();
    *(undefined8 *)(puVar23 + 0x18) = 2;
    *(undefined8 *)(puVar23 + 0x10) = 1;
    SVar24 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
    *(char **)(puVar23 + 0x20) = SVar24.str;
    *(undefined **)(puVar23 + 0x48) = PTR___type_metadata_for_Swift_String_100701480;
    *(void **)(puVar23 + 0x28) = SVar24.bridgeObject;
    *(undefined8 *)(puVar23 + 0x30) = 0xd000000000000024;
    *(undefined8 *)(puVar23 + 0x38) = 0x80000001005a7770;
    puVar9 = puVar23;
    FUN_1001b924c(puVar23);
    _swift_setDeallocating(puVar23);
    FUN_100009a38(puVar23 + 0x20,&DAT_10075fe98);
    puVar23 = &_OBJC_CLASS___NSError;
    _objc_allocWithZone();
    pNVar10 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
    pNVar11 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
    _swift_bridgeObjectRelease(puVar9);
    _objc_msgSend((ID)puVar23,"initWithDomain:code:userInfo:",pNVar10,1,pNVar11);
    _swift_willThrow(0);
  }
  else {
    (**(code **)(lVar20 + 0x20))(local_e8,lVar19,UVar6.unknown);
    lVar19 = local_f0;
    UVar16.unknown = (char *)0x1;
    SVar24.bridgeObject = (void *)0xe900000000000046;
    SVar24.str = (char *)0x49476d6f74737543;
    Foundation::URL::appendingPathComponent(SVar24,true,UVar14);
    UVar12 = Foundation::UUID::init();
    SVar24 = Foundation::UUID::get_uuidString(UVar12);
    (**(code **)(lVar17 + 8))(lVar22,local_100);
    SVar25.bridgeObject = (void *)0xe400000000000000;
    SVar25.str = (char *)0x6669672e;
    SVar26.bridgeObject = UVar14.unknown;
    SVar26.str = UVar16.unknown;
    local_c8[0] = SVar24;
    Swift::String::append(SVar25,SVar26);
    UVar14.unknown = local_c8[0].bridgeObject;
    Foundation::URL::appendingPathComponent(local_c8[0],UVar16);
    _swift_bridgeObjectRelease();
    pNVar13 = Foundation::URL::_bridgeToObjectiveC(UVar14);
    auVar1._8_8_ = 0;
    auVar1._0_8_ = local_c8[0].bridgeObject;
    local_c8[0] = (String)(auVar1 << 0x40);
    IVar7 = _objc_msgSend(unaff_x20,
                          "createDirectoryAtURL:withIntermediateDirectories:attributes:error:",
                          pNVar13,1,0,local_c8);
    UVar14.unknown = local_c8[0].str;
    if ((int)IVar7 == 0) {
      Foundation::__convertNSErrorToError();
      _swift_willThrow(0);
      _swift_errorRelease();
    }
    pNVar13 = Foundation::URL::_bridgeToObjectiveC(UVar14);
    auVar2._8_8_ = 0;
    auVar2._0_8_ = local_c8[0].bridgeObject;
    local_c8[0] = (String)(auVar2 << 0x40);
    UVar14.unknown =
         (undefined *)
         _objc_msgSend(unaff_x20,
                       "contentsOfDirectoryAtURL:includingPropertiesForKeys:options:error:",pNVar13,
                       0,0,local_c8);
    if (UVar14.unknown == (undefined *)0x0) {
      UVar14.unknown = local_c8[0].str;
      Foundation::__convertNSErrorToError();
      _swift_willThrow(0);
      _swift_errorRelease();
    }
    else {
      (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
      lVar17 = *(long *)(UVar14.unknown + 0x10);
      if (lVar17 == 0) {
        _swift_bridgeObjectRelease();
      }
      else {
        puVar9 = UVar14.unknown +
                 ((ulong)*(byte *)(lVar20 + 0x50) + 0x20 &
                 ((ulong)*(byte *)(lVar20 + 0x50) ^ 0xffffffffffffffff));
        lVar18 = *(long *)(lVar20 + 0x48);
        pcVar21 = *(code **)(lVar20 + 0x10);
        local_100 = UVar14.unknown;
        do {
          UVar14.unknown = puVar23;
          (*pcVar21)(puVar23,puVar9,UVar6.unknown);
          SVar24 = Foundation::URL::get_pathExtension(UVar14);
          UVar14.unknown = SVar24.bridgeObject;
          if ((SVar24.str == (undefined *)0x666967) &&
             (UVar14.unknown == (undefined *)0xe300000000000000)) {
            _swift_bridgeObjectRelease();
LAB_10013b748:
            pNVar13 = Foundation::URL::_bridgeToObjectiveC(UVar14);
            auVar3._8_8_ = 0;
            auVar3._0_8_ = local_c8[0].bridgeObject;
            local_c8[0] = (String)(auVar3 << 0x40);
            IVar7 = _objc_msgSend(unaff_x20,"removeItemAtURL:error:",pNVar13,local_c8);
            if ((int)IVar7 == 0) {
              pcVar15 = local_c8[0].str;
              Foundation::__convertNSErrorToError();
              _swift_willThrow(0);
              _swift_errorRelease(pcVar15);
            }
          }
          else {
            bVar5 = Swift::_stringCompareWithSmolCheck
                              ((_StringGuts)SVar24.str,(_StringGuts)UVar14.unknown,
                               (_StringComparisonResult)0x67);
            _swift_bridgeObjectRelease();
            if (bVar5) goto LAB_10013b748;
          }
          (**(code **)(lVar20 + 8))(puVar23,UVar6.unknown);
          puVar9 = puVar9 + lVar18;
          lVar17 = lVar17 + -1;
        } while (lVar17 != 0);
        UVar14.unknown = local_100;
        _swift_bridgeObjectRelease();
        lVar18 = local_e8;
        lVar19 = local_f0;
      }
    }
    UVar14.unknown = Foundation::URL::_bridgeToObjectiveC(UVar14);
    lVar17 = local_e0;
    pNVar13 = Foundation::URL::_bridgeToObjectiveC(UVar14);
    auVar4._8_8_ = 0;
    auVar4._0_8_ = local_c8[0].bridgeObject;
    local_c8[0] = (String)(auVar4 << 0x40);
    IVar7 = _objc_msgSend(unaff_x20,"copyItemAtURL:toURL:error:",UVar14.unknown,pNVar13,local_c8);
    if ((IVar7 & 1) == 0) {
      Foundation::__convertNSErrorToError();
      _swift_willThrow(0);
      pcVar21 = *(code **)(lVar20 + 8);
      (*pcVar21)(lVar17,UVar6.unknown);
      (*pcVar21)(lVar19,UVar6.unknown);
      (*pcVar21)(lVar18,UVar6.unknown);
    }
    else {
      pcVar21 = *(code **)(lVar20 + 8);
      (*pcVar21)(lVar17,UVar6.unknown);
      (*pcVar21)(lVar19,UVar6.unknown);
      (*pcVar21)(lVar18,UVar6.unknown);
    }
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

