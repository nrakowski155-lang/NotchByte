// rea decompile_all
// name: FUN_100593868
// address: 0x100593868
// body: available
// range: 0x100593868-0x100594b2b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */

undefined8 FUN_100593868(char *param_1)

{
  NSObject NVar1;
  _StringGuts _Var2;
  code *pcVar3;
  bool bVar4;
  NSObject NVar5;
  uint uVar6;
  uint uVar7;
  ID IVar8;
  NSObject *pNVar9;
  void *pvVar10;
  undefined *puVar11;
  ID IVar12;
  NSObject *pNVar13;
  undefined8 uVar14;
  NSObject **ppNVar15;
  undefined *puVar16;
  ID IVar17;
  ulong uVar18;
  Dictionary<undefined,undefined> DVar19;
  _StringGuts _Var20;
  undefined8 uVar21;
  char *pcVar22;
  String *pSVar23;
  ulong uVar24;
  undefined *puVar25;
  String *pSVar26;
  undefined *puVar27;
  long lVar28;
  Published PVar29;
  ulong uVar30;
  long lVar31;
  NSObject *pNVar32;
  long unaff_x20;
  long lVar33;
  String *pSVar34;
  String SVar35;
  undefined1 auStack_150 [16];
  undefined8 local_140;
  ID local_130;
  NSObject *local_128;
  NSObject *local_120;
  long local_118;
  NSObject *local_e8;
  long local_e0;
  NSObject *pNStack_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined1 auStack_c0 [24];
  undefined1 auStack_a8 [24];
  undefined1 auStack_90 [32];
  
  lVar33 = _TtC11RichTextKit19RichTextCoordinator::textView;
  _swift_beginAccess(unaff_x20 + _TtC11RichTextKit19RichTextCoordinator::textView,auStack_90,0,0);
  IVar8 = *(ID *)(unaff_x20 + lVar33);
  FUN_1005922b0();
  if (IVar8 == 0) {
    if (DAT_10077e710 != -1) {
      _swift_once(&DAT_10077e710,FUN_1005528ec);
    }
    _swift_beginAccess(&DAT_100784628,auStack_a8,0,0);
    IVar8 = DAT_100784628;
  }
  pSVar34 = *(String **)(unaff_x20 + _TtC11RichTextKit19RichTextCoordinator::context);
  pNVar9 = (NSObject *)_objc_msgSend(*(ID *)(unaff_x20 + lVar33),"attributedString");
  _swift_beginAccess(pSVar34 + 1,&local_e0,0x21,0);
  FUN_10000f128(0,&DAT_1007803f0,&PTR__OBJC_CLASS___NSAttributedString_1007468c0);
  bVar4 = (extension_ObjectiveC)::__C::NSObject::___infix((NSObject *)pSVar34[1].str,pNVar9);
  if (!bVar4) {
    pSVar34[1].str = (char *)pNVar9;
  }
  _swift_endAccess(&local_e0);
  pcVar22 = "selectedRange";
  pvVar10 = (void *)_objc_msgSend(*(ID *)(unaff_x20 + lVar33),"selectedRange");
  _swift_beginAccess(&pSVar34[1].bridgeObject,auStack_c0,1,0);
  if (pSVar34[1].bridgeObject != pvVar10 || pSVar34[2].str != pcVar22) {
    pSVar34[1].bridgeObject = pvVar10;
    pSVar34[2].str = pcVar22;
  }
  pcVar22 = "selectedRange";
  _objc_msgSend(*(ID *)(unaff_x20 + lVar33),"selectedRange");
  puVar27 = &DAT_100680f48;
  _swift_getKeyPath(&DAT_100680f48);
  puVar11 = &DAT_100680f70;
  _swift_getKeyPath(&DAT_100680f70);
  pcVar3 = (code *)&local_e0;
  pSVar23 = pSVar34;
  Combine::Published::_modify_subscript();
  if (((0 < (long)pcVar22 ^ *(byte *)&pSVar23->str) & 1) != 0) {
    *(bool *)&pSVar23->str = 0 < (long)pcVar22;
  }
  (*pcVar3)(&local_e0,0);
  _swift_release(puVar27);
  _swift_release(puVar11);
  IVar12 = _objc_msgSend(*(ID *)(unaff_x20 + lVar33),"undoManager");
  if (IVar12 == 0) {
    uVar6 = 0;
  }
  else {
    IVar12 = _objc_msgSend(IVar12,"canRedo");
    uVar6 = (uint)IVar12;
  }
  puVar27 = &DAT_100680f90;
  _swift_getKeyPath(&DAT_100680f90);
  puVar11 = &DAT_100680fb8;
  _swift_getKeyPath(&DAT_100680fb8);
  pcVar3 = (code *)&local_e0;
  pSVar23 = pSVar34;
  Combine::Published::_modify_subscript();
  if (uVar6 != *(byte *)&pSVar23->str) {
    *(char *)&pSVar23->str = (char)uVar6;
  }
  (*pcVar3)(&local_e0,0);
  _swift_release(puVar27);
  _swift_release(puVar11);
  IVar12 = _objc_msgSend(*(ID *)(unaff_x20 + lVar33),"undoManager");
  if (IVar12 == 0) {
    uVar6 = 0;
  }
  else {
    IVar12 = _objc_msgSend(IVar12,"canUndo");
    uVar6 = (uint)IVar12;
  }
  local_118 = lVar33;
  puVar27 = &DAT_100680fd8;
  _swift_getKeyPath(&DAT_100680fd8);
  puVar11 = &DAT_100681000;
  _swift_getKeyPath(&DAT_100681000);
  pcVar3 = (code *)&local_e0;
  pSVar23 = pSVar34;
  Combine::Published::_modify_subscript();
  if (uVar6 != *(byte *)&pSVar23->str) {
    *(char *)&pSVar23->str = (char)uVar6;
  }
  (*pcVar3)(&local_e0,0);
  _swift_release(puVar27);
  _swift_release(puVar11);
  local_130 = IVar8;
  _objc_msgSend(IVar8,"fontName");
  SVar35 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  puVar27 = &DAT_100681020;
  _swift_getKeyPath(&DAT_100681020);
  puVar11 = &DAT_100681048;
  _swift_getKeyPath(&DAT_100681048);
  pcVar3 = (code *)&local_e0;
  pSVar23 = pSVar34;
  Combine::Published::_modify_subscript();
  _Var20.unknown = pSVar23->bridgeObject;
  if ((SVar35 == *pSVar23) ||
     (bVar4 = Swift::_stringCompareWithSmolCheck
                        ((_StringGuts)pSVar23->str,_Var20,
                         (_StringComparisonResult)(__int8)SVar35.str), bVar4)) {
    _swift_bridgeObjectRelease(SVar35.bridgeObject);
  }
  else {
    _swift_bridgeObjectRelease(_Var20.unknown);
    *pSVar23 = SVar35;
  }
  (*pcVar3)(&local_e0,0);
  _swift_release(puVar27);
  _swift_release(puVar11);
  _objc_msgSend(local_130,"pointSize");
  puVar27 = &DAT_100681068;
  _swift_getKeyPath(&DAT_100681068);
  puVar11 = &DAT_100681090;
  _swift_getKeyPath(&DAT_100681090);
  pcVar3 = (code *)&local_e0;
  pSVar23 = pSVar34;
  Combine::Published::_modify_subscript();
  lVar33 = local_118;
  if ((double)pSVar23->str != (double)param_1) {
    pSVar23->str = param_1;
  }
  (*pcVar3)(&local_e0,0);
  _swift_release(puVar27);
  _swift_release(puVar11);
  pNVar9 = *(NSObject **)(unaff_x20 + lVar33);
  IVar8 = _objc_msgSend((ID)pNVar9,"window");
  pNVar13 = (NSObject *)_objc_msgSend(IVar8,"firstResponder");
  uVar6 = 0;
  if (pNVar13 != (NSObject *)0x0) {
    FUN_10000f128(0,&DAT_1007821b0,&PTR__OBJC_CLASS___NSResponder_100746c20);
    bVar4 = (extension_ObjectiveC)::__C::NSObject::___infix(pNVar13,pNVar9);
    uVar6 = (uint)bVar4;
  }
  puVar27 = &DAT_100680ed0;
  _swift_getKeyPath(&DAT_100680ed0);
  puVar11 = &DAT_100680ef8;
  _swift_getKeyPath(&DAT_100680ef8);
  pcVar3 = (code *)&local_e0;
  pSVar23 = pSVar34;
  Combine::Published::_modify_subscript();
  if ((uVar6 & 1) != (uint)*(byte *)&pSVar23->str) {
    *(char *)&pSVar23->str = (char)(uVar6 & 1);
  }
  uVar24 = 0;
  (*pcVar3)(&local_e0);
  _swift_release(puVar27);
  _swift_release(puVar11);
  lVar31 = *(long *)PTR__NSParagraphStyleAttributeName_1006fdfd0;
  lVar33 = lVar31;
  FUN_100591c78();
  if (*(long *)(lVar33 + 0x10) == 0) {
    pNStack_d8 = (NSObject *)0x0;
    local_e0 = 0;
    local_c8 = 0;
    local_d0 = 0;
  }
  else {
    thunk_FUN_10000e988(lVar31);
    if ((uVar24 & 1) == 0) {
      pNStack_d8 = (NSObject *)0x0;
      local_e0 = 0;
      local_c8 = 0;
      local_d0 = 0;
    }
    else {
      FUN_10000e624(*(long *)(lVar33 + 0x38) + lVar31 * 0x20,&local_e0);
    }
  }
  _swift_bridgeObjectRelease(lVar33);
  puVar27 = &DAT_1007805c0;
  FUN_1001be828();
  uVar14 = 0;
  FUN_10000f128(0,&DAT_100780b68,&PTR__OBJC_CLASS___NSMutableParagraphStyle_1007469d8);
  ppNVar15 = &local_e8;
  _swift_dynamicCast(ppNVar15,&local_e0,puVar27,uVar14,6);
  if (((ulong)ppNVar15 & 1) == 0) {
    local_e8 = (NSObject *)0x0;
  }
  else {
    pNVar9 = local_e8;
    if (local_e8 != (NSObject *)0x0) goto LAB_100593f40;
  }
  pNVar9 = (NSObject *)_objc_msgSend((ID)&_OBJC_CLASS___NSParagraphStyle,"defaultParagraphStyle");
LAB_100593f40:
  puVar11 = &DAT_1006810b0;
  _swift_getKeyPath(&DAT_1006810b0);
  puVar16 = &DAT_1006810d8;
  _swift_getKeyPath(&DAT_1006810d8);
  pcVar3 = (code *)&local_e0;
  pSVar23 = pSVar34;
  Combine::Published::_modify_subscript();
  FUN_10000f128(0,&DAT_100781bf0,&PTR__OBJC_CLASS___NSParagraphStyle_100746c90);
  bVar4 = (extension_ObjectiveC)::__C::NSObject::___infix((NSObject *)pSVar23->str,pNVar9);
  if (!bVar4) {
    pSVar23->str = (char *)pNVar9;
  }
  (*pcVar3)(&local_e0,0);
  _swift_release(puVar11);
  _swift_release(puVar16);
  uVar7 = (uint)*(undefined8 *)(unaff_x20 + local_118);
  FUN_100591b44();
  uVar6 = 0;
  if ((uVar7 & 0xff) != 4) {
    uVar6 = uVar7;
  }
  puVar11 = &DAT_1006810f8;
  _swift_getKeyPath(&DAT_1006810f8);
  puVar16 = &DAT_100681120;
  _swift_getKeyPath(&DAT_100681120);
  pcVar3 = (code *)&local_e0;
  pSVar23 = pSVar34;
  Combine::Published::_modify_subscript();
  uVar24 = (ulong)*(byte *)&pSVar23->str;
  FUN_10054642c(uVar24,uVar6);
  if ((uVar24 & 1) == 0) {
    *(char *)&pSVar23->str = (char)uVar6;
  }
  (*pcVar3)(&local_e0,0);
  _swift_release(puVar11);
  _swift_release(puVar16);
  lVar33 = 0;
  local_120 = (NSObject *)_TtC11RichTextKit15RichTextContext::actionPublisher;
  do {
    NVar1 = *(NSObject *)(&DAT_10077fb70 + lVar33);
    IVar8 = *(ID *)(unaff_x20 + local_118);
    lVar31 = *(long *)(&PTR__NSForegroundColorAttributeName_100745ea8)[(char)NVar1];
    pcVar22 = "selectedRange";
    _objc_msgSend(IVar8,"selectedRange");
    uVar24 = _objc_msgSend(IVar8,"selectedRange");
    if ((long)pcVar22 < 1) {
      if (SBORROW8(uVar24,1)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x100594ae8);
        (*pcVar3)();
      }
      IVar12 = _objc_msgSend(IVar8,"attributedString");
      IVar12 = _objc_msgSend(IVar12,"length");
      IVar17 = _objc_msgSend(IVar8,"attributedString");
      uVar18 = 0;
      IVar17 = _objc_msgSend(IVar17,"length");
      if (IVar17 != 0) {
        uVar18 = uVar24 - 1;
        if ((long)IVar12 <= (long)(uVar24 - 1)) {
          uVar18 = IVar12;
        }
        IVar12 = _objc_msgSend(IVar8,"attributedString");
        IVar12 = _objc_msgSend(IVar12,"length");
        if (SBORROW8(IVar12,1)) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x100594af0);
          (*pcVar3)();
        }
        uVar24 = uVar18 & ((long)uVar18 >> 0x3f ^ 0xffffffffffffffffU);
        goto LAB_100594264;
      }
      DVar19.unknown = PTR___swiftEmptyDictionarySingleton_1007028f0;
      if (*(long *)(PTR___swiftEmptyDictionarySingleton_1007028f0 + 0x10) == 0) goto LAB_100594394;
LAB_10059431c:
      _swift_bridgeObjectRetain(DVar19.unknown);
      thunk_FUN_10000e988(lVar31);
      if ((uVar18 & 1) == 0) {
        _swift_bridgeObjectRelease(DVar19.unknown);
        pNStack_d8 = (NSObject *)0x0;
        local_e0 = 0;
        local_c8 = 0;
        local_d0 = 0;
      }
      else {
        FUN_10000e624(*(long *)(DVar19.unknown + 0x38) + lVar31 * 0x20,&local_e0);
        _swift_bridgeObjectRelease(DVar19.unknown);
      }
    }
    else {
      IVar12 = _objc_msgSend(IVar8,"attributedString");
      uVar18 = 0;
      IVar12 = _objc_msgSend(IVar12,"length");
      if (IVar12 == 0) {
        lVar28 = *(long *)(PTR___swiftEmptyDictionarySingleton_1007028f0 + 0x10);
        DVar19.unknown = PTR___swiftEmptyDictionarySingleton_1007028f0;
      }
      else {
        IVar12 = _objc_msgSend(IVar8,"attributedString");
        IVar12 = _objc_msgSend(IVar12,"length");
        if (SBORROW8(IVar12,1)) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x100594ae4);
          (*pcVar3)();
        }
LAB_100594264:
        if ((long)(IVar12 - 1) <= (long)uVar24) {
          uVar24 = IVar12 - 1;
        }
        IVar8 = _objc_msgSend(IVar8,"attributedString");
        _objc_msgSend(IVar8,"attributesAtIndex:effectiveRange:",
                      uVar24 & ((long)uVar24 >> 0x3f ^ 0xffffffffffffffffU),0);
        uVar18 = 0;
        FUN_100527cbc();
        FUN_100002a04(&DAT_10077fd08,FUN_100527cbc,&TargetProtocolConformanceDescriptor_10067c8d4);
        DVar19 = (extension_Foundation)::Swift::Dictionary::__unconditionallyBridgeFromObjectiveC();
        lVar28 = *(long *)(DVar19.unknown + 0x10);
      }
      if (lVar28 != 0) goto LAB_10059431c;
LAB_100594394:
      pNStack_d8 = (NSObject *)0x0;
      local_e0 = 0;
      local_c8 = 0;
      local_d0 = 0;
    }
    _swift_bridgeObjectRelease(DVar19.unknown);
    uVar14 = 0;
    FUN_10000f128(0,&DAT_100780b70,&PTR__OBJC_CLASS___NSColor_100746918);
    ppNVar15 = &local_e8;
    _swift_dynamicCast(ppNVar15,&local_e0,puVar27,uVar14,6);
    pNVar9 = local_e8;
    if (((ulong)ppNVar15 & 1) == 0) {
      local_e8 = (NSObject *)0x0;
    }
    else if (local_e8 != (NSObject *)0x0) {
      puVar11 = &DAT_100681188;
      _swift_getKeyPath();
      puVar16 = &DAT_1006811b0;
      _swift_getKeyPath(&DAT_1006811b0);
      puVar25 = puVar11;
      Combine::Published::_get_subscript(&local_e0,pSVar34,puVar11,puVar16);
      _swift_release(puVar11);
      _swift_release(puVar16);
      lVar31 = local_e0;
      if (*(long *)(local_e0 + 0x10) == 0) {
LAB_1005944d8:
        _swift_bridgeObjectRelease(lVar31);
      }
      else {
        _swift_bridgeObjectRetain(local_e0);
        uVar24 = (ulong)(byte)NVar1;
        FUN_10053d1e4();
        if (((ulong)puVar25 & 1) == 0) {
          _swift_bridgeObjectRelease(lVar31);
          goto LAB_1005944d8;
        }
        pNVar13 = *(NSObject **)(*(long *)(lVar31 + 0x38) + uVar24 * 8);
        _swift_bridgeObjectRelease_n(lVar31,2);
        bVar4 = (extension_ObjectiveC)::__C::NSObject::___infix(pNVar13,pNVar9);
        if (bVar4) goto LAB_1005940c0;
      }
      pNStack_d8 = pNVar9;
      local_d0 = 0;
      local_c8 = CONCAT71(local_c8._1_7_,0x60);
      local_e0 = (long)(char)NVar1;
      Combine::PassthroughSubject::send
                (*(PassthroughSubject **)((long)&pSVar34->str + (long)local_120),&local_e0);
      puVar11 = &DAT_100681188;
      _swift_getKeyPath(&DAT_100681188);
      puVar16 = &DAT_1006811b0;
      _swift_getKeyPath(&DAT_1006811b0);
      pcVar3 = (code *)&local_e0;
      pSVar23 = pSVar34;
      Combine::Published::_modify_subscript();
      pcVar22 = pSVar23->str;
      pSVar26 = pSVar23;
      _swift_isUniquelyReferenced_nonNull_native();
      uVar6 = (uint)pcVar22;
      pNVar32 = (NSObject *)pSVar23->str;
      pSVar23->str = (char *)0x8000000000000000;
      uVar24 = (ulong)(byte)NVar1;
      local_e8 = pNVar32;
      FUN_10053d1e4();
      uVar18 = (ulong)~(uint)pSVar26 & 1;
      pNVar13 = (NSObject *)(*(undefined **)(pNVar32 + 0x10) + uVar18);
      if (SCARRY8((long)*(undefined **)(pNVar32 + 0x10),uVar18)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x100594aec);
        (*pcVar3)();
      }
      if ((long)*(undefined **)(pNVar32 + 0x18) < (long)pNVar13) {
        FUN_100595484(pNVar13);
        uVar24 = (ulong)(byte)NVar1;
        FUN_10053d1e4();
        if (((uint)pSVar26 & 1) != (uVar6 & 1)) {
          Swift::_KEY_TYPE_OF_DICTIONARY_VIOLATES_HASHABLE_REQUIREMENTS();
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x100594b2c);
          (*pcVar3)();
        }
LAB_1005945e8:
        if (((ulong)pSVar26 & 1) == 0) goto LAB_100594624;
LAB_1005945f0:
        PVar29.unknown = *(undefined **)(*(undefined **)(local_e8 + 0x38) + uVar24 * 8);
        *(NSObject **)(*(undefined **)(local_e8 + 0x38) + uVar24 * 8) = pNVar9;
      }
      else {
        if (((ulong)pcVar22 & 1) != 0) goto LAB_1005945e8;
        FUN_100594df0();
        if (((ulong)pSVar26 & 1) != 0) goto LAB_1005945f0;
LAB_100594624:
        *(ulong *)(local_e8 + (uVar24 >> 6) * 8 + 0x40) =
             *(ulong *)(local_e8 + (uVar24 >> 6) * 8 + 0x40) | 1L << (uVar24 & 0x3f);
        *(NSObject *)(*(undefined **)(local_e8 + 0x30) + uVar24) = NVar1;
        *(NSObject **)(*(undefined **)(local_e8 + 0x38) + uVar24 * 8) = pNVar9;
        PVar29.unknown = *(undefined **)(local_e8 + 0x10) + 1;
        if (SCARRY8((long)*(undefined **)(local_e8 + 0x10),1)) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x100594af4);
          (*pcVar3)();
        }
        *(undefined **)(local_e8 + 0x10) = PVar29.unknown;
      }
      pSVar23->str = (char *)local_e8;
      (*pcVar3)(PVar29.unknown,&local_e0,0);
      _swift_release(puVar11);
      _swift_release(puVar16);
    }
LAB_1005940c0:
    lVar33 = lVar33 + 1;
  } while (lVar33 != 5);
  _Var20.unknown = *(undefined **)(unaff_x20 + local_118);
  pNVar9 = (NSObject *)_Var20.unknown;
  FUN_1005924dc();
  lVar33 = 0;
  local_120 = *(NSObject **)(pNVar9 + 0x10);
  local_128 = local_120 + -1;
  do {
    NVar1 = *(NSObject *)(&DAT_10077fba0 + lVar33);
    uVar24 = (ulong)(byte)NVar1;
    if (local_120 == (NSObject *)0x0) {
      NVar5 = (NSObject)0x0;
    }
    else {
      _swift_bridgeObjectRetain(pNVar9);
      lVar31 = 0x20;
      pNVar13 = local_128;
      do {
        NVar5 = pNVar9[lVar31];
        _Var20.unknown = (NSObject *)0xea00000000006465;
        _Var2.unknown = (undefined *)0x6e696c7265646e75;
        if (NVar5 != (NSObject)0x2) {
          _Var20.unknown = (NSObject *)0xed00006867756f72;
          _Var2.unknown = (undefined *)0x6874656b69727473;
        }
        puVar27 = (undefined *)0x646c6f62;
        if (NVar5 != (NSObject)0x0) {
          puVar27 = (undefined *)0x63696c617469;
        }
        puVar11 = (undefined *)0xe400000000000000;
        if (NVar5 != (NSObject)0x0) {
          puVar11 = (undefined *)0xe600000000000000;
        }
        if ((byte)NVar5 < 2) {
          _Var20.unknown = puVar11;
          _Var2.unknown = puVar27;
        }
        if ((byte)NVar1 < 2) {
          if (NVar1 == (NSObject)0x0) {
            pNVar32 = (NSObject *)0xe400000000000000;
            puVar27 = (undefined *)0x646c6f62;
            if (_Var2.unknown == (undefined *)0x646c6f62) {
LAB_100594868:
              if ((NSObject *)_Var20.unknown == pNVar32) {
                _swift_bridgeObjectRelease(pNVar9);
                _swift_bridgeObjectRelease(_Var20.unknown);
                NVar5 = (NSObject)0x1;
                break;
              }
            }
          }
          else {
            pNVar32 = (NSObject *)0xe600000000000000;
            puVar27 = (undefined *)0x63696c617469;
            if (_Var2.unknown == (undefined *)0x63696c617469) goto LAB_100594868;
          }
        }
        else {
          pNVar32 = (NSObject *)0xea00000000006465;
          puVar27 = (undefined *)0x6e696c7265646e75;
          if (NVar1 != (NSObject)0x2) {
            pNVar32 = (NSObject *)0xed00006867756f72;
            puVar27 = (undefined *)0x6874656b69727473;
          }
          if (_Var2.unknown == puVar27) goto LAB_100594868;
        }
        NVar5 = (NSObject)
                Swift::_stringCompareWithSmolCheck
                          (_Var2,_Var20,(_StringComparisonResult)(__int8)puVar27);
        _swift_bridgeObjectRelease(_Var20.unknown);
        _swift_bridgeObjectRelease(pNVar32);
        pNVar32 = pNVar9;
        if ((bool)NVar5) break;
        lVar31 = lVar31 + 1;
        bVar4 = pNVar13 != (NSObject *)0x0;
        pNVar13 = pNVar13 + -1;
      } while (bVar4);
      _swift_bridgeObjectRelease(pNVar32);
    }
    puVar27 = &DAT_100681140;
    _swift_getKeyPath(&DAT_100681140);
    puVar11 = &DAT_100681168;
    _swift_getKeyPath(&DAT_100681168);
    pcVar3 = (code *)&local_e0;
    pSVar23 = pSVar34;
    Combine::Published::_modify_subscript
              ((Published *)_Var20.unknown,pcVar3,pSVar34,puVar27,puVar11);
    pcVar22 = pSVar23->str;
    pSVar26 = pSVar23;
    _swift_isUniquelyReferenced_nonNull_native();
    uVar6 = (uint)pcVar22;
    _Var20.unknown = pSVar23->str;
    pSVar23->str = (char *)0x8000000000000000;
    uVar18 = uVar24;
    local_e8 = (NSObject *)_Var20.unknown;
    FUN_10053d2e8();
    uVar30 = (ulong)~(uint)pSVar26 & 1;
    if (SCARRY8((long)*(undefined **)(_Var20.unknown + 0x10),uVar30)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x100594adc);
      (*pcVar3)();
    }
    if ((long)*(undefined **)(_Var20.unknown + 0x18) <
        (long)(*(undefined **)(_Var20.unknown + 0x10) + uVar30)) {
      FUN_100595824();
      _Var20.unknown = local_e8;
      FUN_10053d2e8();
      uVar18 = uVar24;
      if (((uint)pSVar26 & 1) != (uVar6 & 1)) {
        Swift::_KEY_TYPE_OF_DICTIONARY_VIOLATES_HASHABLE_REQUIREMENTS();
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x100594b1c);
        (*pcVar3)();
      }
joined_r0x0001005949ec:
      if (((ulong)pSVar26 & 1) == 0) goto LAB_10059499c;
LAB_100594710:
      *(NSObject *)(*(undefined **)(local_e8 + 0x38) + uVar18) = NVar5;
    }
    else {
      if (((ulong)pcVar22 & 1) == 0) {
        _Var20.unknown = (undefined *)&local_e8;
        FUN_100594f9c();
        goto joined_r0x0001005949ec;
      }
      if (((ulong)pSVar26 & 1) != 0) goto LAB_100594710;
LAB_10059499c:
      *(ulong *)(local_e8 + (uVar18 >> 6) * 8 + 0x40) =
           *(ulong *)(local_e8 + (uVar18 >> 6) * 8 + 0x40) | 1L << (uVar18 & 0x3f);
      *(NSObject *)(*(undefined **)(local_e8 + 0x30) + uVar18) = NVar1;
      *(NSObject *)(*(undefined **)(local_e8 + 0x38) + uVar18) = NVar5;
      if (SCARRY8((long)*(undefined **)(local_e8 + 0x10),1)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x100594ae0);
        (*pcVar3)();
      }
      *(undefined **)(local_e8 + 0x10) = *(undefined **)(local_e8 + 0x10) + 1;
    }
    lVar33 = lVar33 + 1;
    pSVar23->str = (char *)local_e8;
    (*pcVar3)(&local_e0,0);
    _swift_release(puVar27);
    _swift_release(puVar11);
    if (lVar33 == 4) {
      _swift_bridgeObjectRelease(pNVar9);
      lVar33 = local_118;
      pcVar22 = "selectedRange";
      _objc_msgSend(*(ID *)(unaff_x20 + local_118),"selectedRange");
      if ((long)pcVar22 < 1) {
        uVar14 = *(undefined8 *)(unaff_x20 + lVar33);
        FUN_100591c78(uVar14);
        uVar21 = *(undefined8 *)(unaff_x20 + lVar33);
        (*(code *)PTR____chkstk_darwin_1006fe2d8)();
        local_140 = uVar21;
        FUN_10053dcdc(uVar14,FUN_100595e14,auStack_150);
        _swift_bridgeObjectRelease(uVar14);
      }
      return 0;
    }
  } while( true );
}

