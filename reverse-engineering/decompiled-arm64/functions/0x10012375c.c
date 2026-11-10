// rea decompile_all
// name: FUN_10012375c
// address: 0x10012375c
// body: available
// range: 0x10012375c-0x1001238a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10012375c(ulong *param_1,undefined8 param_2,long *param_3)

{
  long *plVar1;
  ulong *puVar2;
  ulong uVar3;
  code *pcVar4;
  ulong *puVar5;
  long unaff_x21;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  
  uVar8 = *param_1;
  if (1 < *(ulong *)(uVar8 + 0x10)) {
    lVar7 = *param_3;
    uVar10 = uVar8;
    _swift_isUniquelyReferenced_nonNull_native();
    if ((uVar10 & 1) == 0) {
      FUN_10016ef7c();
    }
    puVar5 = (ulong *)(uVar8 + 0x10);
    uVar10 = *puVar5;
    do {
      if (uVar10 < 2) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x100123884);
        (*pcVar4)();
      }
      if (lVar7 == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1001238a4);
        (*pcVar4)();
      }
      plVar1 = (long *)(uVar8 + uVar10 * 0x10);
      lVar6 = *plVar1;
      puVar2 = puVar5 + uVar10 * 2;
      uVar3 = puVar2[1];
      FUN_1001238a4(lVar7 + lVar6 * 0x10,lVar7 + *puVar2 * 0x10,lVar7 + uVar3 * 0x10,param_2);
      if (unaff_x21 != 0) break;
      if ((long)uVar3 < lVar6) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x100123888);
        (*pcVar4)();
      }
      uVar9 = *puVar5;
      if (uVar9 <= uVar10 - 2) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10012388c);
        (*pcVar4)();
      }
      *plVar1 = lVar6;
      plVar1[1] = uVar3;
      lVar6 = uVar9 - uVar10;
      if (uVar9 < uVar10) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x100123890);
        (*pcVar4)();
      }
      uVar10 = uVar9 - 1;
      _memmove(puVar2,puVar2 + 2,lVar6 * 0x10);
      *puVar5 = uVar10;
    } while (2 < uVar9);
    *param_1 = uVar8;
  }
  return 1;
}

