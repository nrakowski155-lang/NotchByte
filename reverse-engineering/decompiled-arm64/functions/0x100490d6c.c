// rea decompile_all
// name: FUN_100490d6c
// address: 0x100490d6c
// body: available
// range: 0x100490d6c-0x100490f7b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100490d6c(class_t *param_1)

{
  Cache *pCVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  Cache CVar5;
  long lVar6;
  long lVar7;
  class_t *pcVar8;
  class_t *pcVar9;
  class_t *pcVar10;
  ID IVar11;
  ID self;
  NSString *pNVar12;
  long unaff_x20;
  long *plVar13;
  code *pcVar14;
  undefined1 auStack_88 [24];
  objc_super local_70;
  
  uVar3 = *(undefined8 *)(unaff_x20 + 0x18);
  uVar4 = *(undefined8 *)(unaff_x20 + 0x20);
  pcVar8 = param_1;
  FUN_1004972b8();
  pcVar9 = pcVar8;
  _objc_allocWithZone();
  lVar7 = _TtCO8Defaults8Defaults19DefaultsObservation::suite;
  _swift_unknownObjectWeakInit
            ((long)&pcVar9->isa + _TtCO8Defaults8Defaults19DefaultsObservation::suite,0);
  *(undefined1 *)((long)&pcVar9->isa + _TtCO8Defaults8Defaults19DefaultsObservation::isObserving) =
       0;
  lVar6 = _TtCO8Defaults8Defaults19DefaultsObservation::lock;
  FUN_1004a0b4c(0);
  _swift_retain(param_1);
  _swift_retain(uVar4);
  pcVar10 = pcVar9;
  FUN_10049f0b0();
  *(class_t **)((long)&pcVar9->isa + lVar6) = pcVar10;
  _swift_unknownObjectWeakAssign((long)&pcVar9->isa + lVar7,param_1->data);
  CVar5 = param_1->vtable;
  pCVar1 = (Cache *)((long)&pcVar9->isa + _TtCO8Defaults8Defaults19DefaultsObservation::name);
  *pCVar1 = param_1->cache;
  pCVar1[1] = CVar5;
  puVar2 = (undefined8 *)
           ((long)&pcVar9->isa + _TtCO8Defaults8Defaults19DefaultsObservation::callback);
  *puVar2 = uVar3;
  puVar2[1] = uVar4;
  _swift_retain(uVar4);
  _swift_bridgeObjectRetain(CVar5);
  local_70.receiver = (ID)pcVar9;
  local_70.super_class = pcVar8;
  IVar11 = _objc_msgSendSuper2(&local_70,"init");
  _swift_release(param_1);
  _swift_release(uVar4);
  _swift_beginAccess(unaff_x20 + 0x10,auStack_88,0x21,0);
  FUN_100495d14();
  _swift_endAccess(auStack_88);
  if (IVar11 != 0) {
    plVar13 = *(long **)(IVar11 + _TtCO8Defaults8Defaults19DefaultsObservation::lock);
    pcVar14 = *(code **)(*plVar13 + 0x58);
    _swift_retain(plVar13);
    (*pcVar14)();
    lVar7 = _TtCO8Defaults8Defaults19DefaultsObservation::suite;
    lVar6 = _TtCO8Defaults8Defaults19DefaultsObservation::isObserving;
    if (*(char *)(IVar11 + _TtCO8Defaults8Defaults19DefaultsObservation::isObserving) == '\x01') {
      self = IVar11 + _TtCO8Defaults8Defaults19DefaultsObservation::suite;
      _swift_unknownObjectWeakLoadStrong();
      if (self != 0) {
        pNVar12 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
        _objc_msgSend(self,"removeObserver:forKeyPath:",IVar11,pNVar12);
      }
      *(undefined1 *)(IVar11 + lVar6) = 0;
      _swift_unknownObjectWeakAssign(IVar11 + lVar7,0);
    }
    (**(code **)(*plVar13 + 0x60))();
    _swift_release(plVar13);
  }
  return;
}

