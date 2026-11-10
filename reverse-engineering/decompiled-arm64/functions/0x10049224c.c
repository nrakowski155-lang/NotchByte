// rea decompile_all
// name: FUN_10049224c
// address: 0x10049224c
// body: available
// range: 0x10049224c-0x10049278f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100492528 to 0x10059d8e8 _swift_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

void FUN_10049224c(undefined8 param_1,long param_2,undefined8 param_3,long param_4,
                  undefined *param_5)

{
  NSObject *pNVar1;
  NSObject *pNVar2;
  undefined *puVar3;
  bool bVar4;
  long lVar5;
  NSObject *pNVar6;
  undefined8 uVar7;
  NSObject **ppNVar8;
  ID IVar9;
  NSString *pNVar10;
  NSDictionary *pNVar11;
  long extraout_x8;
  long extraout_x8_00;
  long unaff_x20;
  long *plVar12;
  code *pcVar13;
  undefined1 *puVar14;
  long lVar15;
  long lVar16;
  undefined1 auStack_c0 [15];
  byte local_b1;
  NSObject *local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  long lStack_98;
  NSObject *local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long local_68;
  
  _swift_getObjectType();
  lVar5 = 0;
  FUN_1004989ac();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar5 + -8) + 0x40));
  lVar5 = _TtCO8Defaults8Defaults19DefaultsObservation::suite;
  puVar14 = auStack_c0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  if (param_5 == &DAT_100784448) {
    pNVar6 = (NSObject *)(unaff_x20 + _TtCO8Defaults8Defaults19DefaultsObservation::suite);
    _swift_unknownObjectWeakLoadStrong();
    if (pNVar6 == (NSObject *)0x0) {
      plVar12 = *(long **)(unaff_x20 + _TtCO8Defaults8Defaults19DefaultsObservation::lock);
      pcVar13 = *(code **)(*plVar12 + 0x58);
      _swift_retain(plVar12);
      (*pcVar13)();
      lVar15 = _TtCO8Defaults8Defaults19DefaultsObservation::isObserving;
      if (*(char *)(unaff_x20 + _TtCO8Defaults8Defaults19DefaultsObservation::isObserving) == '\x01'
         ) {
        IVar9 = unaff_x20 + lVar5;
        _swift_unknownObjectWeakLoadStrong();
        if (IVar9 != 0) {
          (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
          _objc_msgSend(IVar9,"removeObserver:forKeyPath:");
        }
        *(undefined1 *)(unaff_x20 + lVar15) = 0;
        _swift_unknownObjectWeakAssign(unaff_x20 + lVar5,0);
      }
      (**(code **)(*plVar12 + 0x60))();
      _swift_release(plVar12);
      return;
    }
    FUN_10023643c(param_3,&local_80,&DAT_100777c00);
    if (local_68 == 0) {
      FUN_10024dacc(&local_80,&DAT_100777c00);
    }
    else {
      uVar7 = 0;
      FUN_10000f128(0,&DAT_100779498,&PTR__OBJC_CLASS___NSUserDefaults_100746b10);
      puVar3 = PTR___type_metadata_for_Any_1007028c8;
      ppNVar8 = &local_b0;
      _swift_dynamicCast(ppNVar8,&local_80,PTR___type_metadata_for_Any_1007028c8 + 8,uVar7,6);
      if ((((int)ppNVar8 != 0) &&
          (bVar4 = (extension_ObjectiveC)::__C::NSObject::___infix(pNVar6,local_b0), bVar4)) &&
         (param_4 != 0)) {
        _swift_bridgeObjectRetain(param_4);
        IVar9 = _objc_msgSend((ID)&_OBJC_CLASS___NSThread,"currentThread");
        IVar9 = _objc_msgSend(IVar9,"threadDictionary");
        local_b0 = (NSObject *)0xd000000000000036;
        uStack_a8 = 0x80000001005c29b0;
        ppNVar8 = &local_b0;
        Swift::__bridgeAnythingNonVerbatimToObjectiveC
                  (ppNVar8,PTR___type_metadata_for_Swift_String_100701480);
        IVar9 = _objc_msgSend(IVar9,"__swift_objectForKeyedSubscript:",ppNVar8);
        _swift_unknownObjectRelease(ppNVar8);
        if (IVar9 == 0) {
          uStack_a8 = 0;
          local_b0 = (NSObject *)0x0;
          lStack_98 = 0;
          uStack_a0 = 0;
        }
        else {
          Swift::__bridgeAnyObjectToAny();
          _swift_unknownObjectRelease(IVar9);
        }
        uStack_78 = uStack_a8;
        local_80 = local_b0;
        local_68 = lStack_98;
        uStack_70 = uStack_a0;
        if (lStack_98 == 0) {
          ppNVar8 = &local_80;
          FUN_10024dacc(ppNVar8,&DAT_100777c00);
        }
        else {
          ppNVar8 = (NSObject **)&local_b1;
          _swift_dynamicCast(ppNVar8,&local_80,puVar3 + 8,
                             PTR___type_metadata_for_Swift_Bool_100701758,6);
          if ((((ulong)ppNVar8 & 1) != 0) && ((local_b1 & 1) != 0)) {
            _swift_bridgeObjectRelease(param_4);
            return;
          }
        }
        pcVar13 = *(code **)(unaff_x20 + _TtCO8Defaults8Defaults19DefaultsObservation::callback);
        pNVar1 = *(NSObject **)(unaff_x20 + _TtCO8Defaults8Defaults19DefaultsObservation::name);
        pNVar2 = (NSObject *)
                 ((undefined8 *)(unaff_x20 + _TtCO8Defaults8Defaults19DefaultsObservation::name))[1]
        ;
        FUN_100498114();
        _swift_allocObject();
        _swift_unknownObjectWeakInit(ppNVar8 + 2,0);
        _swift_unknownObjectWeakAssign(ppNVar8 + 2,pNVar6);
        ppNVar8[3] = pNVar1;
        ppNVar8[4] = pNVar2;
        _swift_bridgeObjectRetain(pNVar2);
        FUN_100491734(puVar14,param_4);
        (*pcVar13)(ppNVar8,puVar14);
        _swift_release(ppNVar8);
        FUN_100498d04(puVar14);
      }
    }
  }
  else {
    if (param_2 == 0) {
      pNVar10 = (NSString *)0x0;
    }
    else {
      pNVar10 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
    }
    FUN_10023643c(param_3,&local_80,&DAT_100777c00);
    if (local_68 == 0) {
      lVar5 = 0;
    }
    else {
      FUN_10003655c(&local_80,local_68);
      lVar16 = *(long *)(local_68 + -8);
      (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
      lVar15 = (long)puVar14 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
      (**(code **)(lVar16 + 0x10))(lVar15);
      lVar5 = lVar15;
      Swift::__bridgeAnythingToObjectiveC(lVar15,local_68);
      (**(code **)(lVar16 + 8))(lVar15,local_68);
      FUN_100009f08(&local_80);
    }
    pNVar11 = (NSDictionary *)0x0;
    if (param_4 != 0) {
      FUN_10047a9ec(0);
      FUN_100498cc4(&DAT_100777bf0,0xff,FUN_10047a9ec,&TargetProtocolConformanceDescriptor_100676d2c
                   );
      pNVar11 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
    }
    _objc_msgSendSuper2((objc_super *)&stack0xffffffffffffff70,
                        "observeValueForKeyPath:ofObject:change:context:",pNVar10,lVar5,pNVar11,
                        param_5);
    _swift_unknownObjectRelease(lVar5);
  }
  return;
}

