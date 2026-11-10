// rea decompile_all
// name: FUN_10045be0c
// address: 0x10045be0c
// body: available
// range: 0x10045be0c-0x10045bfe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10045be0c(void)

{
  ulong uVar1;
  code *pcVar2;
  ulong uVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  ulong *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong *unaff_x20;
  
  if ((char)unaff_x20[2] == '\0') {
    return;
  }
  if ((char)unaff_x20[2] != '\x01') {
    uVar9 = unaff_x20[3];
    if (*(long *)(uVar9 + 0x10) == 0) {
      return;
    }
    if (*(long *)(uVar9 + *(long *)(uVar9 + 0x10) * 8 + 0x18) != 0) {
      return;
    }
    while( true ) {
      uVar3 = uVar9;
      _swift_isUniquelyReferenced_nonNull_native();
      if ((uVar3 & 1) == 0) {
        FUN_10046b8e8();
      }
      plVar4 = (long *)(uVar9 + 0x10);
      lVar6 = *plVar4;
      if (lVar6 == 0) break;
      *plVar4 = lVar6 + -1;
      if ((lVar6 + -1 == 0) || (plVar4[lVar6] != 0)) {
        unaff_x20[3] = uVar9;
        return;
      }
    }
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10045bfc0);
    (*pcVar2)();
  }
  uVar9 = *unaff_x20;
  uVar3 = unaff_x20[1];
  if ((long)uVar9 < (long)uVar3) {
    if ((long)uVar3 < 1) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10045bfcc);
      (*pcVar2)();
    }
    puVar7 = (ulong *)(unaff_x20[3] + 0x10);
    uVar8 = *puVar7;
    if (uVar8 <= uVar3 - 1) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10045bfd0);
      (*pcVar2)();
    }
    uVar5 = *(ulong *)(unaff_x20[3] + (uVar3 - 1) * 8 + 0x20);
    uVar1 = uVar3;
    while ((uVar3 = uVar1, uVar5 == 0 && (uVar3 = uVar9, (long)uVar9 < (long)(uVar1 - 1)))) {
      if (uVar8 <= uVar1 - 2) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10045bfc4);
        (*pcVar2)();
      }
      uVar5 = puVar7[uVar1];
      uVar1 = uVar1 - 1;
    }
  }
  lVar6 = uVar3 - uVar9;
  if (SBORROW8(uVar3,uVar9)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10045bfc8);
    (*pcVar2)();
  }
  if (lVar6 == 2) {
    if ((long)uVar9 < 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10045bfd8);
      (*pcVar2)();
    }
    uVar3 = unaff_x20[3];
    if (*(ulong *)(uVar3 + 0x10) <= uVar9) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10045bfe0);
      (*pcVar2)();
    }
    if (*(ulong *)(uVar3 + 0x10) <= uVar9 + 1) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10045bfe4);
      (*pcVar2)();
    }
    lVar6 = uVar3 + uVar9 * 8;
    uVar9 = *(ulong *)(lVar6 + 0x20);
    unaff_x20[1] = *(ulong *)(lVar6 + 0x28);
    *unaff_x20 = uVar9;
  }
  else {
    if (lVar6 != 1) {
      if (uVar3 != uVar9) {
        if (*(long *)(unaff_x20[3] + 0x10) == lVar6) {
          *unaff_x20 = 0;
          unaff_x20[1] = 0;
          *(undefined1 *)(unaff_x20 + 2) = 2;
          return;
        }
        unaff_x20[1] = uVar3;
        *(undefined1 *)(unaff_x20 + 2) = 1;
        return;
      }
      *unaff_x20 = 0;
      unaff_x20[1] = 0;
      *(undefined1 *)(unaff_x20 + 2) = 0;
      uVar3 = unaff_x20[3];
      goto LAB_10045bf70;
    }
    if ((long)uVar9 < 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10045bfd4);
      (*pcVar2)();
    }
    uVar3 = unaff_x20[3];
    if (*(ulong *)(uVar3 + 0x10) <= uVar9) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10045bfdc);
      (*pcVar2)();
    }
    *unaff_x20 = *(ulong *)(uVar3 + uVar9 * 8 + 0x20);
    unaff_x20[1] = 0;
  }
  *(undefined1 *)(unaff_x20 + 2) = 0;
LAB_10045bf70:
  _swift_bridgeObjectRelease(uVar3);
  unaff_x20[3] = (ulong)PTR___swiftEmptyArrayStorage_1007028e8;
  return;
}

