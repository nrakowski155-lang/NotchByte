// rea decompile_all
// name: FUN_100439320
// address: 0x100439320
// body: available
// range: 0x100439320-0x1004393c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_100439320(uint *param_1,undefined1 *param_2,ulong param_3,uint param_4)

{
  ulong uVar1;
  code *pcVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  long lVar7;
  
  uVar6 = 0x27U - (int)LZCOUNT(param_4) >> 3;
  uVar3 = (ulong)uVar6;
  if (param_2 != (undefined1 *)0x0) {
    uVar4 = param_3;
    uVar5 = uVar3;
    if (param_3 == 0) goto LAB_1004393b0;
    if ((long)param_3 < 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004393c8);
      (*pcVar2)();
    }
    if (param_4 != 0) {
      uVar5 = uVar3 - 1;
      *param_2 = (char)(param_4 >> (ulong)(((uint)uVar5 & 3) << 3));
      if (param_3 != 1) {
        uVar6 = uVar6 * 8 - 0x10;
        lVar7 = 1;
        do {
          uVar1 = lVar7 + 1;
          if (SCARRY8(lVar7,1)) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x1004393c4);
            (*pcVar2)();
          }
          uVar4 = uVar3;
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          param_2[lVar7] = (char)(param_4 >> (ulong)(uVar6 & 0x18));
          uVar6 = uVar6 - 8;
          lVar7 = lVar7 + 1;
          uVar4 = param_3;
        } while (uVar1 != param_3);
      }
      goto LAB_1004393b0;
    }
    uVar3 = 0;
  }
  uVar4 = 0;
  uVar5 = uVar3;
LAB_1004393b0:
  *param_1 = param_4;
  *(ulong *)(param_1 + 2) = uVar5;
  return uVar4;
}

