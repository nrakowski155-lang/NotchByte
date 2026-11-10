// rea decompile_all
// name: FUN_1001be86c
// address: 0x1001be86c
// body: available
// range: 0x1001be86c-0x1001bea5b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_1001be86c(double param_1,double param_2,double param_3,double param_4)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  double dVar6;
  
  FUN_1001bd98c();
  if (param_1 <= 0.0) {
    if (0.0 < param_2) {
      uVar2 = 0;
      goto LAB_1001be8ec;
    }
    if (param_3 <= 0.0) {
      iVar3 = 0;
      uVar2 = 0;
      goto LAB_1001be9c4;
    }
    iVar3 = 0;
    uVar2 = 0;
LAB_1001be954:
    dVar6 = (double)(long)(param_3 * 255.0);
    if (0x7fefffffffffffff < (ulong)ABS(dVar6)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1001bea44);
      (*pcVar1)();
    }
    if (dVar6 <= -1.0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1001bea4c);
      (*pcVar1)();
    }
    if (4294967296.0 <= dVar6) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1001bea54);
      (*pcVar1)();
    }
    iVar4 = (int)dVar6;
    if (param_4 <= 0.0) {
      uVar5 = 0;
      goto LAB_1001bea18;
    }
  }
  else {
    dVar6 = (double)(long)(param_1 * 255.0);
    if (0x7fe < (ulong)dVar6 >> 0x34) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1001bea30);
      (*pcVar1)();
    }
    if (dVar6 <= -1.0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1001bea34);
      (*pcVar1)();
    }
    if (4294967296.0 <= dVar6) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1001bea3c);
      (*pcVar1)();
    }
    uVar2 = (int)dVar6 << 0x18;
    if (0.0 < param_2) {
LAB_1001be8ec:
      dVar6 = (double)(long)(param_2 * 255.0);
      if (0x7fefffffffffffff < (ulong)ABS(dVar6)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1001bea38);
        (*pcVar1)();
      }
      if (dVar6 <= -1.0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1001bea40);
        (*pcVar1)();
      }
      if (4294967296.0 <= dVar6) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1001bea48);
        (*pcVar1)();
      }
      iVar3 = (int)dVar6;
      if (0.0 < param_3) goto LAB_1001be954;
    }
    else {
      if (0.0 < param_3) {
        iVar3 = 0;
        goto LAB_1001be954;
      }
      iVar3 = 0;
    }
LAB_1001be9c4:
    iVar4 = 0;
    uVar5 = 0;
    if (param_4 <= 0.0) goto LAB_1001bea18;
  }
  dVar6 = (double)(long)(param_4 * 255.0);
  if (0x7fefffffffffffff < (ulong)ABS(dVar6)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1001bea50);
    (*pcVar1)();
  }
  if (dVar6 <= -1.0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1001bea58);
    (*pcVar1)();
  }
  if (4294967296.0 <= dVar6) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1001bea5c);
    (*pcVar1)();
  }
  uVar5 = (uint)dVar6;
LAB_1001bea18:
  return uVar5 | iVar4 << 8 | iVar3 << 0x10 | uVar2;
}

