// rea decompile_all
// name: FUN_100438eb8
// address: 0x100438eb8
// body: available
// range: 0x100438eb8-0x100439053 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100438eb8(long *param_1,undefined1 *param_2,long param_3,long param_4,long param_5,
                  uint param_6)

{
  code *pcVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined1 uVar6;
  long lVar7;
  long lVar8;
  
  lVar8 = param_4;
  if (param_2 != (undefined1 *)0x0) {
    lVar2 = param_3;
    if (param_3 == 0) goto LAB_100438ee4;
    if (param_3 < 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x100439050);
      (*pcVar1)();
    }
    if (SBORROW8(param_4,param_5)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x100439054);
      (*pcVar1)();
    }
    lVar2 = param_4 - param_5;
    if (lVar2 != 0) {
      if (param_5 <= param_4) {
        lVar3 = 0;
        lVar4 = param_4 * 8;
        lVar5 = param_4 << 0x23;
        do {
          lVar4 = lVar4 + -8;
          if ((ulong)(param_4 + -0x1000000000000001 + lVar3) >> 0x3d < 7) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x100439040);
            (*pcVar1)();
          }
          if (lVar4 < -0x80000000) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x100439044);
            (*pcVar1)();
          }
          if (0x7fffffff < lVar4) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x100439048);
            (*pcVar1)();
          }
          lVar8 = lVar5 + -0x800000000 >> 0x20;
          if (lVar8 - 0x21U < 0xffffffffffffffbf) {
LAB_100438f80:
            uVar6 = 0;
          }
          else if (lVar8 < 0) {
            if (lVar5 == -0x1800000000) goto LAB_100438f80;
            uVar6 = (undefined1)
                    (param_6 << (ulong)(-(int)((ulong)(lVar5 + -0x800000000) >> 0x20) & 0x18));
          }
          else {
            if (lVar5 == 0x2800000000) goto LAB_100438f80;
            uVar6 = (undefined1)(param_6 >> (ulong)((uint)lVar4 & 0x18));
          }
          if (((long)(ulong)(0x27U - (int)LZCOUNT(param_6) >> 3) < param_4) || (param_4 + lVar3 < 1)
             ) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x100439020);
            (*pcVar1)();
          }
          *param_2 = uVar6;
          if (param_3 + -1 + lVar3 == 0) {
            lVar2 = param_3;
            lVar8 = param_4 + lVar3 + -1;
            goto LAB_100438ee4;
          }
          lVar7 = param_4 + lVar3 + -1;
          if (SBORROW8(lVar7,param_5)) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x10043904c);
            (*pcVar1)();
          }
          lVar8 = param_5;
          if (lVar2 + -1 + lVar3 == 0) goto LAB_100438ee4;
          if (param_4 < lVar7) break;
          param_2 = param_2 + 1;
          lVar3 = lVar3 + -1;
          lVar5 = lVar5 + -0x800000000;
        } while (param_5 < lVar7);
      }
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10043903c);
      (*pcVar1)();
    }
  }
  lVar2 = 0;
LAB_100438ee4:
  *param_1 = param_4;
  param_1[1] = param_5;
  *(uint *)(param_1 + 2) = param_6;
  param_1[3] = lVar8;
  return lVar2;
}

