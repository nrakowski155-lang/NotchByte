// rea decompile_all
// name: FUN_1001bc6f0
// address: 0x1001bc6f0
// body: available
// range: 0x1001bc6f0-0x1001bc943 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ID FUN_1001bc6f0(double param_1,double param_2,double param_3,double param_4)

{
  ID IVar1;
  ID unaff_x20;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  dVar6 = 1.0;
  if (param_2 <= 1.0) {
    if (0.0 < param_2) {
      if ((param_3 <= 1.0) && (dVar6 = param_3, param_3 <= 0.0)) goto joined_r0x0001001bc814;
LAB_1001bc78c:
      dVar2 = 1.0;
      if (param_4 <= 1.0) {
        dVar2 = param_4;
      }
      param_3 = dVar6;
      dVar4 = 0.0;
      if (0.0 < dVar2) {
        dVar4 = dVar2;
      }
    }
    else {
      if (1.0 < param_3) {
        param_2 = 0.0;
        dVar6 = 1.0;
        goto LAB_1001bc78c;
      }
      if (param_3 <= 0.0) {
        param_2 = 0.0;
        goto joined_r0x0001001bc814;
      }
      param_2 = 0.0;
      dVar6 = 0.0;
      if (0.0 < param_4) {
        dVar6 = param_4;
      }
      dVar4 = 1.0;
      if (param_4 <= 1.0) {
        dVar4 = dVar6;
      }
    }
    if (0.5 < param_3) {
      dVar6 = (param_3 + param_2) - param_3 * param_2;
      goto LAB_1001bc834;
    }
  }
  else {
    param_2 = 1.0;
    if ((1.0 < param_3) || (dVar6 = param_3, 0.0 < param_3)) goto LAB_1001bc78c;
joined_r0x0001001bc814:
    param_3 = 0.0;
    dVar4 = 1.0;
    if (param_4 <= 1.0) {
      dVar4 = 0.0;
      param_3 = 0.0;
      if (0.0 < param_4) {
        param_3 = 0.0;
        dVar4 = param_4;
      }
    }
  }
  dVar6 = param_3 * (param_2 + 1.0);
LAB_1001bc834:
  _fmod(param_1,0x4076800000000000);
  param_1 = param_1 / 360.0;
  dVar5 = (param_3 + param_3) - dVar6;
  dVar2 = dVar5;
  FUN_1001c028c(dVar5,dVar6,param_1 + 0.3333333333333333);
  dVar3 = dVar5;
  FUN_1001c028c(dVar5,dVar6,param_1);
  FUN_1001c028c(dVar5,dVar6,param_1 + -0.3333333333333333);
  IVar1 = NSColor::colorWithRed_green_blue_alpha_
                    ((ID)&_OBJC_CLASS___NSColor,"colorWithRed:green:blue:alpha:",dVar2,dVar3,dVar5,
                     dVar4);
  FUN_1001bd98c(IVar1);
  _swift_getObjCClassFromMetadata();
  IVar1 = _objc_msgSend(unaff_x20,"colorWithRed:green:blue:alpha:",dVar2,dVar3,dVar5,dVar4);
  return IVar1;
}

