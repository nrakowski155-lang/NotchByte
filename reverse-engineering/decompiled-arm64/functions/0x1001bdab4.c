// rea decompile_all
// name: FUN_1001bdab4
// address: 0x1001bdab4
// body: available
// range: 0x1001bdab4-0x1001bdb53 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001bdb50 to 0x10059d390 _objc_retainAutoreleasedReturnValue (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

ID FUN_1001bdab4(double param_1,double param_2,double param_3,double param_4)

{
  ID IVar1;
  double dVar2;
  ID unaff_x20;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  dVar2 = 255.0;
  dVar3 = dVar2;
  if (param_1 <= 255.0) {
    dVar3 = param_1;
  }
  dVar4 = 0.0;
  if (0.0 < dVar3) {
    dVar4 = dVar3;
  }
  dVar3 = dVar2;
  if (param_2 <= 255.0) {
    dVar3 = param_2;
  }
  dVar5 = 0.0;
  if (0.0 < dVar3) {
    dVar5 = dVar3;
  }
  dVar3 = dVar2;
  if (param_3 <= 255.0) {
    dVar3 = param_3;
  }
  dVar6 = 0.0;
  if (0.0 < dVar3) {
    dVar6 = dVar3;
  }
  if (param_4 <= 255.0) {
    dVar2 = param_4;
  }
  dVar3 = 0.0;
  if (0.0 < dVar2) {
    dVar3 = dVar2;
  }
  _swift_getObjCClassFromMetadata();
  IVar1 = _objc_msgSend(unaff_x20,"colorWithRed:green:blue:alpha:",dVar4 / 255.0,dVar5 / 255.0,
                        dVar6 / 255.0,dVar3 / 255.0);
  return IVar1;
}

