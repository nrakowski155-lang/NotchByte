// rea decompile_all
// name: FUN_1003d3464
// address: 0x1003d3464
// body: available
// range: 0x1003d3464-0x1003d35af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1003d3464(long *param_1,undefined1 *param_2,long param_3,long param_4,long param_5,
                  ulong param_6)

{
  code *pcVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  undefined1 uVar7;
  long lVar8;
  
  lVar3 = param_4;
  if (param_2 != (undefined1 *)0x0) {
    lVar2 = param_3;
    if (param_3 == 0) goto LAB_1003d3488;
    if (param_3 < 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1003d35ac);
      (*pcVar1)();
    }
    if (SBORROW8(param_4,param_5)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1003d35b0);
      (*pcVar1)();
    }
    lVar2 = param_4 - param_5;
    if (lVar2 != 0) {
      if (param_5 <= param_4) {
        lVar4 = 0;
        uVar5 = param_4 * 8 - 0x49;
        uVar6 = param_4 * -8;
        do {
          uVar6 = uVar6 + 8;
          if ((ulong)(param_4 + -0x1000000000000001 + lVar4) >> 0x3d < 7) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x1003d35a4);
            (*pcVar1)();
          }
          if (uVar5 < 0xffffffffffffff7f) {
LAB_1003d34e8:
            uVar7 = 0;
          }
          else if ((long)(uVar5 + 0x41) < 0) {
            if (uVar5 == 0xffffffffffffff7f) goto LAB_1003d34e8;
            uVar7 = (undefined1)(param_6 << (uVar6 & 0x38));
          }
          else {
            if (uVar5 == 0xffffffffffffffff) goto LAB_1003d34e8;
            uVar7 = (undefined1)(param_6 >> (uVar5 + 0x41 & 0x38));
          }
          if (((long)(0x47U - LZCOUNT(param_6) >> 3) < param_4) || (param_4 + lVar4 < 1)) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x1003d3584);
            (*pcVar1)();
          }
          *param_2 = uVar7;
          if (param_3 + -1 + lVar4 == 0) {
            lVar2 = param_3;
            lVar3 = param_4 + lVar4 + -1;
            goto LAB_1003d3488;
          }
          lVar8 = param_4 + lVar4 + -1;
          if (SBORROW8(lVar8,param_5)) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x1003d35a8);
            (*pcVar1)();
          }
          lVar3 = param_5;
          if (lVar2 + -1 + lVar4 == 0) goto LAB_1003d3488;
          if (param_4 < lVar8) break;
          param_2 = param_2 + 1;
          lVar4 = lVar4 + -1;
          uVar5 = uVar5 - 8;
        } while (param_5 < lVar8);
      }
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1003d35a0);
      (*pcVar1)();
    }
  }
  lVar2 = 0;
LAB_1003d3488:
  *param_1 = param_4;
  param_1[1] = param_5;
  param_1[2] = param_6;
  param_1[3] = lVar3;
  return lVar2;
}

