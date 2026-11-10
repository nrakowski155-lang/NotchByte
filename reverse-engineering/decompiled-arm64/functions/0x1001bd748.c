// rea decompile_all
// name: FUN_1001bd748
// address: 0x1001bd748
// body: available
// range: 0x1001bd748-0x1001bd82f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001bd82c to 0x10059d390 _objc_retainAutoreleasedReturnValue (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

ID FUN_1001bd748(double param_1,double param_2,double param_3,ID param_4)

{
  ID IVar1;
  ID unaff_x20;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  dVar2 = param_1;
  FUN_1001bd98c();
  dVar3 = dVar2;
  dVar7 = param_2;
  dVar5 = param_3;
  FUN_1001bd98c();
  dVar4 = (dVar5 - param_3) * param_1;
  param_3 = param_3 + dVar4;
  _objc_msgSend(unaff_x20,"alphaComponent");
  dVar5 = dVar4;
  _objc_msgSend(param_4,"alphaComponent");
  dVar6 = dVar5;
  _objc_msgSend(unaff_x20,"alphaComponent");
  IVar1 = NSColor::colorWithRed_green_blue_alpha_
                    ((ID)&_OBJC_CLASS___NSColor,"colorWithRed:green:blue:alpha:",
                     dVar2 + (dVar3 - dVar2) * param_1,param_2 + (dVar7 - param_2) * param_1,param_3
                     ,dVar4 + (dVar5 - dVar6) * param_1);
  return IVar1;
}

