// rea decompile_all
// name: FUN_1001bbb6c
// address: 0x1001bbb6c
// body: available
// range: 0x1001bbb6c-0x1001bbd6b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001bbd68 to 0x10059d390 _objc_retainAutoreleasedReturnValue (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

ID FUN_1001bbb6c(double param_1,double param_2,double param_3,double param_4)

{
  ID IVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  dVar2 = param_1;
  FUN_1001c018c();
  param_3 = param_3 + param_1;
  dVar6 = 1.0;
  if (param_2 <= 1.0) {
    if (0.0 < param_2) {
      if ((param_3 <= 1.0) && (dVar6 = param_3, param_3 <= 0.0)) goto joined_r0x0001001bbc94;
LAB_1001bbc0c:
      dVar3 = 1.0;
      if (param_4 <= 1.0) {
        dVar3 = param_4;
      }
      dVar5 = 0.0;
      param_3 = dVar6;
      if (0.0 < dVar3) {
        dVar5 = dVar3;
      }
    }
    else {
      if (1.0 < param_3) {
        param_2 = 0.0;
        dVar6 = 1.0;
        goto LAB_1001bbc0c;
      }
      if (param_3 <= 0.0) {
        param_2 = 0.0;
        goto joined_r0x0001001bbc94;
      }
      param_2 = 0.0;
      dVar6 = 0.0;
      if (0.0 < param_4) {
        dVar6 = param_4;
      }
      dVar5 = 1.0;
      if (param_4 <= 1.0) {
        dVar5 = dVar6;
      }
    }
    if (0.5 < param_3) {
      dVar6 = (param_3 + param_2) - param_3 * param_2;
      goto LAB_1001bbcb4;
    }
  }
  else {
    param_2 = 1.0;
    if ((1.0 < param_3) || (dVar6 = param_3, 0.0 < param_3)) goto LAB_1001bbc0c;
joined_r0x0001001bbc94:
    param_3 = 0.0;
    dVar5 = 1.0;
    if (param_4 <= 1.0) {
      dVar5 = 0.0;
      param_3 = 0.0;
      if (0.0 < param_4) {
        param_3 = 0.0;
        dVar5 = param_4;
      }
    }
  }
  dVar6 = param_3 * (param_2 + 1.0);
LAB_1001bbcb4:
  dVar2 = dVar2 * 360.0;
  _fmod(dVar2,0x4076800000000000);
  dVar2 = dVar2 / 360.0;
  dVar7 = (param_3 + param_3) - dVar6;
  dVar3 = dVar7;
  FUN_1001c028c(dVar7,dVar6,dVar2 + 0.3333333333333333);
  dVar4 = dVar7;
  FUN_1001c028c(dVar7,dVar6,dVar2);
  FUN_1001c028c(dVar7,dVar6,dVar2 + -0.3333333333333333);
  IVar1 = NSColor::colorWithRed_green_blue_alpha_
                    ((ID)&_OBJC_CLASS___NSColor,"colorWithRed:green:blue:alpha:",dVar3,dVar4,dVar7,
                     dVar5);
  return IVar1;
}

