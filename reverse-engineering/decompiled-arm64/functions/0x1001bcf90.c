// rea decompile_all
// name: FUN_1001bcf90
// address: 0x1001bcf90
// body: available
// range: 0x1001bcf90-0x1001bd4bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001bcf90(double param_1,double param_2,double param_3,ID param_4)

{
  code *pcVar1;
  double dVar2;
  double dVar3;
  ID unaff_x20;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  dVar4 = param_1;
  FUN_1001bdf24();
  dVar4 = dVar4 / 95.05;
  if (dVar4 <= 0.008856) {
    dVar4 = dVar4 * 7.787 + 0.13793103448275862;
  }
  else {
    _pow(dVar4,0x3fd5555555555555);
  }
  param_2 = param_2 / 100.0;
  if (param_2 <= 0.008856) {
    param_2 = param_2 * 7.787 + 0.13793103448275862;
  }
  else {
    _pow(param_2,0x3fd5555555555555);
  }
  param_3 = param_3 / 108.9;
  if (param_3 <= 0.008856) {
    param_3 = param_3 * 7.787 + 0.13793103448275862;
  }
  else {
    _pow(param_3,0x3fd5555555555555);
  }
  dVar8 = (double)(long)((param_2 * 116.0 + -16.0) * 1000.0);
  if (0x7fefffffffffffff < (ulong)ABS(dVar8)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1001bd478);
    (*pcVar1)();
  }
  if (dVar8 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1001bd47c);
    (*pcVar1)();
  }
  if (9.223372036854776e+18 <= dVar8) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1001bd480);
    (*pcVar1)();
  }
  dVar2 = 1000.0;
  dVar4 = (double)(long)((dVar4 - param_2) * 500.0 * 1000.0);
  if (0x7fefffffffffffff < (ulong)ABS(dVar4)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1001bd484);
    (*pcVar1)();
  }
  if (dVar4 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1001bd488);
    (*pcVar1)();
  }
  if (9.223372036854776e+18 <= dVar4) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1001bd48c);
    (*pcVar1)();
  }
  dVar3 = 1000.0;
  dVar9 = (double)(long)((param_2 - param_3) * 200.0 * 1000.0);
  if (0x7fefffffffffffff < (ulong)ABS(dVar9)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1001bd490);
    (*pcVar1)();
  }
  if (dVar9 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1001bd494);
    (*pcVar1)();
  }
  dVar5 = 9.223372036854776e+18;
  if (9.223372036854776e+18 <= dVar9) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1001bd498);
    (*pcVar1)();
  }
  FUN_1001bdf24();
  dVar5 = dVar5 / 95.05;
  if (dVar5 <= 0.008856) {
    dVar5 = dVar5 * 7.787 + 0.13793103448275862;
  }
  else {
    _pow(dVar5,0x3fd5555555555555);
  }
  dVar3 = dVar3 / 100.0;
  if (dVar3 <= 0.008856) {
    dVar3 = dVar3 * 7.787 + 0.13793103448275862;
  }
  else {
    _pow(dVar3,0x3fd5555555555555);
  }
  dVar2 = dVar2 / 108.9;
  if (dVar2 <= 0.008856) {
    dVar2 = dVar2 * 7.787 + 0.13793103448275862;
  }
  else {
    _pow(dVar2,0x3fd5555555555555);
  }
  dVar7 = (double)(long)((dVar3 * 116.0 + -16.0) * 1000.0);
  if (0x7fefffffffffffff < (ulong)ABS(dVar7)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1001bd49c);
    (*pcVar1)();
  }
  if (dVar7 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1001bd4a0);
    (*pcVar1)();
  }
  if (9.223372036854776e+18 <= dVar7) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1001bd4a4);
    (*pcVar1)();
  }
  dVar5 = (double)(long)((dVar5 - dVar3) * 500.0 * 1000.0);
  if (0x7fefffffffffffff < (ulong)ABS(dVar5)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1001bd4a8);
    (*pcVar1)();
  }
  if (dVar5 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1001bd4ac);
    (*pcVar1)();
  }
  if (9.223372036854776e+18 <= dVar5) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1001bd4b0);
    (*pcVar1)();
  }
  dVar2 = (double)(long)((dVar3 - dVar2) * 200.0 * 1000.0);
  if ((ulong)ABS(dVar2) < 0x7ff0000000000000) {
    if (dVar2 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1001bd4b8);
      (*pcVar1)();
    }
    if (dVar2 < 9.223372036854776e+18) {
      dVar6 = ((double)(long)dVar2 / 1000.0 - (double)(long)dVar9 / 1000.0) * param_1;
      dVar9 = (double)(long)dVar9 / 1000.0 + dVar6;
      _objc_msgSend(unaff_x20,"alphaComponent");
      dVar2 = dVar6;
      _objc_msgSend(param_4,"alphaComponent");
      dVar3 = dVar2;
      _objc_msgSend(unaff_x20,"alphaComponent");
      FUN_1001bb8b0(0);
      FUN_1001bc970((double)(long)dVar8 / 1000.0 +
                    ((double)(long)dVar7 / 1000.0 - (double)(long)dVar8 / 1000.0) * param_1,
                    (double)(long)dVar4 / 1000.0 +
                    ((double)(long)dVar5 / 1000.0 - (double)(long)dVar4 / 1000.0) * param_1,dVar9,
                    dVar6 + (dVar2 - dVar3) * param_1);
      return;
    }
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1001bd4bc);
    (*pcVar1)();
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1001bd4b4);
  (*pcVar1)();
}

