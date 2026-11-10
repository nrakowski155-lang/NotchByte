// rea decompile_all
// name: FUN_100497168
// address: 0x100497168
// body: available
// range: 0x100497168-0x100497273 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100497168(class_t *param_1,undefined8 param_2,undefined8 param_3)

{
  Cache *pCVar1;
  undefined8 *puVar2;
  Cache CVar3;
  long lVar4;
  long lVar5;
  class_t *pcVar6;
  class_t *pcVar7;
  class_t *pcVar8;
  ID IVar9;
  long unaff_x20;
  objc_super local_70;
  
  *(undefined8 *)(unaff_x20 + 0x18) = 0;
  pcVar6 = param_1;
  FUN_1004972b8();
  pcVar7 = pcVar6;
  _objc_allocWithZone();
  lVar5 = _TtCO8Defaults8Defaults19DefaultsObservation::suite;
  _swift_unknownObjectWeakInit
            ((long)&pcVar7->isa + _TtCO8Defaults8Defaults19DefaultsObservation::suite,0);
  *(undefined1 *)((long)&pcVar7->isa + _TtCO8Defaults8Defaults19DefaultsObservation::isObserving) =
       0;
  lVar4 = _TtCO8Defaults8Defaults19DefaultsObservation::lock;
  FUN_1004a0b4c(0);
  pcVar8 = pcVar7;
  FUN_10049f0b0();
  *(class_t **)((long)&pcVar7->isa + lVar4) = pcVar8;
  _swift_unknownObjectWeakAssign((long)&pcVar7->isa + lVar5,param_1->data);
  CVar3 = param_1->vtable;
  pCVar1 = (Cache *)((long)&pcVar7->isa + _TtCO8Defaults8Defaults19DefaultsObservation::name);
  *pCVar1 = param_1->cache;
  pCVar1[1] = CVar3;
  puVar2 = (undefined8 *)
           ((long)&pcVar7->isa + _TtCO8Defaults8Defaults19DefaultsObservation::callback);
  *puVar2 = param_2;
  puVar2[1] = param_3;
  _swift_bridgeObjectRetain();
  _swift_retain(param_3);
  local_70.receiver = (ID)pcVar7;
  local_70.super_class = pcVar6;
  IVar9 = _objc_msgSendSuper2(&local_70,"init");
  *(ID *)(unaff_x20 + 0x10) = IVar9;
  return;
}

