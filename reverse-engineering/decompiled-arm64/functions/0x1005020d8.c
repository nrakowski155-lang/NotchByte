// rea decompile_all
// name: FUN_1005020d8
// address: 0x1005020d8
// body: available
// range: 0x1005020d8-0x10050223b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1005020d8(ulong *param_1,undefined8 param_2,long *param_3,uint param_4,uint param_5)

{
  long *plVar1;
  ulong *puVar2;
  ulong uVar3;
  code *pcVar4;
  ulong *puVar5;
  long unaff_x21;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  
  uVar9 = *param_1;
  if (1 < *(ulong *)(uVar9 + 0x10)) {
    lVar8 = *param_3;
    uVar6 = uVar9;
    _swift_isUniquelyReferenced_nonNull_native();
    if ((uVar6 & 1) == 0) {
      FUN_1004fe2a8();
    }
    puVar5 = (ulong *)(uVar9 + 0x10);
    uVar6 = *puVar5;
    do {
      if (uVar6 < 2) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10050221c);
        (*pcVar4)();
      }
      if (lVar8 == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10050223c);
        (*pcVar4)();
      }
      plVar1 = (long *)(uVar9 + uVar6 * 0x10);
      lVar7 = *plVar1;
      puVar2 = puVar5 + uVar6 * 2;
      uVar3 = puVar2[1];
      FUN_100502394(lVar8 + lVar7 * 0x28,lVar8 + *puVar2 * 0x28,lVar8 + uVar3 * 0x28,param_2,
                    param_4 & 1,param_5 & 1);
      if (unaff_x21 != 0) break;
      if ((long)uVar3 < lVar7) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x100502220);
        (*pcVar4)();
      }
      uVar10 = *puVar5;
      if (uVar10 <= uVar6 - 2) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x100502224);
        (*pcVar4)();
      }
      *plVar1 = lVar7;
      plVar1[1] = uVar3;
      lVar7 = uVar10 - uVar6;
      if (uVar10 < uVar6) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x100502228);
        (*pcVar4)();
      }
      uVar6 = uVar10 - 1;
      _memmove(puVar2,puVar2 + 2,lVar7 * 0x10);
      *puVar5 = uVar6;
    } while (2 < uVar10);
    *param_1 = uVar9;
  }
  return 1;
}

