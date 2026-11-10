// rea decompile_all
// name: FUN_1001be6c8
// address: 0x1001be6c8
// body: available
// range: 0x1001be6c8-0x1001be827 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_1001be6c8(double param_1,double param_2,double param_3)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  double dVar5;
  
  FUN_1001bd98c();
  if (param_1 <= 0.0) {
    if (0.0 < param_2) {
      uVar2 = 0;
      goto LAB_1001be740;
    }
    uVar2 = 0;
LAB_1001be7a0:
    iVar3 = 0;
    uVar4 = 0;
    if (param_3 <= 0.0) goto LAB_1001be7f4;
  }
  else {
    dVar5 = (double)(long)(param_1 * 255.0);
    if (0x7fe < (ulong)dVar5 >> 0x34) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1001be808);
      (*pcVar1)();
    }
    if (dVar5 <= -1.0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1001be80c);
      (*pcVar1)();
    }
    if (4294967296.0 <= dVar5) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1001be814);
      (*pcVar1)();
    }
    uVar2 = (int)dVar5 << 0x10;
    if (param_2 <= 0.0) goto LAB_1001be7a0;
LAB_1001be740:
    dVar5 = (double)(long)(param_2 * 255.0);
    if (0x7fefffffffffffff < (ulong)ABS(dVar5)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1001be810);
      (*pcVar1)();
    }
    if (dVar5 <= -1.0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1001be818);
      (*pcVar1)();
    }
    if (4294967296.0 <= dVar5) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1001be820);
      (*pcVar1)();
    }
    iVar3 = (int)dVar5;
    if (param_3 <= 0.0) {
      uVar4 = 0;
      goto LAB_1001be7f4;
    }
  }
  dVar5 = (double)(long)(param_3 * 255.0);
  if (0x7fefffffffffffff < (ulong)ABS(dVar5)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1001be81c);
    (*pcVar1)();
  }
  if (dVar5 <= -1.0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1001be824);
    (*pcVar1)();
  }
  if (4294967296.0 <= dVar5) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1001be828);
    (*pcVar1)();
  }
  uVar4 = (uint)dVar5;
LAB_1001be7f4:
  return uVar4 | iVar3 << 8 | uVar2;
}

