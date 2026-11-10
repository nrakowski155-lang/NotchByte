// rea decompile_all
// name: FUN_1001bd60c
// address: 0x1001bd60c
// body: available
// range: 0x1001bd60c-0x1001bd747 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001bd744 to 0x10059d390 _objc_retainAutoreleasedReturnValue (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

ID FUN_1001bd60c(double param_1,double param_2,double param_3,ID param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  ID IVar4;
  ID unaff_x20;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  dVar5 = param_1;
  FUN_1001bc5b8();
  dVar6 = dVar5;
  dVar8 = param_2;
  dVar7 = param_3;
  FUN_1001bc5b8();
  dVar9 = dVar6 - dVar5;
  bVar1 = false;
  bVar2 = true;
  bVar3 = false;
  if (dVar5 < dVar6) {
    bVar1 = false;
    bVar2 = false;
    bVar3 = true;
    if (!NAN(dVar9)) {
      bVar1 = dVar9 < 180.0;
      bVar2 = dVar9 == 180.0;
      bVar3 = false;
    }
  }
  if (bVar2 || bVar1 != bVar3) {
    dVar10 = dVar5 - dVar6;
    bVar1 = false;
    bVar2 = true;
    bVar3 = false;
    if (dVar6 < dVar5) {
      bVar1 = false;
      bVar2 = false;
      bVar3 = true;
      if (!NAN(dVar10)) {
        bVar1 = dVar10 < 180.0;
        bVar2 = dVar10 == 180.0;
        bVar3 = false;
      }
    }
    if (!bVar2 && bVar1 == bVar3) {
      dVar9 = (dVar6 + 360.0) - dVar5;
    }
  }
  else {
    dVar9 = dVar9 + 360.0;
  }
  dVar10 = (dVar7 - param_3) * param_1;
  param_3 = param_3 + dVar10;
  _objc_msgSend(unaff_x20,"alphaComponent");
  dVar6 = dVar10;
  _objc_msgSend(param_4,"alphaComponent");
  dVar7 = dVar6;
  _objc_msgSend(unaff_x20,"alphaComponent");
  IVar4 = NSColor::colorWithHue_saturation_brightness_alpha_
                    ((ID)&_OBJC_CLASS___NSColor,"colorWithHue:saturation:brightness:alpha:",
                     dVar5 + dVar9 * param_1,param_2 + (dVar8 - param_2) * param_1,param_3,
                     dVar10 + (dVar6 - dVar7) * param_1);
  return IVar4;
}

