// rea decompile_all
// name: FUN_10048dce0
// address: 0x10048dce0
// body: available
// range: 0x10048dce0-0x10048dfbf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ID FUN_10048dce0(long param_1,long param_2,undefined8 param_3,uint param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  class_t *pcVar5;
  class_t *pcVar6;
  class_t *pcVar7;
  ID IVar8;
  ID self;
  NSString *pNVar9;
  undefined8 uVar10;
  ulong uVar11;
  long *plVar12;
  code *pcVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  undefined1 auStack_90 [8];
  long local_88;
  undefined8 local_80;
  uint local_74;
  objc_super local_70;
  
  uVar10 = *(undefined8 *)(param_2 + 0x18);
  uVar2 = *(undefined8 *)(param_2 + 0x20);
  local_80 = *(undefined8 *)(param_2 + 0x10);
  puVar3 = &DAT_100778fa0;
  local_88 = param_1;
  local_74 = param_4;
  FUN_1001be828();
  lVar15 = *(long *)(puVar3 + -8);
  lVar14 = *(long *)(lVar15 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  (**(code **)(lVar15 + 0x10))(auStack_90 + -(lVar14 + 0xfU & 0xfffffffffffffff0),param_3,puVar3);
  uVar11 = (ulong)*(byte *)(lVar15 + 0x50);
  uVar16 = uVar11 + 0x10 & (uVar11 ^ 0xffffffffffffffff);
  puVar4 = &DAT_10073c9f8;
  _swift_allocObject(&DAT_10073c9f8,uVar16 + lVar14,uVar11 | 7);
  (**(code **)(lVar15 + 0x20))
            (puVar4 + uVar16,auStack_90 + -(lVar14 + 0xfU & 0xfffffffffffffff0),puVar3);
  pcVar5 = (class_t *)0x0;
  FUN_1004972b8();
  pcVar6 = pcVar5;
  _objc_allocWithZone();
  lVar15 = _TtCO8Defaults8Defaults19DefaultsObservation::suite;
  _swift_unknownObjectWeakInit
            ((long)&pcVar6->isa + _TtCO8Defaults8Defaults19DefaultsObservation::suite,0);
  *(undefined1 *)((long)&pcVar6->isa + _TtCO8Defaults8Defaults19DefaultsObservation::isObserving) =
       0;
  lVar14 = _TtCO8Defaults8Defaults19DefaultsObservation::lock;
  FUN_1004a0b4c(0);
  _swift_bridgeObjectRetain(uVar10);
  pcVar7 = pcVar6;
  FUN_10049f0b0();
  *(class_t **)((long)&pcVar6->isa + lVar14) = pcVar7;
  _swift_unknownObjectWeakAssign((long)&pcVar6->isa + lVar15,uVar2);
  puVar1 = (undefined8 *)((long)&pcVar6->isa + _TtCO8Defaults8Defaults19DefaultsObservation::name);
  *puVar1 = local_80;
  puVar1[1] = uVar10;
  puVar1 = (undefined8 *)
           ((long)&pcVar6->isa + _TtCO8Defaults8Defaults19DefaultsObservation::callback);
  *puVar1 = FUN_10048ec18;
  puVar1[1] = puVar4;
  _swift_retain(puVar4);
  local_70.receiver = (ID)pcVar6;
  local_70.super_class = pcVar5;
  IVar8 = _objc_msgSendSuper2(&local_70,"init");
  _swift_release(puVar4);
  puVar3 = PTR___swiftEmptySetSingleton_1007028f8;
  if (((local_74 & 1) != 0) && (local_88 == 0)) {
    puVar3 = &DAT_100778fb8;
    FUN_1001be828(&DAT_100778fb8);
    _swift_initStaticObject();
    thunk_FUN_100497028();
  }
  plVar12 = *(long **)(IVar8 + _TtCO8Defaults8Defaults19DefaultsObservation::lock);
  pcVar13 = *(code **)(*plVar12 + 0x58);
  _swift_retain(plVar12);
  (*pcVar13)();
  lVar14 = _TtCO8Defaults8Defaults19DefaultsObservation::isObserving;
  if ((*(byte *)(IVar8 + _TtCO8Defaults8Defaults19DefaultsObservation::isObserving) & 1) == 0) {
    self = IVar8 + _TtCO8Defaults8Defaults19DefaultsObservation::suite;
    _swift_unknownObjectWeakLoadStrong();
    if (self != 0) {
      pNVar9 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
      uVar11 = 0;
      FUN_100490a24(0,puVar3);
      if ((uVar11 & 1) == 0) {
        uVar11 = 1;
        FUN_100490a24(1,puVar3);
        uVar10 = 0xb;
        if ((uVar11 & 1) == 0) {
          uVar10 = 3;
        }
      }
      else {
        uVar10 = 7;
      }
      _objc_msgSend(self,"addObserver:forKeyPath:options:context:",IVar8,pNVar9,uVar10,
                    &DAT_100784448);
    }
    *(undefined1 *)(IVar8 + lVar14) = 1;
  }
  (**(code **)(*plVar12 + 0x60))();
  _swift_bridgeObjectRelease(puVar3);
  _swift_release(plVar12);
  return IVar8;
}

