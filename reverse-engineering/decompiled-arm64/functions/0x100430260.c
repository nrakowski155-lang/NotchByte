// rea decompile_all
// name: FUN_100430260
// address: 0x100430260
// body: available
// range: 0x100430260-0x1004303fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100430260(long param_1,ulong param_2,ulong param_3)

{
  undefined1 uVar1;
  long lVar2;
  code *pcVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong *unaff_x20;
  ulong uVar7;
  long lVar8;
  long lVar9;
  
  if (param_1 < 1) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x1004303d4);
    (*pcVar3)();
  }
  uVar7 = *unaff_x20;
  lVar8 = *(long *)(uVar7 + 0x10);
  lVar2 = lVar8 - param_3;
  if (SBORROW8(lVar8,param_3)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x1004303d8);
    (*pcVar3)();
  }
  if (lVar2 < param_1) {
    lVar9 = param_1 - lVar2;
    if (SBORROW8(param_1,lVar2)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1004303dc);
      (*pcVar3)();
    }
    if (lVar9 < 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1004303e0);
      (*pcVar3)();
    }
    if (lVar9 != 0) {
      uVar4 = uVar7;
      _swift_isUniquelyReferenced_nonNull_native();
      uVar6 = uVar7;
      if ((uVar4 & 1) == 0) {
        uVar6 = 0;
        FUN_1004314d0(0,lVar8 + 1,1,uVar7);
      }
      uVar4 = *(ulong *)(uVar6 + 0x10);
      do {
        uVar5 = uVar4 + 1;
        uVar7 = uVar6;
        if (*(ulong *)(uVar6 + 0x18) >> 1 <= uVar4) {
          uVar7 = (ulong)(1 < *(ulong *)(uVar6 + 0x18));
          FUN_1004314d0(uVar7,uVar5,1,uVar6);
        }
        *(ulong *)(uVar7 + 0x10) = uVar5;
        *(undefined1 *)(uVar7 + uVar4 + 0x20) = 0;
        lVar9 = lVar9 + -1;
        uVar6 = uVar7;
        uVar4 = uVar5;
      } while (lVar9 != 0);
      *unaff_x20 = uVar7;
    }
  }
  if (param_3 != param_2) {
    do {
      if ((long)param_3 <= (long)param_2) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1004303a4);
        (*pcVar3)();
      }
      uVar4 = (param_3 - 1) + param_1;
      if (SCARRY8(param_3 - 1,param_1)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1004303a8);
        (*pcVar3)();
      }
      uVar6 = param_3 - 1;
      if ((long)param_3 < 1) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1004303ac);
        (*pcVar3)();
      }
      if (*(ulong *)(uVar7 + 0x10) <= uVar6) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1004303b0);
        (*pcVar3)();
      }
      uVar1 = *(undefined1 *)(uVar7 + param_3 + 0x1f);
      uVar5 = uVar7;
      _swift_isUniquelyReferenced_nonNull_native();
      if ((uVar5 & 1) == 0) {
        FUN_100430fec();
      }
      if ((long)uVar4 < 0) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1004303a0);
        (*pcVar3)();
      }
      if (*(ulong *)(uVar7 + 0x10) <= uVar4) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1004303b4);
        (*pcVar3)();
      }
      *(undefined1 *)(uVar7 + uVar4 + 0x20) = uVar1;
      param_3 = uVar6;
    } while (uVar6 != param_2);
    *unaff_x20 = uVar7;
  }
  return;
}

