// rea decompile_all
// name: FUN_100439054
// address: 0x100439054
// body: available
// range: 0x100439054-0x100439177 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100439054(long *param_1,undefined1 *param_2,long param_3,long param_4,long param_5,
                  ushort param_6)

{
  undefined1 uVar1;
  code *pcVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  
  lVar4 = param_4;
  if (param_2 != (undefined1 *)0x0) {
    lVar3 = param_3;
    if (param_3 == 0) goto LAB_100439078;
    if (param_3 < 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100439174);
      (*pcVar2)();
    }
    if (SBORROW8(param_4,param_5)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100439178);
      (*pcVar2)();
    }
    lVar3 = param_4 - param_5;
    if (lVar3 != 0) {
      if (param_5 <= param_4) {
        lVar5 = 0;
        uVar6 = param_4 * 8;
        do {
          uVar6 = uVar6 - 8;
          if ((ulong)(param_4 + -0x1000000000000001 + lVar5) >> 0x3d < 7) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x100439160);
            (*pcVar2)();
          }
          if ((long)uVar6 < 0) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x100439164);
            (*pcVar2)();
          }
          if (uVar6 >> 0x10 != 0) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x100439168);
            (*pcVar2)();
          }
          if (((long)(ulong)(0x27U - (int)LZCOUNT((uint)param_6) >> 3 & 0x1fff) < param_4) ||
             (param_4 + lVar5 < 1)) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x10043916c);
            (*pcVar2)();
          }
          uVar1 = 0;
          if (uVar6 < 0x10) {
            uVar1 = (char)(param_6 >> (uVar6 & 8));
          }
          *param_2 = uVar1;
          if (param_3 + -1 + lVar5 == 0) {
            lVar3 = param_3;
            lVar4 = param_4 + lVar5 + -1;
            goto LAB_100439078;
          }
          lVar7 = param_4 + lVar5 + -1;
          if (SBORROW8(lVar7,param_5)) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x100439170);
            (*pcVar2)();
          }
          lVar4 = param_5;
          if (lVar3 + -1 + lVar5 == 0) goto LAB_100439078;
          if (param_4 < lVar7) break;
          param_2 = param_2 + 1;
          lVar5 = lVar5 + -1;
        } while (param_5 < lVar7);
      }
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100439144);
      (*pcVar2)();
    }
  }
  lVar3 = 0;
LAB_100439078:
  *param_1 = param_4;
  param_1[1] = param_5;
  *(ushort *)(param_1 + 2) = param_6;
  param_1[3] = lVar4;
  return lVar3;
}

