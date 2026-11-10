// rea decompile_all
// name: FUN_100438bf8
// address: 0x100438bf8
// body: available
// range: 0x100438bf8-0x100438d1b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100438bf8(long *param_1,char *param_2,long param_3,long param_4,long param_5,char param_6)

{
  char cVar1;
  char cVar2;
  code *pcVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  
  lVar6 = param_4;
  if (param_2 != (char *)0x0) {
    lVar4 = param_3;
    if (param_3 == 0) goto LAB_100438c1c;
    if (param_3 < 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x100438d18);
      (*pcVar3)();
    }
    if (SBORROW8(param_4,param_5)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x100438d1c);
      (*pcVar3)();
    }
    lVar4 = param_4 - param_5;
    if (lVar4 != 0) {
      if (param_5 <= param_4) {
        lVar7 = 0;
        lVar8 = param_4 << 3;
        uVar9 = param_4 << 0x3b;
        do {
          uVar9 = uVar9 + 0xf800000000000000;
          if ((ulong)(param_4 + -0x1000000000000001 + lVar7) >> 0x3d < 7) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x100438d04);
            (*pcVar3)();
          }
          lVar8 = lVar8 + -8;
          if (lVar8 < -0x80) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x100438d08);
            (*pcVar3)();
          }
          if (0x7f < lVar8) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x100438d0c);
            (*pcVar3)();
          }
          if (((long)(ulong)(param_6 != '\0') < param_4) || (param_4 + lVar7 < 1)) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x100438d10);
            (*pcVar3)();
          }
          cVar1 = param_6;
          if (uVar9 != 0) {
            cVar1 = '\0';
          }
          cVar2 = '\0';
          if (uVar9 < 0x800000000000001) {
            cVar2 = cVar1;
          }
          *param_2 = cVar2;
          if (param_3 + -1 + lVar7 == 0) {
            lVar4 = param_3;
            lVar6 = param_4 + lVar7 + -1;
            goto LAB_100438c1c;
          }
          lVar5 = param_4 + lVar7 + -1;
          if (SBORROW8(lVar5,param_5)) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x100438d14);
            (*pcVar3)();
          }
          lVar6 = param_5;
          if (lVar4 + -1 + lVar7 == 0) goto LAB_100438c1c;
          if (param_4 < lVar5) break;
          lVar7 = lVar7 + -1;
          param_2 = param_2 + 1;
        } while (param_5 < lVar5);
      }
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x100438ce8);
      (*pcVar3)();
    }
  }
  lVar4 = 0;
LAB_100438c1c:
  *param_1 = param_4;
  param_1[1] = param_5;
  *(char *)(param_1 + 2) = param_6;
  param_1[3] = lVar6;
  return lVar4;
}

