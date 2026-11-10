// rea decompile_all
// name: FUN_10048be9c
// address: 0x10048be9c
// body: available
// range: 0x10048be9c-0x10048c1d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10048be9c(Continuation *param_1,long *param_2,uint param_3)

{
  undefined8 *puVar1;
  long lVar2;
  Continuation_conflict CVar3;
  undefined *puVar4;
  class_t *pcVar5;
  class_t *pcVar6;
  class_t *pcVar7;
  ID IVar8;
  ID self;
  NSString *pNVar9;
  long extraout_x8;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  code *pcVar13;
  undefined8 uVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  undefined1 auStack_b0 [8];
  long local_a8;
  long local_a0;
  uint local_94;
  undefined8 local_90;
  undefined *local_88;
  undefined8 uStack_80;
  Continuation *local_78;
  objc_super local_70;
  
  lVar11 = *param_2;
  lVar2 = param_2[3];
  local_a8 = param_2[4];
  local_a0 = param_2[2];
  uVar14 = *(undefined8 *)(lVar11 + 0x70);
  local_94 = param_3;
  CVar3 = Swift::AsyncStream::Continuation::typeMetadataAccessor();
  lVar15 = *(long *)(CVar3.unknown + -8);
  lVar16 = *(long *)(lVar15 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(lVar16 + 0xfU & 0xfffffffffffffff0);
  local_78 = param_1;
  (**(code **)(lVar15 + 0x10))(auStack_b0 + -extraout_x8,param_1,CVar3.unknown);
  uVar10 = (ulong)*(byte *)(lVar15 + 0x50);
  uVar17 = uVar10 + 0x28 & (uVar10 ^ 0xffffffffffffffff);
  puVar4 = &DAT_10073ca98;
  _swift_allocObject(&DAT_10073ca98,uVar17 + lVar16,uVar10 | 7);
  *(undefined8 *)(puVar4 + 0x10) = uVar14;
  local_90 = *(undefined8 *)(lVar11 + 0x78);
  *(undefined8 *)(puVar4 + 0x18) = local_90;
  *(long **)(puVar4 + 0x20) = param_2;
  local_88 = CVar3.unknown;
  uStack_80 = uVar14;
  (**(code **)(lVar15 + 0x20))(puVar4 + uVar17,auStack_b0 + -extraout_x8,CVar3.unknown);
  pcVar5 = (class_t *)0x0;
  FUN_1004972b8();
  pcVar6 = pcVar5;
  _objc_allocWithZone();
  lVar15 = _TtCO8Defaults8Defaults19DefaultsObservation::suite;
  _swift_unknownObjectWeakInit
            ((long)&pcVar6->isa + _TtCO8Defaults8Defaults19DefaultsObservation::suite,0);
  *(undefined1 *)((long)&pcVar6->isa + _TtCO8Defaults8Defaults19DefaultsObservation::isObserving) =
       0;
  lVar11 = _TtCO8Defaults8Defaults19DefaultsObservation::lock;
  FUN_1004a0b4c(0);
  lVar16 = local_a8;
  _swift_bridgeObjectRetain(lVar2);
  _swift_retain(param_2);
  pcVar7 = pcVar6;
  FUN_10049f0b0();
  *(class_t **)((long)&pcVar6->isa + lVar11) = pcVar7;
  _swift_unknownObjectWeakAssign((long)&pcVar6->isa + lVar15,lVar16);
  plVar12 = (long *)((long)&pcVar6->isa + _TtCO8Defaults8Defaults19DefaultsObservation::name);
  *plVar12 = local_a0;
  plVar12[1] = lVar2;
  puVar1 = (undefined8 *)
           ((long)&pcVar6->isa + _TtCO8Defaults8Defaults19DefaultsObservation::callback);
  *puVar1 = FUN_10048f208;
  puVar1[1] = puVar4;
  _swift_retain(puVar4);
  local_70.receiver = (ID)pcVar6;
  local_70.super_class = pcVar5;
  IVar8 = _objc_msgSendSuper2(&local_70,"init");
  _swift_release(puVar4);
  puVar4 = PTR___swiftEmptySetSingleton_1007028f8;
  if ((local_94 & 1) != 0) {
    puVar4 = &DAT_100778fb8;
    FUN_1001be828(&DAT_100778fb8);
    _swift_initStaticObject();
    thunk_FUN_100497028();
  }
  plVar12 = *(long **)(IVar8 + _TtCO8Defaults8Defaults19DefaultsObservation::lock);
  pcVar13 = *(code **)(*plVar12 + 0x58);
  _swift_retain(plVar12);
  (*pcVar13)();
  lVar2 = _TtCO8Defaults8Defaults19DefaultsObservation::isObserving;
  if ((*(byte *)(IVar8 + _TtCO8Defaults8Defaults19DefaultsObservation::isObserving) & 1) == 0) {
    self = IVar8 + _TtCO8Defaults8Defaults19DefaultsObservation::suite;
    _swift_unknownObjectWeakLoadStrong();
    if (self != 0) {
      pNVar9 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
      uVar10 = 0;
      FUN_100490a24(0,puVar4);
      if ((uVar10 & 1) == 0) {
        uVar10 = 1;
        FUN_100490a24(1,puVar4);
        uVar14 = 0xb;
        if ((uVar10 & 1) == 0) {
          uVar14 = 3;
        }
      }
      else {
        uVar14 = 7;
      }
      _objc_msgSend(self,"addObserver:forKeyPath:options:context:",IVar8,pNVar9,uVar14,
                    &DAT_100784448);
    }
    *(undefined1 *)(IVar8 + lVar2) = 1;
  }
  (**(code **)(*plVar12 + 0x60))();
  _swift_bridgeObjectRelease(puVar4);
  _swift_release(plVar12);
  puVar4 = &DAT_10073cac0;
  _swift_allocObject(&DAT_10073cac0,0x28,7);
  *(undefined8 *)(puVar4 + 0x10) = uStack_80;
  *(undefined8 *)(puVar4 + 0x18) = local_90;
  *(ID *)(puVar4 + 0x20) = IVar8;
  Swift::AsyncStream::Continuation::_set_onTermination(local_78);
  return;
}

