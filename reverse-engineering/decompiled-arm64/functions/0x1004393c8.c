// rea decompile_all
// name: FUN_1004393c8
// address: 0x1004393c8
// body: available
// range: 0x1004393c8-0x1004394d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1004393c8(long *param_1,undefined1 *param_2,long param_3,long param_4,long param_5,
                  ulong param_6)

{
  code *pcVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined1 uVar7;
  
  lVar3 = param_4;
  if (param_2 != (undefined1 *)0x0) {
    lVar2 = param_3;
    if (param_3 == 0) goto LAB_1004393ec;
    if (param_3 < 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004394d0);
      (*pcVar1)();
    }
    if (SBORROW8(param_4,param_5)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004394d4);
      (*pcVar1)();
    }
    lVar2 = param_4 - param_5;
    if (lVar2 != 0) {
      if (param_5 <= param_4) {
        lVar4 = 0;
        uVar5 = param_4 * 8;
        do {
          uVar5 = uVar5 - 8;
          if ((ulong)(param_4 + -0x1000000000000001 + lVar4) >> 0x3d < 7) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x1004394c0);
            (*pcVar1)();
          }
          if ((long)uVar5 < 0) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x1004394c4);
            (*pcVar1)();
          }
          if (((long)(0x47U - LZCOUNT(param_6) >> 3) < param_4) || (param_4 + lVar4 < 1)) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x1004394c8);
            (*pcVar1)();
          }
          uVar7 = (undefined1)(param_6 >> (uVar5 & 0x38));
          if (0x3f < uVar5) {
            uVar7 = 0;
          }
          *param_2 = uVar7;
          if (param_3 + -1 + lVar4 == 0) {
            lVar2 = param_3;
            lVar3 = param_4 + lVar4 + -1;
            goto LAB_1004393ec;
          }
          lVar6 = param_4 + lVar4 + -1;
          if (SBORROW8(lVar6,param_5)) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x1004394cc);
            (*pcVar1)();
          }
          lVar3 = param_5;
          if (lVar2 + -1 + lVar4 == 0) goto LAB_1004393ec;
          if (param_4 < lVar6) break;
          param_2 = param_2 + 1;
          lVar4 = lVar4 + -1;
        } while (param_5 < lVar6);
      }
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004394a4);
      (*pcVar1)();
    }
  }
  lVar2 = 0;
LAB_1004393ec:
  *param_1 = param_4;
  param_1[1] = param_5;
  param_1[2] = param_6;
  param_1[3] = lVar3;
  return lVar2;
}

