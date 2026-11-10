// rea decompile_all
// name: FUN_10048fee8
// address: 0x10048fee8
// body: available
// range: 0x10048fee8-0x10049011b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10048fee8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined8 *puVar1;
  Optional OVar2;
  undefined7 extraout_var;
  class_t *pcVar3;
  class_t *pcVar4;
  class_t *pcVar5;
  ID IVar6;
  undefined8 uVar7;
  long extraout_x8;
  long *unaff_x20;
  code *pcVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  objc_super local_88;
  undefined1 auStack_78 [24];
  
  lVar12 = *unaff_x20;
  lVar10 = *(long *)(lVar12 + 0x50);
  local_a0 = param_2;
  local_98 = param_3;
  uStack_90 = param_4;
  OVar2 = Swift::Optional::typeMetadataAccessor();
  lVar9 = *(long *)(CONCAT71(extraout_var,OVar2.value) + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar9 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar11 = (long)&local_a0 - extraout_x8;
  lVar13 = *(long *)(lVar12 + 0x60);
  lVar12 = *(long *)(lVar10 + -8);
  pcVar8 = *(code **)(lVar12 + 0x38);
  (*pcVar8)((long)unaff_x20 + lVar13,1,1,lVar10);
  *(undefined8 *)((long)unaff_x20 + *(long *)(*unaff_x20 + 0x68)) = 0;
  (**(code **)(lVar12 + 0x10))(lVar11,param_1,lVar10);
  (*pcVar8)(lVar11,0,1,lVar10);
  _swift_beginAccess((long)unaff_x20 + lVar13,auStack_78,0x21,0);
  (**(code **)(lVar9 + 0x28))((long)unaff_x20 + lVar13,lVar11,CONCAT71(extraout_var,OVar2.value));
  _swift_endAccess(auStack_78);
  *(undefined8 *)((long)unaff_x20 + *(long *)(*unaff_x20 + 0x70)) = param_5;
  lVar10 = 0;
  FUN_1004939ec();
  _swift_allocObject();
  *(undefined8 *)(lVar10 + 0x18) = 0;
  pcVar3 = (class_t *)0x0;
  FUN_1004972b8();
  _swift_retain();
  pcVar4 = pcVar3;
  _objc_allocWithZone();
  lVar12 = _TtCO8Defaults8Defaults19DefaultsObservation::suite;
  _swift_unknownObjectWeakInit
            ((long)&pcVar4->isa + _TtCO8Defaults8Defaults19DefaultsObservation::suite,0);
  *(undefined1 *)((long)&pcVar4->isa + _TtCO8Defaults8Defaults19DefaultsObservation::isObserving) =
       0;
  lVar9 = _TtCO8Defaults8Defaults19DefaultsObservation::lock;
  FUN_1004a0b4c(0);
  pcVar5 = pcVar4;
  FUN_10049f0b0();
  *(class_t **)((long)&pcVar4->isa + lVar9) = pcVar5;
  _swift_unknownObjectWeakAssign((long)&pcVar4->isa + lVar12,local_a0);
  puVar1 = (undefined8 *)((long)&pcVar4->isa + _TtCO8Defaults8Defaults19DefaultsObservation::name);
  *puVar1 = local_98;
  puVar1[1] = uStack_90;
  puVar1 = (undefined8 *)
           ((long)&pcVar4->isa + _TtCO8Defaults8Defaults19DefaultsObservation::callback);
  *puVar1 = FUN_100490860;
  puVar1[1] = unaff_x20;
  _swift_retain();
  local_88.receiver = (ID)pcVar4;
  local_88.super_class = pcVar3;
  IVar6 = _objc_msgSendSuper2(&local_88,"init");
  *(ID *)(lVar10 + 0x10) = IVar6;
  _swift_release();
  uVar7 = *(undefined8 *)((long)unaff_x20 + *(long *)(*unaff_x20 + 0x68));
  *(long *)((long)unaff_x20 + *(long *)(*unaff_x20 + 0x68)) = lVar10;
  _swift_release(uVar7);
  return;
}

