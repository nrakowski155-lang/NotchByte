// rea decompile_all
// name: FUN_1004932fc
// address: 0x1004932fc
// body: available
// range: 0x1004932fc-0x1004936d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined *
FUN_1004932fc(undefined *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  Cache *pCVar1;
  undefined8 *puVar2;
  _CocoaArrayWrapper _Var3;
  Cache CVar4;
  long lVar5;
  long lVar6;
  undefined *puVar7;
  undefined *puVar8;
  class_t *pcVar9;
  class_t *pcVar10;
  class_t *pcVar11;
  ID IVar12;
  NSString *pNVar13;
  ulong uVar14;
  __int64 _Var15;
  undefined *puVar16;
  undefined8 uVar17;
  class_t *pcVar18;
  class_t *pcVar19;
  long *plVar20;
  code *pcVar21;
  class_t *pcVar22;
  undefined1 auStack_90 [24];
  objc_super local_78;
  long local_68;
  
  puVar7 = &DAT_10073cd58;
  _swift_allocObject(&DAT_10073cd58,0x20,7);
  *(undefined8 *)(puVar7 + 0x10) = param_3;
  *(undefined8 *)(puVar7 + 0x18) = param_4;
  puVar8 = puVar7;
  FUN_100497298();
  _swift_allocObject();
  if (((ulong)PTR___swiftEmptyArrayStorage_1007028e8 >> 0x3e == 0) ||
     (_Var15 = Swift::_CocoaArrayWrapper::get_endIndex
                         ((_CocoaArrayWrapper)PTR___swiftEmptyArrayStorage_1007028e8), _Var15 == 0))
  {
    _swift_retain(param_4);
    puVar16 = PTR___swiftEmptySetSingleton_1007028f8;
  }
  else {
    _swift_retain(param_4);
    puVar16 = PTR___swiftEmptyArrayStorage_1007028e8;
    FUN_100496cec();
  }
  *(undefined **)(puVar8 + 0x10) = puVar16;
  *(code **)(puVar8 + 0x18) = FUN_10001a570;
  *(undefined **)(puVar8 + 0x20) = puVar7;
  *(undefined8 *)(puVar8 + 0x28) = 0;
  if ((ulong)param_1 >> 0x3e == 0) {
    pcVar18 = *(class_t **)(((ulong)param_1 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var3.unknown = (undefined *)((ulong)param_1 & 0xffffffffffffff8);
    if ((long)param_1 < 0) {
      _Var3.unknown = param_1;
    }
    pcVar18 = (class_t *)Swift::_CocoaArrayWrapper::get_endIndex(_Var3);
  }
  if (pcVar18 != (class_t *)0x0) {
    FUN_1004a0b4c();
    if ((long)pcVar18 < 1) {
                    /* WARNING: Does not return */
      pcVar21 = (code *)SoftwareBreakpoint(1,0x1004936d8);
      (*pcVar21)();
    }
    _swift_bridgeObjectRetain(param_1);
    pcVar22 = (class_t *)0x0;
    do {
      if (((ulong)param_1 & 0xc000000000000001) == 0) {
        pcVar19 = *(class_t **)(param_1 + (long)pcVar22 * 8 + 0x20);
        pcVar9 = pcVar19;
        _swift_retain();
      }
      else {
        pcVar9 = pcVar22;
        FUN_100493abc();
        pcVar19 = pcVar9;
      }
      FUN_1004972b8();
      pcVar10 = pcVar9;
      _objc_allocWithZone();
      lVar6 = _TtCO8Defaults8Defaults19DefaultsObservation::suite;
      _swift_unknownObjectWeakInit
                ((long)&pcVar10->isa + _TtCO8Defaults8Defaults19DefaultsObservation::suite,0);
      *(undefined1 *)
       ((long)&pcVar10->isa + _TtCO8Defaults8Defaults19DefaultsObservation::isObserving) = 0;
      lVar5 = _TtCO8Defaults8Defaults19DefaultsObservation::lock;
      _swift_retain(pcVar19);
      _swift_retain(puVar7);
      pcVar11 = pcVar10;
      FUN_10049f0b0();
      *(class_t **)((long)&pcVar10->isa + lVar5) = pcVar11;
      _swift_unknownObjectWeakAssign((long)&pcVar10->isa + lVar6,pcVar19->data);
      CVar4 = pcVar19->vtable;
      pCVar1 = (Cache *)((long)&pcVar10->isa + _TtCO8Defaults8Defaults19DefaultsObservation::name);
      *pCVar1 = pcVar19->cache;
      pCVar1[1] = CVar4;
      puVar2 = (undefined8 *)
               ((long)&pcVar10->isa + _TtCO8Defaults8Defaults19DefaultsObservation::callback);
      *puVar2 = FUN_10001a570;
      puVar2[1] = puVar7;
      _swift_retain(puVar7);
      _swift_bridgeObjectRetain(CVar4);
      local_78.receiver = (ID)pcVar10;
      local_78.super_class = pcVar9;
      IVar12 = _objc_msgSendSuper2(&local_78,"init");
      _swift_release(pcVar19);
      _swift_release(puVar7);
      _swift_beginAccess(puVar8 + 0x10,auStack_90,0x21,0);
      plVar20 = &local_68;
      FUN_10049407c(plVar20,IVar12);
      _swift_endAccess(auStack_90);
      lVar5 = local_68;
      if (((ulong)plVar20 & 1) == 0) {
        _swift_release(pcVar19);
      }
      else {
        plVar20 = *(long **)(local_68 + _TtCO8Defaults8Defaults19DefaultsObservation::lock);
        pcVar21 = *(code **)(*plVar20 + 0x58);
        _swift_retain(plVar20);
        (*pcVar21)();
        lVar6 = _TtCO8Defaults8Defaults19DefaultsObservation::isObserving;
        puVar16 = PTR___swiftEmptySetSingleton_1007028f8;
        if ((*(byte *)(lVar5 + _TtCO8Defaults8Defaults19DefaultsObservation::isObserving) & 1) == 0)
        {
          IVar12 = lVar5 + _TtCO8Defaults8Defaults19DefaultsObservation::suite;
          _swift_unknownObjectWeakLoadStrong();
          if (IVar12 != 0) {
            pNVar13 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
            uVar14 = 0;
            FUN_100490a24(0,puVar16);
            if ((uVar14 & 1) == 0) {
              uVar14 = 1;
              FUN_100490a24(1,puVar16);
              uVar17 = 0xb;
              if ((uVar14 & 1) == 0) {
                uVar17 = 3;
              }
            }
            else {
              uVar17 = 7;
            }
            _objc_msgSend(IVar12,"addObserver:forKeyPath:options:context:",lVar5,pNVar13,uVar17,
                          &DAT_100784448);
          }
          *(undefined1 *)(lVar5 + lVar6) = 1;
        }
        (**(code **)(*plVar20 + 0x60))();
        _swift_release(pcVar19);
        _swift_release(plVar20);
      }
      pcVar22 = (class_t *)((long)&pcVar22->isa + 1);
    } while (pcVar18 != pcVar22);
    _swift_bridgeObjectRelease(param_1);
  }
  FUN_100492b74(param_2);
  return puVar8;
}

