// rea decompile_all
// name: FUN_100414718
// address: 0x100414718
// body: available
// range: 0x100414718-0x1004148bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100414718(ulong *param_1,undefined8 param_2,long *param_3,undefined8 param_4)

{
  long *plVar1;
  ulong *puVar2;
  ulong uVar3;
  code *pcVar4;
  long lVar5;
  ulong *puVar6;
  ulong uVar7;
  long unaff_x21;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  
  uVar7 = *param_1;
  if (1 < *(ulong *)(uVar7 + 0x10)) {
    lVar11 = *param_3;
    FUN_10037f808(param_4);
    uVar9 = uVar7;
    _swift_isUniquelyReferenced_nonNull_native();
    if ((uVar9 & 1) == 0) {
      FUN_10035c82c();
    }
    puVar6 = (ulong *)(uVar7 + 0x10);
    uVar9 = *puVar6;
    do {
      if (uVar9 < 2) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x100414898);
        (*pcVar4)();
      }
      if (lVar11 == 0) {
        FUN_10037f84c(param_4);
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1004148c0);
        (*pcVar4)();
      }
      plVar1 = (long *)(uVar7 + uVar9 * 0x10);
      lVar8 = *plVar1;
      puVar2 = puVar6 + uVar9 * 2;
      uVar10 = *puVar2;
      uVar3 = puVar2[1];
      lVar5 = 0;
      FUN_100344010();
      lVar5 = *(long *)(*(long *)(lVar5 + -8) + 0x48);
      FUN_10037f808(param_4);
      FUN_1004137c8(lVar11 + lVar5 * lVar8,lVar11 + lVar5 * uVar10,lVar11 + lVar5 * uVar3,param_2,
                    param_4);
      FUN_10037f84c(param_4);
      if (unaff_x21 != 0) break;
      if ((long)uVar3 < lVar8) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10041489c);
        (*pcVar4)();
      }
      uVar10 = *puVar6;
      if (uVar10 <= uVar9 - 2) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1004148a0);
        (*pcVar4)();
      }
      *plVar1 = lVar8;
      plVar1[1] = uVar3;
      lVar5 = uVar10 - uVar9;
      if (uVar10 < uVar9) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1004148a4);
        (*pcVar4)();
      }
      uVar9 = uVar10 - 1;
      _memmove(puVar2,puVar2 + 2,lVar5 * 0x10);
      *puVar6 = uVar9;
    } while (2 < uVar10);
    FUN_10037f84c(param_4);
    *param_1 = uVar7;
  }
  return 1;
}

