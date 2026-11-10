// rea decompile_all
// name: FUN_1001bc374
// address: 0x1001bc374
// body: available
// range: 0x1001bc374-0x1001bc553 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001bc500 to 0x10059d390 _objc_retainAutoreleasedReturnValue (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

ID FUN_1001bc374(double param_1,double param_2,double param_3,double param_4,byte param_5)

{
  ID IVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  FUN_1001bd98c();
  if (param_5 < 2) {
    if (param_5 == 0) {
      dVar4 = param_3 * 0.114 + param_1 * 0.299 + param_2 * 0.587;
    }
    else {
      dVar4 = param_2;
      if (param_2 < param_1) {
        dVar4 = param_1;
      }
      dVar2 = param_3;
      if (param_3 < dVar4) {
        dVar2 = dVar4;
      }
      if (param_1 <= param_2) {
        param_2 = param_1;
      }
      if (param_2 <= param_3) {
        param_3 = param_2;
      }
      dVar4 = (dVar2 + param_3) * 0.5;
    }
  }
  else {
    dVar4 = param_2;
    if (param_2 < param_1) {
      dVar4 = param_1;
    }
    dVar2 = param_3;
    if (param_3 < dVar4) {
      dVar2 = dVar4;
    }
    dVar4 = (param_3 + param_1 + param_2) * 0.3333333333333333;
    if (param_5 != 2) {
      dVar4 = dVar2;
    }
  }
  dVar2 = 1.0;
  if (dVar4 <= 1.0) {
    if (dVar4 <= 0.0) {
      dVar5 = 0.0;
      dVar4 = 0.0;
      if ((param_4 <= 1.0) && (dVar2 = 0.0, 0.0 < param_4)) {
        dVar2 = param_4;
      }
      goto LAB_1001bc46c;
    }
    dVar5 = 1.0;
    if (param_4 <= 1.0) {
      dVar5 = param_4;
    }
    dVar2 = 0.0;
    if (0.0 < dVar5) {
      dVar2 = dVar5;
    }
    dVar5 = dVar4;
    if (dVar4 <= 0.5) goto LAB_1001bc46c;
  }
  else {
    if ((param_4 <= 1.0) && (dVar2 = 0.0, 0.0 < param_4)) {
      dVar2 = param_4;
    }
    dVar4 = 1.0;
  }
  dVar5 = dVar4 + dVar4 * -0.0;
LAB_1001bc46c:
  dVar6 = (dVar4 + dVar4) - dVar5;
  dVar4 = dVar6;
  FUN_1001c028c(dVar6,dVar5,0x3fd5555555555555);
  dVar3 = dVar6;
  FUN_1001c028c(dVar6,dVar5,0);
  FUN_1001c028c(dVar6,dVar5,0xbfd5555555555555);
  IVar1 = NSColor::colorWithRed_green_blue_alpha_
                    ((ID)&_OBJC_CLASS___NSColor,"colorWithRed:green:blue:alpha:",dVar4,dVar3,dVar6,
                     dVar2);
  return IVar1;
}

