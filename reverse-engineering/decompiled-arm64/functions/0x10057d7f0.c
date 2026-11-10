// rea decompile_all
// name: FUN_10057d7f0
// address: 0x10057d7f0
// body: available
// range: 0x10057d7f0-0x10057deab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

ID FUN_10057d7f0(ID param_1)

{
  long lVar1;
  _CocoaArrayWrapper _Var2;
  ulong uVar3;
  String SVar4;
  code *pcVar5;
  bool bVar6;
  URL UVar7;
  ID IVar8;
  undefined8 uVar9;
  NSArray *pNVar10;
  class_t *pcVar11;
  long lVar12;
  undefined *puVar13;
  ID IVar14;
  URL self;
  NSURL *pNVar15;
  long lVar16;
  long extraout_x8;
  long extraout_x8_00;
  ulong uVar17;
  ID IVar18;
  ID unaff_x20;
  undefined8 *puVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  String SVar23;
  String SVar24;
  ID local_d0;
  class_t *local_a8;
  objc_super local_70;
  
  puVar13 = &DAT_10077fd18;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar13 + -8) + 0x40));
  lVar16 = (long)&local_d0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  UVar7 = Foundation::URL::typeMetadataAccessor();
  lVar20 = *(long *)(UVar7.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar20 + 0x40));
  lVar21 = lVar16 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  IVar8 = _objc_msgSend(param_1,"draggingPasteboard");
  puVar13 = &DAT_100781b20;
  FUN_1001be828();
  _swift_allocObject();
  *(undefined8 *)(puVar13 + 0x18) = 2;
  *(undefined8 *)(puVar13 + 0x10) = 1;
  uVar9 = 0;
  FUN_10000f128(0,&DAT_1007803b0,&PTR__OBJC_CLASS___NSImage_1007468d0);
  *(undefined8 *)(puVar13 + 0x20) = uVar9;
  FUN_1001be828(&DAT_100781b28);
  pNVar10 = (extension_Foundation)::Swift::Array<undefined>::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(puVar13);
  pcVar11 = (class_t *)_objc_msgSend(IVar8,"readObjectsForClasses:options:",pNVar10,0);
  if (pcVar11 != (class_t *)0x0) {
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    local_a8 = pcVar11;
    FUN_100574204();
    _swift_bridgeObjectRelease(pcVar11);
    if (local_a8 != (class_t *)0x0) {
      if ((ulong)local_a8 >> 0x3e == 0) {
        lVar12 = *(long *)((undefined *)((ulong)local_a8 & 0xffffffffffffff8) + 0x10);
      }
      else {
        _Var2.unknown = (undefined *)local_a8;
        if (-1 < (long)local_a8) {
          _Var2.unknown = (undefined *)((ulong)local_a8 & 0xffffffffffffff8);
        }
        lVar12 = Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
      }
      if (0 < lVar12) goto LAB_10057de0c;
      _swift_bridgeObjectRelease(local_a8);
    }
  }
  puVar13 = (undefined *)_objc_msgSend(IVar8,"pasteboardItems");
  if (puVar13 == (undefined *)0x0) {
LAB_10057ddec:
    local_a8 = (class_t *)PTR___swiftEmptyArrayStorage_1007028e8;
    if ((ulong)PTR___swiftEmptyArrayStorage_1007028e8 >> 0x3e != 0) goto LAB_10057ddac;
LAB_10057ddfc:
    lVar16 = *(long *)(((ulong)local_a8 & 0xffffffffffffff8) + 0x10);
  }
  else {
    FUN_10000f128(0,&DAT_100781b30,&PTR__OBJC_CLASS___NSPasteboardItem_100746cb8);
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    if ((ulong)puVar13 >> 0x3e == 0) {
      IVar18 = *(ID *)(((ulong)puVar13 & 0xffffffffffffff8) + 0x10);
    }
    else {
      _Var2.unknown = (undefined *)((ulong)puVar13 & 0xffffffffffffff8);
      if ((long)puVar13 < 0) {
        _Var2.unknown = puVar13;
      }
      IVar18 = Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
    }
    if (IVar18 == 0) {
      _swift_bridgeObjectRelease(puVar13);
      goto LAB_10057ddec;
    }
    if ((long)IVar18 < 1) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1,0x10057deac);
      (*pcVar5)();
    }
    uVar9 = *(undefined8 *)PTR__NSPasteboardTypeFileURL_1006fdfd8;
    local_d0 = IVar8;
    _swift_bridgeObjectRetain(puVar13);
    IVar8 = 0;
    local_a8 = (class_t *)PTR___swiftEmptyArrayStorage_1007028e8;
    do {
      if (((ulong)puVar13 & 0xc000000000000001) == 0) {
        IVar14 = *(ID *)(puVar13 + IVar8 * 8 + 0x20);
      }
      else {
        IVar14 = IVar8;
        FUN_100574500(IVar8,puVar13);
      }
      IVar14 = _objc_msgSend(IVar14,"stringForType:",uVar9);
      if (IVar14 != 0) {
        SVar23 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
        Foundation::URL::_init();
        _swift_bridgeObjectRelease(SVar23.bridgeObject);
        lVar12 = lVar16;
        (**(code **)(lVar20 + 0x30))(lVar16,1,UVar7.unknown);
        if ((int)lVar12 == 1) {
          FUN_10024dacc(lVar16,&DAT_10077fd18);
        }
        else {
          (**(code **)(lVar20 + 0x20))(lVar21,lVar16,UVar7.unknown);
          self.unknown = &_OBJC_CLASS___NSImage;
          _objc_allocWithZone();
          pNVar15 = Foundation::URL::_bridgeToObjectiveC(self);
          IVar14 = _objc_msgSend((ID)self.unknown,"initWithContentsOfURL:",pNVar15);
          if (IVar14 == 0) {
            (**(code **)(lVar20 + 8))(lVar21,UVar7.unknown);
          }
          else {
            SVar23 = Foundation::URL::get_pathExtension((URL)0x0);
            SVar24 = Swift::String::lowercased(SVar23);
            _swift_bridgeObjectRelease(SVar23.bridgeObject);
            lVar12 = DAT_10077f9e0;
            if (DAT_10077f9e0 == 0) {
LAB_10057dd00:
              (**(code **)(lVar20 + 8))(lVar21,UVar7.unknown);
              _swift_bridgeObjectRelease(SVar24.bridgeObject);
              _swift_arrayDestroy(&DAT_10077f9f0,7,PTR___type_metadata_for_Swift_String_100701480);
            }
            else {
              SVar23.bridgeObject = DAT_10077f9f8.unknown;
              SVar23.str = DAT_10077f9f0.unknown;
              if (SVar24 != SVar23) {
                bVar6 = Swift::_stringCompareWithSmolCheck
                                  (DAT_10077f9f0,DAT_10077f9f8,
                                   (_StringComparisonResult)(__int8)SVar24.str);
                if (!bVar6) {
                  if (lVar12 != 1) {
                    puVar19 = &DAT_10077fa08;
                    lVar22 = 1;
                    do {
                      lVar1 = lVar22 + 1;
                      if (SCARRY8(lVar22,1)) {
                    /* WARNING: Does not return */
                        pcVar5 = (code *)SoftwareBreakpoint(1,0x10057ddcc);
                        (*pcVar5)();
                      }
                      SVar4.bridgeObject = (undefined *)*puVar19;
                      SVar4.str = (undefined *)puVar19[-1];
                      if ((SVar24 == SVar4) ||
                         (bVar6 = Swift::_stringCompareWithSmolCheck
                                            ((undefined *)puVar19[-1],(undefined *)*puVar19,
                                             (_StringComparisonResult)(__int8)SVar24.str), bVar6))
                      goto LAB_10057dbd0;
                      lVar22 = lVar22 + 1;
                      puVar19 = puVar19 + 2;
                    } while (lVar1 != lVar12);
                  }
                  goto LAB_10057dd00;
                }
              }
LAB_10057dbd0:
              (**(code **)(lVar20 + 8))(lVar21,UVar7.unknown);
              _swift_bridgeObjectRelease(SVar24.bridgeObject);
              _swift_arrayDestroy(&DAT_10077f9f0,7,PTR___type_metadata_for_Swift_String_100701480);
              pcVar11 = local_a8;
              _swift_isUniquelyReferencedNonObjC_nonNull_bridgeObject();
              if (((((ulong)pcVar11 & 1) == 0) || ((long)local_a8 < 0)) ||
                 (((ulong)local_a8 >> 0x3e & 1) != 0)) {
                if ((ulong)local_a8 >> 0x3e == 0) {
                  lVar12 = *(long *)(((ulong)local_a8 & 0xffffffffffffff8) + 0x10);
                }
                else {
                  _Var2.unknown = (undefined *)((ulong)local_a8 & 0xffffffffffffff8);
                  if ((long)local_a8 < 0) {
                    _Var2.unknown = (undefined *)local_a8;
                  }
                  lVar12 = Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
                }
                pcVar11 = (class_t *)0x0;
                FUN_10054b5dc(0,lVar12 + 1,1,local_a8);
                local_a8 = pcVar11;
              }
              uVar17 = (ulong)local_a8 & 0xffffffffffffff8;
              uVar3 = *(ulong *)(uVar17 + 0x10);
              if (*(ulong *)(uVar17 + 0x18) >> 1 <= uVar3) {
                pcVar11 = (class_t *)(ulong)(1 < *(ulong *)(uVar17 + 0x18));
                FUN_10054b5dc(pcVar11,uVar3 + 1,1,local_a8);
                uVar17 = (ulong)pcVar11 & 0xffffffffffffff8;
                local_a8 = pcVar11;
              }
              *(ulong *)(uVar17 + 0x10) = uVar3 + 1;
              *(ID *)(uVar17 + uVar3 * 8 + 0x20) = IVar14;
            }
          }
        }
      }
      IVar8 = IVar8 + 1;
    } while (IVar8 != IVar18);
    _swift_bridgeObjectRelease_n(puVar13,2);
    if ((ulong)local_a8 >> 0x3e == 0) goto LAB_10057ddfc;
LAB_10057ddac:
    _Var2.unknown = (undefined *)((ulong)local_a8 & 0xffffffffffffff8);
    if ((long)local_a8 < 0) {
      _Var2.unknown = (undefined *)local_a8;
    }
    lVar16 = Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
  }
  if (lVar16 < 1) {
    _swift_bridgeObjectRelease();
    FUN_10057d578();
    local_70.super_class = local_a8;
    IVar8 = _objc_msgSendSuper2(&local_70,"performDragOperation:",param_1);
    return IVar8;
  }
LAB_10057de0c:
  IVar8 = _objc_msgSend(unaff_x20,"selectedRange");
  FUN_10057c184(local_a8,IVar8,1);
  _swift_bridgeObjectRelease(local_a8);
  return 1;
}

