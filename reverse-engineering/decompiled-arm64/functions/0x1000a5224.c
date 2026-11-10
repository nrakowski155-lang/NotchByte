// rea decompile_all
// name: FUN_1000a5224
// address: 0x1000a5224
// body: available
// range: 0x1000a5224-0x1000a534f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000a5334 to 0x10059d378 _objc_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_1000a5224(long param_1,long param_2)

{
  undefined8 uVar1;
  code *pcVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  ID self;
  NSString *pNVar6;
  undefined8 uVar7;
  
  if (DAT_100759b18 != -1) {
    _swift_once(&DAT_100759b18,FUN_10004ec04);
  }
  uVar4 = DAT_100782aa0;
  uVar1 = *(undefined8 *)(param_1 + 0x10);
  uVar7 = *(undefined8 *)(param_1 + 0x18);
  _swift_retain(DAT_100782aa0);
  FUN_100053e48(uVar1,uVar7);
  _swift_release(uVar4);
  pcVar2 = *(code **)(param_2 + 0x10);
  uVar1 = *(undefined8 *)(param_2 + 0x18);
  uVar3 = *(undefined1 *)(param_2 + 0x20);
  FUN_1000086e8(pcVar2,uVar1,uVar3);
  pcVar5 = pcVar2;
  uVar7 = uVar1;
  FUN_1001867f4(pcVar2,uVar1,uVar3);
  FUN_1000087c0(pcVar2,uVar1,uVar3);
  (*pcVar5)();
  _swift_release(uVar7);
  self = NSWorkspace::sharedWorkspace((ID)&_OBJC_CLASS___NSWorkspace,"sharedWorkspace");
  pNVar6 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  NSWorkspace::
  launchAppWithBundleIdentifier_options_additionalEventParamDescriptor_launchIdentifier_
            (self,
             "launchAppWithBundleIdentifier:options:additionalEventParamDescriptor:launchIdentifier:"
             ,pNVar6,0,0,0);
  return 0;
}

