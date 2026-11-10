// rea decompile_all
// name: FUN_10005e64c
// address: 0x10005e64c
// body: available
// range: 0x10005e64c-0x10005e7db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10005e64c(ulong *param_1,undefined8 param_2,long *param_3,undefined8 param_4)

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
    lVar6 = *param_3;
    _swift_retain(param_4);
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
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10005e7b4);
        (*pcVar4)();
      }
      if (lVar6 == 0) {
        _swift_release(param_4);
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10005e7dc);
        (*pcVar4)();
      }
      plVar1 = (long *)(uVar8 + uVar10 * 0x10);
      lVar7 = *plVar1;
      puVar2 = puVar5 + uVar10 * 2;
      uVar9 = *puVar2;
      uVar3 = puVar2[1];
      _swift_retain(param_4);
      FUN_10005d790(lVar6 + lVar7,lVar6 + uVar9,lVar6 + uVar3,param_2,param_4);
      _swift_release(param_4);
      if (unaff_x21 != 0) break;
      if ((long)uVar3 < lVar7) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10005e7b8);
        (*pcVar4)();
      }
      uVar9 = *puVar5;
      if (uVar9 <= uVar10 - 2) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10005e7bc);
        (*pcVar4)();
      }
      *plVar1 = lVar7;
      plVar1[1] = uVar3;
      lVar7 = uVar9 - uVar10;
      if (uVar9 < uVar10) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10005e7c0);
        (*pcVar4)();
      }
      uVar10 = uVar9 - 1;
      _memmove(puVar2,puVar2 + 2,lVar7 * 0x10);
      *puVar5 = uVar10;
    } while (2 < uVar9);
    _swift_release(param_4);
    *param_1 = uVar8;
  }
  return 1;
}

