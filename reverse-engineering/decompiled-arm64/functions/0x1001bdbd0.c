// rea decompile_all
// name: FUN_1001bdbd0
// address: 0x1001bdbd0
// body: available
// range: 0x1001bdbd0-0x1001bdf23 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001bdefc to 0x10059d390 _objc_retainAutoreleasedReturnValue (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

ID FUN_1001bdbd0(double param_1,double param_2,double param_3,undefined8 param_4)

{
  code *pcVar1;
  ID IVar2;
  ID unaff_x20;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  dVar5 = 0.0;
  dVar3 = 0.0;
  if (0.0 < param_1) {
    dVar3 = param_1;
  }
  dVar6 = 0.9505;
  if (param_1 <= 95.05) {
    dVar6 = dVar3 / 100.0;
  }
  dVar3 = 100.0;
  if (param_2 <= 100.0) {
    dVar3 = param_2;
  }
  if (0.0 < dVar3) {
    dVar5 = dVar3 / 100.0;
  }
  dVar3 = 0.0;
  if (0.0 < param_3) {
    dVar3 = param_3;
  }
  dVar7 = 108.9;
  if (param_3 <= 108.9) {
    dVar7 = dVar3;
  }
  dVar7 = dVar7 / 100.0;
  dVar3 = dVar6 * 3.2406 + dVar5 * -1.5372 + dVar7 * -0.4986;
  if (dVar3 <= 0.0031308) {
    dVar3 = dVar3 * 12.92;
  }
  else {
    _pow(dVar3,0x3fdaaaaaaaaaaaab);
    dVar3 = dVar3 * 1.055 + -0.055;
  }
  dVar3 = (double)(long)(dVar3 * 1000.0);
  if (0x7fefffffffffffff < (ulong)ABS(dVar3)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1001bdf04);
    (*pcVar1)();
  }
  if (dVar3 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1001bdf08);
    (*pcVar1)();
  }
  if (9.223372036854776e+18 <= dVar3) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1001bdf0c);
    (*pcVar1)();
  }
  dVar4 = dVar7 * 0.0415 + dVar5 * 1.8758 + dVar6 * -0.9689;
  if (dVar4 <= 0.0031308) {
    dVar4 = dVar4 * 12.92;
  }
  else {
    _pow(dVar4,0x3fdaaaaaaaaaaaab);
    dVar4 = dVar4 * 1.055 + -0.055;
  }
  dVar4 = (double)(long)(dVar4 * 1000.0);
  if (0x7fefffffffffffff < (ulong)ABS(dVar4)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1001bdf10);
    (*pcVar1)();
  }
  if (dVar4 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1001bdf14);
    (*pcVar1)();
  }
  if (9.223372036854776e+18 <= dVar4) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1001bdf18);
    (*pcVar1)();
  }
  dVar5 = dVar7 * 1.057 + dVar6 * 0.0557 + dVar5 * -0.204;
  if (dVar5 <= 0.0031308) {
    dVar5 = dVar5 * 12.92;
  }
  else {
    _pow(dVar5,0x3fdaaaaaaaaaaaab);
    dVar5 = dVar5 * 1.055 + -0.055;
  }
  dVar5 = (double)(long)(dVar5 * 1000.0);
  if (0x7fefffffffffffff < (ulong)ABS(dVar5)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1001bdf1c);
    (*pcVar1)();
  }
  if (dVar5 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1001bdf20);
    (*pcVar1)();
  }
  if (dVar5 < 9.223372036854776e+18) {
    _swift_getObjCClassFromMetadata();
    IVar2 = _objc_msgSend(unaff_x20,"colorWithRed:green:blue:alpha:",
                          ABS((double)(long)dVar3 / 1000.0),ABS((double)(long)dVar4 / 1000.0),
                          ABS((double)(long)dVar5 / 1000.0),param_4);
    return IVar2;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1001bdf24);
  (*pcVar1)();
}

