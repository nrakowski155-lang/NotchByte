// rea decompile_all
// name: FUN_1001504d0
// address: 0x1001504d0
// body: available
// range: 0x1001504d0-0x100150573 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1001504d0(long param_1,long param_2)

{
  ulong uVar1;
  code *pcVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined1 auVar12 [16];
  
  uVar6 = *(ulong *)(param_2 + 0x10);
  if (uVar6 == 0) {
    lVar4 = 0;
  }
  else {
    uVar7 = 0;
    uVar8 = 0;
    plVar5 = (long *)(param_2 + 0x20);
    lVar4 = *plVar5;
    do {
      lVar9 = plVar5[uVar8];
      lVar10 = lVar9 - param_1;
      if (SBORROW8(lVar9,param_1)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100150564);
        (*pcVar2)();
      }
      if (lVar10 < 0) {
        bVar3 = SBORROW8(0,lVar10);
        lVar10 = -lVar10;
        if (bVar3) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10015056c);
          (*pcVar2)();
        }
        if (SBORROW8(lVar4,param_1)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x100150570);
          (*pcVar2)();
        }
      }
      else if (SBORROW8(lVar4,param_1)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100150568);
        (*pcVar2)();
      }
      lVar11 = lVar4 - param_1;
      if ((lVar11 < 0) && (bVar3 = SBORROW8(0,lVar11), lVar11 = -lVar11, bVar3)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100150540);
        (*pcVar2)();
      }
      uVar1 = uVar8;
      if (lVar11 <= lVar10) {
        lVar9 = lVar4;
        uVar1 = uVar7;
      }
      uVar7 = uVar1;
      uVar8 = uVar8 + 1;
      lVar4 = lVar9;
    } while (uVar6 != uVar8);
    if (uVar6 <= uVar7) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100150574);
      (*pcVar2)();
    }
    lVar4 = plVar5[uVar7];
  }
  auVar12[8] = uVar6 == 0;
  auVar12._0_8_ = lVar4;
  auVar12._9_7_ = 0;
  return auVar12;
}

