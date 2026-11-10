// rea decompile_all
// name: FUN_1000e126c
// address: 0x1000e126c
// body: available
// range: 0x1000e126c-0x1000e138f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

ID FUN_1000e126c(undefined8 param_1)

{
  URL UVar1;
  NSURL *pNVar2;
  ID IVar3;
  ID self;
  ID unaff_x20;
  
  UVar1.unknown = &_OBJC_CLASS___AVPlayerItem;
  _objc_allocWithZone();
  pNVar2 = Foundation::URL::_bridgeToObjectiveC(UVar1);
  IVar3 = _objc_msgSend((ID)UVar1.unknown,"initWithURL:",pNVar2);
  self = _objc_msgSend(unaff_x20,"initWithPlayerItem:",IVar3);
  IVar3 = AVPlayerLooper::playerLooperWithPlayer_templateItem_
                    ((ID)&_OBJC_CLASS___AVPlayerLooper,"playerLooperWithPlayer:templateItem:",self,
                     IVar3);
  *(ID *)(self + _TtC9NotchNook14AVLooperPlayer::looper) = IVar3;
  _objc_msgSend(self,"setPreventsDisplaySleepDuringVideoPlayback:",0);
  _objc_msgSend(self,"setAppliesMediaSelectionCriteriaAutomatically:",0);
  UVar1 = Foundation::URL::typeMetadataAccessor();
  (**(code **)(*(long *)(UVar1.unknown + -8) + 8))(param_1,UVar1.unknown);
  return self;
}

