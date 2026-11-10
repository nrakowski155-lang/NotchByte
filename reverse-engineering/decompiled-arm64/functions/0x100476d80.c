// rea decompile_all
// name: FUN_100476d80
// address: 0x100476d80
// body: available
// range: 0x100476d80-0x100476e63 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100476d80(long param_1,long param_2,char param_3,long param_4)

{
  code *pcVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  
  if (param_3 == '\0') {
    if (param_2 == 0 && param_1 == 0) goto LAB_100476e0c;
    uVar4 = (ulong)(param_1 != 0);
    lVar5 = uVar4 << 6;
    if (param_2 != 0) {
      uVar4 = 2;
      lVar5 = 0x80;
    }
LAB_100476e34:
    lVar3 = uVar4 - 1;
    FUN_10045a5ec();
    lVar2 = lVar5 - LZCOUNT(lVar3);
    if (SBORROW8(lVar5,LZCOUNT(lVar3))) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x100476e58);
      (*pcVar1)();
    }
  }
  else {
    if (param_3 == '\x01') {
      if (SBORROW8(param_2,param_1)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x100476e5c);
        (*pcVar1)();
      }
      if (0 < param_2 - param_1) {
LAB_100476e14:
        uVar4 = param_2 - param_1;
        if (SBORROW8(param_2,param_1)) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x100476e60);
          (*pcVar1)();
        }
        if (uVar4 + 0xfe00000000000000 >> 0x3a < 0x3f) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x100476e64);
          (*pcVar1)();
        }
LAB_100476e30:
        lVar5 = uVar4 << 6;
        goto LAB_100476e34;
      }
    }
    else {
      uVar4 = *(ulong *)(param_4 + 0x10);
      if (uVar4 != 0) {
        if (param_3 != '\x02') goto LAB_100476e14;
        if (uVar4 >> 0x39 != 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x100476e0c);
          (*pcVar1)();
        }
        goto LAB_100476e30;
      }
    }
LAB_100476e0c:
    lVar2 = 0;
  }
  return lVar2;
}

