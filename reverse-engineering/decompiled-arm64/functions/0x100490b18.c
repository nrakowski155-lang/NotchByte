// rea decompile_all
// name: FUN_100490b18
// address: 0x100490b18
// body: available
// range: 0x100490b18-0x100490d6b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100490b18(class_t *param_1,undefined8 param_2)

{
  Cache *pCVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  Cache CVar4;
  long lVar5;
  long lVar6;
  class_t *pcVar7;
  class_t *pcVar8;
  class_t *pcVar9;
  ID IVar10;
  NSString *pNVar11;
  ulong uVar12;
  undefined8 uVar13;
  code *pcVar14;
  long unaff_x20;
  long *plVar15;
  undefined1 auStack_90 [24];
  objc_super local_78;
  long local_68;
  
  uVar13 = *(undefined8 *)(unaff_x20 + 0x18);
  uVar3 = *(undefined8 *)(unaff_x20 + 0x20);
  pcVar7 = param_1;
  FUN_1004972b8();
  pcVar8 = pcVar7;
  _objc_allocWithZone();
  lVar6 = _TtCO8Defaults8Defaults19DefaultsObservation::suite;
  _swift_unknownObjectWeakInit
            ((long)&pcVar8->isa + _TtCO8Defaults8Defaults19DefaultsObservation::suite,0);
  *(undefined1 *)((long)&pcVar8->isa + _TtCO8Defaults8Defaults19DefaultsObservation::isObserving) =
       0;
  lVar5 = _TtCO8Defaults8Defaults19DefaultsObservation::lock;
  FUN_1004a0b4c(0);
  _swift_retain(param_1);
  _swift_retain(uVar3);
  pcVar9 = pcVar8;
  FUN_10049f0b0();
  *(class_t **)((long)&pcVar8->isa + lVar5) = pcVar9;
  _swift_unknownObjectWeakAssign((long)&pcVar8->isa + lVar6,param_1->data);
  CVar4 = param_1->vtable;
  pCVar1 = (Cache *)((long)&pcVar8->isa + _TtCO8Defaults8Defaults19DefaultsObservation::name);
  *pCVar1 = param_1->cache;
  pCVar1[1] = CVar4;
  puVar2 = (undefined8 *)
           ((long)&pcVar8->isa + _TtCO8Defaults8Defaults19DefaultsObservation::callback);
  *puVar2 = uVar13;
  puVar2[1] = uVar3;
  _swift_retain(uVar3);
  _swift_bridgeObjectRetain(CVar4);
  local_78.receiver = (ID)pcVar8;
  local_78.super_class = pcVar7;
  IVar10 = _objc_msgSendSuper2(&local_78,"init");
  _swift_release(param_1);
  _swift_release(uVar3);
  _swift_beginAccess(unaff_x20 + 0x10,auStack_90,0x21,0);
  plVar15 = &local_68;
  FUN_10049407c(plVar15,IVar10);
  _swift_endAccess(auStack_90);
  if (((ulong)plVar15 & 1) != 0) {
    plVar15 = *(long **)(local_68 + _TtCO8Defaults8Defaults19DefaultsObservation::lock);
    pcVar14 = *(code **)(*plVar15 + 0x58);
    _swift_retain(plVar15);
    (*pcVar14)();
    lVar5 = _TtCO8Defaults8Defaults19DefaultsObservation::isObserving;
    if ((*(byte *)(local_68 + _TtCO8Defaults8Defaults19DefaultsObservation::isObserving) & 1) == 0)
    {
      IVar10 = local_68 + _TtCO8Defaults8Defaults19DefaultsObservation::suite;
      _swift_unknownObjectWeakLoadStrong();
      if (IVar10 != 0) {
        pNVar11 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
        uVar12 = 0;
        FUN_100490a24(0,param_2);
        if ((uVar12 & 1) == 0) {
          uVar12 = 1;
          FUN_100490a24(1,param_2);
          uVar13 = 0xb;
          if ((uVar12 & 1) == 0) {
            uVar13 = 3;
          }
        }
        else {
          uVar13 = 7;
        }
        _objc_msgSend(IVar10,"addObserver:forKeyPath:options:context:",local_68,pNVar11,uVar13,
                      &DAT_100784448);
      }
      *(undefined1 *)(local_68 + lVar5) = 1;
    }
    (**(code **)(*plVar15 + 0x60))();
    _swift_release(plVar15);
  }
  return;
}

