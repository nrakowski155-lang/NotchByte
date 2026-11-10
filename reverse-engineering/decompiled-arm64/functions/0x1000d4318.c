// rea decompile_all
// name: FUN_1000d4318
// address: 0x1000d4318
// body: available
// range: 0x1000d4318-0x1000d446f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

void FUN_1000d4318(undefined8 *param_1)

{
  Animation AVar1;
  
  AVar1.unknown = (undefined *)param_1;
  if ((param_1 != (undefined8 *)0x0) && (param_1[2] != 0)) {
    if (DAT_100759b40 != -1) {
      AVar1.unknown = (undefined *)&DAT_100759b40;
      _swift_once(&DAT_100759b40,FUN_100094c7c);
    }
    if ((*(byte *)(DAT_100762f00 + 0x51) & 1) == 0) {
      AVar1.unknown =
           (undefined *)
           NSHapticFeedbackManager::defaultPerformer
                     (&_OBJC_CLASS___NSHapticFeedbackManager,"defaultPerformer");
      _objc_msgSend((ID)AVar1.unknown,"performFeedbackPattern:performanceTime:",2,1);
      _swift_unknownObjectRelease();
    }
    if (param_1[2] != 0) {
      if (DAT_100759cd0 != -1) {
        _swift_once(&DAT_100759cd0,FUN_100168a80);
      }
      AVar1.unknown = DAT_100782cd0;
      _swift_retain(DAT_100782cd0);
      goto LAB_1000d43dc;
    }
  }
  AVar1 = SwiftUI::Animation::spring(0.5,1.0,0.0,AVar1);
LAB_1000d43dc:
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  SwiftUI::_withAnimation();
  _swift_release(AVar1.unknown);
  _swift_bridgeObjectRelease(param_1);
  return;
}

