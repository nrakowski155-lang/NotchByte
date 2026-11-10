// rea decompile_all
// name: FUN_100438d1c
// address: 0x100438d1c
// body: available
// range: 0x100438d1c-0x100438eb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100438d1c(long *param_1,undefined1 *param_2,long param_3,long param_4,long param_5,
                  uint param_6)

{
  code *pcVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  undefined1 uVar9;
  long lVar10;
  
  lVar3 = param_4;
  if (param_2 != (undefined1 *)0x0) {
    lVar2 = param_3;
    if (param_3 == 0) goto LAB_100438d44;
    if (param_3 < 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x100438eb4);
      (*pcVar1)();
    }
    if (SBORROW8(param_4,param_5)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x100438eb8);
      (*pcVar1)();
    }
    lVar2 = param_4 - param_5;
    if (lVar2 != 0) {
      if (param_5 <= param_4) {
        lVar4 = 0;
        uVar5 = param_4 * 8;
        uVar8 = param_4 << 0x33;
        uVar6 = uVar8 ^ 0xfff8000000000000;
        lVar7 = 0x18000000000000 - uVar8;
        do {
          uVar8 = uVar8 + 0xfff8000000000000;
          uVar5 = uVar5 - 8;
          if ((ulong)(param_4 + -0x1000000000000001 + lVar4) >> 0x3d < 7) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x100438ea4);
            (*pcVar1)();
          }
          if ((long)uVar5 < -0x8000) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x100438ea8);
            (*pcVar1)();
          }
          if (0x7fff < (long)uVar5) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x100438eac);
            (*pcVar1)();
          }
          if (((long)uVar8 >> 0x30) - 0x11U < 0xffffffffffffffdf) {
LAB_100438ddc:
            uVar9 = 0;
          }
          else if ((long)uVar8 >> 0x30 < 0) {
            if (uVar6 == 0) goto LAB_100438ddc;
            uVar9 = (undefined1)(param_6 << (ulong)(-(uint)(ushort)(uVar8 >> 0x30) & 8));
          }
          else {
            if (lVar7 == 0) goto LAB_100438ddc;
            uVar9 = (undefined1)((param_6 & 0xffff) >> (uVar5 & 8));
          }
          if (((long)(ulong)(0x27U - (int)LZCOUNT(param_6 & 0xffff) >> 3 & 0x1fff) < param_4) ||
             (param_4 + lVar4 < 1)) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x100438e84);
            (*pcVar1)();
          }
          *param_2 = uVar9;
          if (param_3 + -1 + lVar4 == 0) {
            lVar2 = param_3;
            lVar3 = param_4 + lVar4 + -1;
            goto LAB_100438d44;
          }
          lVar10 = param_4 + lVar4 + -1;
          if (SBORROW8(lVar10,param_5)) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x100438eb0);
            (*pcVar1)();
          }
          lVar3 = param_5;
          if (lVar2 + -1 + lVar4 == 0) goto LAB_100438d44;
          if (param_4 < lVar10) break;
          param_2 = param_2 + 1;
          lVar4 = lVar4 + -1;
          uVar6 = uVar6 + 0x8000000000000;
          lVar7 = lVar7 + 0x8000000000000;
        } while (param_5 < lVar10);
      }
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x100438ea0);
      (*pcVar1)();
    }
  }
  lVar2 = 0;
LAB_100438d44:
  *param_1 = param_4;
  param_1[1] = param_5;
  *(short *)(param_1 + 2) = (short)param_6;
  param_1[3] = lVar3;
  return lVar2;
}

