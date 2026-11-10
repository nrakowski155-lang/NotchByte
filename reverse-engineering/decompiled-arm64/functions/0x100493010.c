// rea decompile_all
// name: FUN_100493010
// address: 0x100493010
// body: available
// range: 0x100493010-0x1004931b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

long FUN_100493010(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  ID self;
  NSString *pNVar5;
  ulong uVar6;
  undefined8 uVar7;
  long *plVar8;
  code *pcVar9;
  
  puVar2 = &DAT_10073cd30;
  _swift_allocObject(&DAT_10073cd30,0x28,7);
  *(undefined8 *)(puVar2 + 0x10) = param_3;
  *(undefined8 *)(puVar2 + 0x18) = param_4;
  *(long *)(puVar2 + 0x20) = param_1;
  FUN_1004939ec();
  _swift_allocObject();
  _swift_retain_n(param_1,2);
  _swift_retain(param_4);
  lVar3 = param_1;
  FUN_100497168(param_1,FUN_1004939e0,puVar2);
  _swift_release(param_1);
  _swift_release(puVar2);
  lVar4 = *(long *)(lVar3 + 0x10);
  plVar8 = *(long **)(lVar4 + _TtCO8Defaults8Defaults19DefaultsObservation::lock);
  pcVar9 = *(code **)(*plVar8 + 0x58);
  _swift_retain(plVar8);
  (*pcVar9)();
  lVar1 = _TtCO8Defaults8Defaults19DefaultsObservation::isObserving;
  if ((*(byte *)(lVar4 + _TtCO8Defaults8Defaults19DefaultsObservation::isObserving) & 1) == 0) {
    self = lVar4 + _TtCO8Defaults8Defaults19DefaultsObservation::suite;
    _swift_unknownObjectWeakLoadStrong();
    if (self != 0) {
      pNVar5 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
      uVar6 = 0;
      FUN_100490a24(0,param_2);
      if ((uVar6 & 1) == 0) {
        uVar6 = 1;
        FUN_100490a24(1,param_2);
        uVar7 = 0xb;
        if ((uVar6 & 1) == 0) {
          uVar7 = 3;
        }
      }
      else {
        uVar7 = 7;
      }
      _objc_msgSend(self,"addObserver:forKeyPath:options:context:",lVar4,pNVar5,uVar7,&DAT_100784448
                   );
    }
    *(undefined1 *)(lVar4 + lVar1) = 1;
  }
  (**(code **)(*plVar8 + 0x60))();
  _swift_release(plVar8);
  return lVar3;
}

