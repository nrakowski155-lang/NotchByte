// rea decompile_all
// name: FUN_1004c46d0
// address: 0x1004c46d0
// body: available
// range: 0x1004c46d0-0x1004c4833 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1004c46d0(ulong *param_1,undefined8 param_2,long *param_3,code *param_4)

{
  long *plVar1;
  ulong *puVar2;
  ulong uVar3;
  code *pcVar4;
  long lVar5;
  ulong *puVar6;
  long lVar7;
  long unaff_x21;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  
  uVar8 = *param_1;
  if (1 < *(ulong *)(uVar8 + 0x10)) {
    lVar7 = *param_3;
    uVar11 = uVar8;
    _swift_isUniquelyReferenced_nonNull_native();
    if ((uVar11 & 1) == 0) {
      FUN_1004fe2a8();
    }
    puVar6 = (ulong *)(uVar8 + 0x10);
    uVar11 = *puVar6;
    do {
      if (uVar11 < 2) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1004c4814);
        (*pcVar4)();
      }
      if (lVar7 == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1004c4834);
        (*pcVar4)();
      }
      plVar1 = (long *)(uVar8 + uVar11 * 0x10);
      lVar9 = *plVar1;
      puVar2 = puVar6 + uVar11 * 2;
      uVar10 = *puVar2;
      uVar3 = puVar2[1];
      lVar5 = 0;
      FUN_1004c74cc();
      lVar5 = *(long *)(*(long *)(lVar5 + -8) + 0x48);
      (*param_4)(lVar7 + lVar5 * lVar9,lVar7 + lVar5 * uVar10,lVar7 + lVar5 * uVar3,param_2);
      if (unaff_x21 != 0) break;
      if ((long)uVar3 < lVar9) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1004c4818);
        (*pcVar4)();
      }
      uVar10 = *puVar6;
      if (uVar10 <= uVar11 - 2) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1004c481c);
        (*pcVar4)();
      }
      *plVar1 = lVar9;
      plVar1[1] = uVar3;
      lVar5 = uVar10 - uVar11;
      if (uVar10 < uVar11) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1004c4820);
        (*pcVar4)();
      }
      uVar11 = uVar10 - 1;
      _memmove(puVar2,puVar2 + 2,lVar5 * 0x10);
      *puVar6 = uVar11;
    } while (2 < uVar10);
    *param_1 = uVar8;
  }
  return 1;
}

