// rea decompile_all
// name: FUN_100548360
// address: 0x100548360
// body: available
// range: 0x100548360-0x100548417 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1005483fc to 0x100547e98 FUN_100547e98 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100548360(double param_1,long param_2,ID param_3,undefined8 param_4)

{
  ID self;
  
  self = param_3;
  FUN_1005475f4(param_3,param_4);
  if (self == 0) {
    param_1 = DAT_1007810d0;
    if (DAT_10077e738 != -1) {
      _swift_once(&DAT_10077e738,FUN_10055bddc);
      param_1 = DAT_1007810d0;
    }
  }
  else {
    _objc_msgSend(self,"pointSize");
  }
  param_1 = param_1 + (double)param_2;
  if (param_1 < 0.0) {
    param_1 = 0.0;
  }
  FUN_100547e98(param_1,param_3,param_4);
  return;
}

