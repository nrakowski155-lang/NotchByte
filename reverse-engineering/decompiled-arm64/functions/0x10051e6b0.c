// rea decompile_all
// name: FUN_10051e6b0
// address: 0x10051e6b0
// body: available
// range: 0x10051e6b0-0x10051f22f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10051f228 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Type propagation algorithm not settling */

ID FUN_10051e6b0(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  ulong uVar2;
  _CocoaArrayWrapper _Var3;
  long lVar4;
  code *pcVar5;
  bool bVar6;
  undefined *puVar7;
  NSString *pNVar8;
  ID IVar9;
  ID self;
  ulong uVar10;
  _StringGuts _Var11;
  ID IVar12;
  undefined *puVar13;
  ID IVar14;
  ID IVar15;
  char *pcVar16;
  Index IVar17;
  _StringGuts _Var18;
  char *pcVar19;
  void *pvVar21;
  void *pvVar22;
  char *pcVar23;
  long *unaff_x20;
  long lVar24;
  char *pcVar25;
  undefined8 uVar26;
  String SVar27;
  String SVar28;
  String SVar29;
  String SVar30;
  String SVar31;
  undefined *local_98;
  ID local_78;
  ID local_70;
  long local_68;
  void *pvVar20;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  puVar7 = &_OBJC_CLASS___NSScanner;
  _objc_allocWithZone();
  _swift_bridgeObjectRetain(param_2);
  pNVar8 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(param_2);
  IVar9 = _objc_msgSend((ID)puVar7,"initWithString:",pNVar8);
  _objc_msgSend(IVar9,"setCharactersToBeSkipped:",0);
  puVar7 = &_OBJC_CLASS___NSMutableAttributedString;
  _objc_allocWithZone();
  pNVar8 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  self = _objc_msgSend((ID)puVar7,"initWithString:",pNVar8);
  puVar7 = &DAT_10077e498;
  FUN_1001be828();
  _swift_initStaticObject();
  uVar10 = _objc_msgSend(IVar9,"isAtEnd");
  while ((uVar10 & 1) == 0) {
    local_78 = 0;
LAB_10051e838:
    pNVar8 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
    local_70 = local_78;
    IVar14 = _objc_msgSend(IVar9,"scanUpToString:intoString:",pNVar8,&local_70);
    IVar12 = local_70;
    local_78 = local_70;
    if ((int)IVar14 == 0) {
      IVar14 = 0;
      if (local_70 == 0) goto LAB_10051e930;
LAB_10051e8b8:
      IVar15 = _objc_msgSend(IVar12,"length");
      if ((long)IVar15 < 1) goto LAB_10051e930;
      (**(code **)(*unaff_x20 + 0xa0))();
      if (IVar15 == 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x10051f228);
        (*pcVar5)();
      }
      SVar27 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
      pcVar25 = SVar27.str;
      FUN_100520bc4(pcVar25,SVar27.bridgeObject,puVar7);
      _swift_release(IVar15);
      _swift_bridgeObjectRelease(SVar27.bridgeObject);
      _objc_msgSend(self,"appendAttributedString:",pcVar25);
      if ((IVar14 & 1) == 0) goto LAB_10051e930;
LAB_10051e820:
      IVar12 = _objc_msgSend(IVar9,"isAtEnd");
      if ((int)IVar12 != 0) break;
      goto LAB_10051e838;
    }
    IVar14 = _objc_msgSend(IVar9,"isAtEnd");
    if (IVar12 != 0) goto LAB_10051e8b8;
LAB_10051e930:
    IVar14 = _objc_msgSend(IVar9,"scanLocation");
    if (SCARRY8(IVar14,1)) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1,0x10051f184);
      (*pcVar5)();
    }
    _objc_msgSend(IVar9,"setScanLocation:",IVar14 + 1);
    IVar14 = _objc_msgSend(IVar9,"string");
    if (IVar14 == 0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1,0x10051f220);
      (*pcVar5)();
    }
    IVar15 = _objc_msgSend(IVar9,"scanLocation");
    _objc_msgSend(IVar14,"substringWithRange:",IVar15,1);
    SVar27 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
    _Var18.unknown = SVar27.bridgeObject;
    _Var11.unknown = SVar27.str;
    if (((_Var11.unknown == (undefined *)0x73) &&
        (_Var18.unknown == (undefined *)0xe100000000000000)) ||
       (bVar6 = Swift::_stringCompareWithSmolCheck(_Var11,_Var18,(_StringComparisonResult)0x73),
       bVar6)) {
      _swift_bridgeObjectRelease(_Var18.unknown);
      pNVar8 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
      IVar14 = _objc_msgSend((ID)pNVar8,"length");
      IVar15 = _objc_msgSend(IVar9,"scanLocation");
      if (SCARRY8(IVar15,IVar14)) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x10051f20c);
        (*pcVar5)();
      }
      _objc_msgSend(IVar9,"setScanLocation:",IVar15 + IVar14);
      pNVar8 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
      local_70 = IVar12;
      _objc_msgSend(IVar9,"scanUpToString:intoString:",pNVar8,&local_70);
      IVar12 = local_70;
      pNVar8 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
      IVar14 = _objc_msgSend((ID)pNVar8,"length");
      IVar15 = _objc_msgSend(IVar9,"scanLocation");
      if (SCARRY8(IVar15,IVar14)) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x10051f210);
        (*pcVar5)();
      }
      _objc_msgSend(IVar9,"setScanLocation:",IVar15 + IVar14);
      if (IVar12 == 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x10051f230);
        (*pcVar5)();
      }
      SVar27 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
      puVar13 = puVar7;
      _swift_isUniquelyReferenced_nonNull_native();
      if (((ulong)puVar13 & 1) == 0) {
        puVar13 = (undefined *)0x0;
        FUN_10051f680(0,*(long *)(puVar7 + 0x10) + 1,1,puVar7,
                      PTR__swift_bridgeObjectRelease_100702968);
        puVar7 = puVar13;
      }
      uVar10 = *(ulong *)(puVar7 + 0x10);
      local_98 = puVar7;
      if (*(ulong *)(puVar7 + 0x18) >> 1 <= uVar10) {
        local_98 = (undefined *)(ulong)(1 < *(ulong *)(puVar7 + 0x18));
        FUN_10051f680(local_98,uVar10 + 1,1,puVar7,PTR__swift_bridgeObjectRelease_100702968);
      }
      *(ulong *)(local_98 + 0x10) = uVar10 + 1;
      *(String *)(local_98 + uVar10 * 0x10 + 0x20) = SVar27;
      goto LAB_10051e7fc;
    }
    if ((_Var11.unknown != (undefined *)0x2f) || (_Var18.unknown != (undefined *)0xe100000000000000)
       ) {
      bVar6 = Swift::_stringCompareWithSmolCheck(_Var11,_Var18,(_StringComparisonResult)0x2f);
      _swift_bridgeObjectRelease();
      if (bVar6) goto LAB_10051ec0c;
      (**(code **)(*unaff_x20 + 0xa0))();
      if (_Var18.unknown == (undefined *)0x0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x10051f224);
        (*pcVar5)();
      }
      uVar26 = 0x3c;
      FUN_100520bc4(0x3c,0xe100000000000000,puVar7);
      _swift_release(_Var18.unknown);
      _objc_msgSend(self,"appendAttributedString:",uVar26);
      IVar12 = _objc_msgSend(IVar9,"scanLocation");
      if (SCARRY8(IVar12,1)) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x10051f188);
        (*pcVar5)();
      }
      _objc_msgSend(IVar9,"setScanLocation:",IVar12 + 1);
      local_78 = 0;
      goto LAB_10051e820;
    }
    _swift_bridgeObjectRelease(0xe100000000000000);
LAB_10051ec0c:
    pNVar8 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
    IVar12 = _objc_msgSend((ID)pNVar8,"length");
    IVar14 = _objc_msgSend(IVar9,"scanLocation");
    if (SCARRY8(IVar14,IVar12)) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1,0x10051f214);
      (*pcVar5)();
    }
    _objc_msgSend(IVar9,"setScanLocation:",IVar14 + IVar12);
    if (*(long *)(puVar7 + 0x10) == 0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1,0x10051f218);
      (*pcVar5)();
    }
    puVar13 = puVar7;
    _swift_isUniquelyReferenced_nonNull_native();
    if (((ulong)puVar13 & 1) == 0) {
      FUN_10051f7a0();
      lVar24 = *(long *)(puVar7 + 0x10);
      local_98 = puVar7;
    }
    else {
      lVar24 = *(long *)(puVar7 + 0x10);
      local_98 = puVar7;
    }
    if (lVar24 == 0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1,0x10051ecd4);
      (*pcVar5)();
    }
    uVar26 = *(undefined8 *)(local_98 + (lVar24 + -1) * 0x10 + 0x28);
    *(long *)(local_98 + 0x10) = lVar24 + -1;
    _swift_bridgeObjectRelease(uVar26);
LAB_10051e7fc:
    uVar10 = _objc_msgSend(IVar9,"isAtEnd");
    puVar7 = local_98;
  }
  IVar9 = unaff_x20[0x10];
  pNVar8 = (NSString *)_objc_msgSend(self,"string");
  if (pNVar8 == (NSString *)0x0) {
    SVar27 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
    pNVar8 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
    _swift_bridgeObjectRelease(SVar27.bridgeObject);
  }
  IVar12 = _objc_msgSend(self,"length");
  puVar13 = (undefined *)_objc_msgSend(IVar9,"matchesInString:options:range:",pNVar8,2,0,IVar12);
  FUN_10000f128(0,&DAT_10077e4b0,&PTR__OBJC_CLASS___NSTextCheckingResult_100746c80);
  (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
  if ((ulong)puVar13 >> 0x3e == 0) {
    lVar24 = *(long *)(((ulong)puVar13 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var3.unknown = (undefined *)((ulong)puVar13 & 0xffffffffffffff8);
    if ((long)puVar13 < 0) {
      _Var3.unknown = puVar13;
    }
    lVar24 = Swift::_CocoaArrayWrapper::get_endIndex(_Var3);
  }
  if (lVar24 != 0) {
    IVar9 = 0;
    pcVar25 = (char *)0x0;
    do {
      if (((ulong)puVar13 & 0xc000000000000001) == 0) {
        IVar12 = *(ID *)(puVar13 + IVar9 * 8 + 0x20);
      }
      else {
        IVar12 = IVar9;
        FUN_1004aa3e4(IVar9,puVar13,&PTR__OBJC_CLASS___NSTextCheckingResult_100746c80,&DAT_10077e4b0
                     );
      }
      lVar1 = IVar9 + 1;
      if (SCARRY8(IVar9,1)) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x10051f178);
        (*pcVar5)();
      }
      IVar14 = _objc_msgSend(IVar12,"range");
      if (SBORROW8(IVar14,(long)pcVar25)) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x10051f17c);
        (*pcVar5)();
      }
      pcVar19 = "range";
      _objc_msgSend(IVar12,"range");
      IVar15 = _objc_msgSend(self,"string");
      if (IVar15 == 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x10051f21c);
        (*pcVar5)();
      }
      _objc_msgSend(IVar15,"substringWithRange:",IVar14 - (long)pcVar25,pcVar19);
      SVar28 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
      pvVar20 = SVar28.bridgeObject;
      pcVar16 = SVar28.str;
      SVar27.bridgeObject = (void *)0xe300000000000000;
      SVar27.str = (char *)0x782326;
      bVar6 = Swift::String::hasPrefix(SVar27,SVar28);
      if ((bVar6) ||
         (SVar29.bridgeObject = (void *)0xe300000000000000, SVar29.str = (char *)0x582326,
         bVar6 = Swift::String::hasPrefix(SVar29,SVar28), bVar6)) {
        IVar17 = Swift::String::index((Index)0xf,3,SVar28);
        uVar10 = (ulong)pcVar16 & 0xffffffffffff;
        if (((ulong)pvVar20 & 0x2000000000000000) != 0) {
          uVar10 = (ulong)pvVar20 >> 0x38 & 0xf;
        }
        if (uVar10 << 2 < (ulong)IVar17._byteNumber >> 0xe) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x10051f180);
          (*pcVar5)();
        }
        uVar26 = 0x10;
LAB_10051ef2c:
        uVar2 = 0xb;
        if ((SVar28.bridgeObject._4_4_ >> 0x1c & (uint)(((ulong)pcVar16 & 0x800000000000000) == 0))
            == 0) {
          uVar2 = 7;
        }
        pcVar23 = (char *)(uVar2 | uVar10 << 0x10);
        _swift_bridgeObjectRetain(pvVar20);
        SVar31.bridgeObject = pcVar16;
        SVar31.str = pcVar23;
        pvVar22 = pvVar20;
        SVar28.str = Swift::String::get_subscript((Range<Index>)IVar17._byteNumber,SVar31);
        _swift_bridgeObjectRelease(pvVar20);
        SVar28.bridgeObject = pcVar23;
        SVar27 = Swift::String::__fromSubstring(SVar28);
        pvVar21 = SVar27.bridgeObject;
        _swift_bridgeObjectRelease(pvVar22);
        pvVar22 = pvVar21;
        FUN_10051cb70(SVar27.str,pvVar21,uVar26);
        _swift_bridgeObjectRelease(pvVar20);
        _swift_bridgeObjectRelease(pvVar21);
        if (pvVar22 != (void *)0x0) {
LAB_10051efd4:
          pNVar8 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
          _swift_bridgeObjectRelease(pvVar22);
          _objc_msgSend(self,"replaceCharactersInRange:withString:",IVar14 - (long)pcVar25,pcVar19,
                        pNVar8);
          pcVar19 = "range";
          _objc_msgSend(IVar12,"range");
          if (SBORROW8((long)pcVar19,1)) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x10051f18c);
            (*pcVar5)();
          }
          bVar6 = SCARRY8((long)pcVar25,(long)(pcVar19 + -1));
          pcVar25 = pcVar25 + (long)(pcVar19 + -1);
          if (bVar6) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x10051f190);
            (*pcVar5)();
          }
        }
      }
      else {
        SVar30.bridgeObject = (void *)0xe200000000000000;
        SVar30.str = (char *)0x2326;
        bVar6 = Swift::String::hasPrefix(SVar30,SVar28);
        if (bVar6) {
          IVar17 = Swift::String::index((Index)0xf,2,SVar28);
          uVar10 = (ulong)pcVar16 & 0xffffffffffff;
          if (((ulong)pvVar20 & 0x2000000000000000) != 0) {
            uVar10 = (ulong)pvVar20 >> 0x38 & 0xf;
          }
          if (uVar10 << 2 < (ulong)IVar17._byteNumber >> 0xe) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x10051f194);
            (*pcVar5)();
          }
          uVar26 = 10;
          goto LAB_10051ef2c;
        }
        if (DAT_10077c050 != -1) {
          _swift_once(&DAT_10077c050,FUN_10051caf0);
        }
        lVar4 = DAT_10077e230;
        if (*(long *)(DAT_10077e230 + 0x10) != 0) {
          _swift_bridgeObjectRetain_n(DAT_10077e230,2);
          _swift_bridgeObjectRetain(pvVar20);
          FUN_10000e920();
          if (((ulong)SVar28.bridgeObject & 1) == 0) {
            _swift_bridgeObjectRelease_n(pvVar20,2);
            _swift_bridgeObjectRelease_n(lVar4,2);
            goto LAB_10051edd0;
          }
          pvVar22 = *(void **)(*(long *)(lVar4 + 0x38) + (long)SVar28.str * 0x10 + 8);
          _swift_bridgeObjectRetain(pvVar22);
          _swift_bridgeObjectRelease_n(pvVar20,2);
          _swift_bridgeObjectRelease_n(lVar4,2);
          goto LAB_10051efd4;
        }
        _swift_bridgeObjectRelease(pvVar20);
      }
LAB_10051edd0:
      IVar9 = IVar9 + 1;
    } while (lVar1 != lVar24);
  }
  _swift_bridgeObjectRelease(puVar13);
  _swift_bridgeObjectRelease(puVar7);
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return self;
}

