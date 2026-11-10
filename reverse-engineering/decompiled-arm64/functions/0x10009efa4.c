// rea decompile_all
// name: FUN_10009efa4
// address: 0x10009efa4
// body: available
// range: 0x10009efa4-0x10009f10b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

void FUN_10009efa4(double param_1,long *param_2)

{
  long lVar1;
  code *pcVar2;
  bool bVar3;
  ID self;
  Binding BVar4;
  undefined *puVar5;
  Binding local_60;
  long lStack_58;
  long local_50;
  ulong local_48;
  
  if (DAT_100759b40 != -1) {
    _swift_once(&DAT_100759b40,FUN_100094c7c);
  }
  if ((*(byte *)(DAT_100762f00 + 0x51) & 1) == 0) {
    self = NSHapticFeedbackManager::defaultPerformer
                     ((ID)&_OBJC_CLASS___NSHapticFeedbackManager,"defaultPerformer");
    NSHapticFeedbackManager::performFeedbackPattern_performanceTime_
              (self,"performFeedbackPattern:performanceTime:",2,1);
    _swift_unknownObjectRelease(self);
  }
  lVar1 = -1;
  if (param_1 < 0.0) {
    lVar1 = 1;
  }
  lStack_58 = param_2[2];
  local_60.unknown = (undefined *)param_2[1];
  local_50 = param_2[3];
  BVar4.unknown = &DAT_1007633d0;
  FUN_1000025c4();
  SwiftUI::Binding::get_wrappedValue(BVar4);
  bVar3 = SCARRY8(local_48,lVar1);
  local_48 = local_48 + lVar1;
  if (!bVar3) {
    if ((-1 < (long)local_48) && (local_48 < *(ulong *)(*param_2 + 0x10))) {
      lStack_58 = param_2[2];
      local_60.unknown = (undefined *)param_2[1];
      local_50 = param_2[3];
      SwiftUI::Binding::set_wrappedValue(&local_60,&local_48,BVar4.unknown);
    }
    lStack_58 = param_2[5];
    local_60.unknown = (undefined *)param_2[4];
    local_50 = param_2[6];
    local_48 = 0;
    puVar5 = &DAT_100760650;
    FUN_1000025c4(&DAT_100760650);
    SwiftUI::Binding::set_wrappedValue(&local_60,&local_48,puVar5);
    return;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x10009f10c);
  (*pcVar2)();
}

