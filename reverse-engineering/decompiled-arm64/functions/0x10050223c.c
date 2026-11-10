// rea decompile_all
// name: FUN_10050223c
// address: 0x10050223c
// body: available
// range: 0x10050223c-0x100502393 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10050223c(ulong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long *plVar1;
  ulong *puVar2;
  ulong uVar3;
  code *pcVar4;
  ulong *puVar5;
  long *unaff_x20;
  long lVar6;
  long unaff_x21;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  
  uVar9 = *param_1;
  if (1 < *(ulong *)(uVar9 + 0x10)) {
    lVar6 = *unaff_x20;
    uVar7 = uVar9;
    _swift_isUniquelyReferenced_nonNull_native();
    if ((uVar7 & 1) == 0) {
      FUN_1004fe2a8();
    }
    puVar5 = (ulong *)(uVar9 + 0x10);
    uVar7 = *puVar5;
    do {
      if (uVar7 < 2) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x100502374);
        (*pcVar4)();
      }
      if (lVar6 == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x100502394);
        (*pcVar4)();
      }
      plVar1 = (long *)(uVar9 + uVar7 * 0x10);
      lVar8 = *plVar1;
      puVar2 = puVar5 + uVar7 * 2;
      uVar3 = puVar2[1];
      FUN_100502638(lVar6 + lVar8 * 0x28,lVar6 + *puVar2 * 0x28,lVar6 + uVar3 * 0x28,param_2,param_3
                    ,param_4);
      if (unaff_x21 != 0) break;
      if ((long)uVar3 < lVar8) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x100502378);
        (*pcVar4)();
      }
      uVar10 = *puVar5;
      if (uVar10 <= uVar7 - 2) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10050237c);
        (*pcVar4)();
      }
      *plVar1 = lVar8;
      plVar1[1] = uVar3;
      lVar8 = uVar10 - uVar7;
      if (uVar10 < uVar7) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x100502380);
        (*pcVar4)();
      }
      uVar7 = uVar10 - 1;
      _memmove(puVar2,puVar2 + 2,lVar8 * 0x10);
      *puVar5 = uVar7;
    } while (2 < uVar10);
    *param_1 = uVar9;
  }
  return 1;
}

