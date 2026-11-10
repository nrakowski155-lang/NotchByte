// rea decompile_all
// name: FUN_10045cef4
// address: 0x10045cef4
// body: available
// range: 0x10045cef4-0x10045d13f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10045cef4(ulong param_1)

{
  long lVar1;
  long lVar2;
  code *pcVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong *unaff_x20;
  ulong uVar10;
  
  uVar6 = *unaff_x20;
  uVar9 = unaff_x20[1];
  if ((char)unaff_x20[2] == '\0') {
    *unaff_x20 = 0;
    unaff_x20[1] = 0;
    *(undefined1 *)(unaff_x20 + 2) = 2;
    uVar10 = unaff_x20[3];
    uVar4 = uVar10;
    _swift_isUniquelyReferenced_nonNull_native();
    if (((int)uVar4 == 0) || ((long)(*(ulong *)(uVar10 + 0x18) >> 1) < (long)param_1)) {
      FUN_10046b678();
      unaff_x20[3] = uVar4;
      uVar10 = uVar4;
    }
    else {
      unaff_x20[3] = uVar10;
    }
    if (uVar9 == 0) {
      if (uVar6 != 0) {
        uVar9 = *(ulong *)(uVar10 + 0x10);
        uVar4 = uVar10;
        if (*(ulong *)(uVar10 + 0x18) >> 1 <= uVar9) {
          uVar4 = (ulong)(1 < *(ulong *)(uVar10 + 0x18));
          FUN_10046b678(uVar4,uVar9 + 1,1,uVar10);
        }
        *(ulong *)(uVar4 + 0x10) = uVar9 + 1;
        *(ulong *)(uVar4 + uVar9 * 8 + 0x20) = uVar6;
        unaff_x20[3] = uVar4;
      }
    }
    else {
      uVar4 = *(ulong *)(uVar10 + 0x10);
      uVar7 = *(ulong *)(uVar10 + 0x18);
      uVar8 = uVar7 >> 1;
      lVar1 = uVar4 + 1;
      uVar5 = uVar10;
      if (uVar8 <= uVar4) {
        uVar5 = (ulong)(1 < uVar7);
        FUN_10046b678(uVar5,lVar1,1,uVar10);
        uVar7 = *(ulong *)(uVar5 + 0x18);
        uVar8 = uVar7 >> 1;
      }
      *(long *)(uVar5 + 0x10) = lVar1;
      *(ulong *)(uVar5 + uVar4 * 8 + 0x20) = uVar6;
      lVar2 = uVar4 + 2;
      uVar6 = uVar5;
      if ((long)uVar8 < lVar2) {
        uVar6 = (ulong)(1 < uVar7);
        FUN_10046b678(uVar6,lVar2,1,uVar5);
      }
      *(long *)(uVar6 + 0x10) = lVar2;
      *(ulong *)(uVar6 + lVar1 * 8 + 0x20) = uVar9;
      unaff_x20[3] = uVar6;
    }
  }
  else if ((char)unaff_x20[2] == '\x01') {
    *unaff_x20 = 0;
    unaff_x20[1] = 0;
    *(undefined1 *)(unaff_x20 + 2) = 2;
    if (SBORROW8(uVar9,uVar6)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x10045d0c4);
      (*pcVar3)();
    }
    uVar10 = uVar9 - uVar6;
    if ((long)(uVar9 - uVar6) <= (long)param_1) {
      uVar10 = param_1;
    }
    uVar4 = 0;
    FUN_10046b678(0,uVar10 & ((long)uVar10 >> 0x3f ^ 0xffffffffffffffffU),0,
                  PTR___swiftEmptyArrayStorage_1007028e8);
    if ((long)uVar9 < (long)uVar6) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x10045d0c8);
      (*pcVar3)();
    }
    if ((long)uVar6 < 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x10045d0cc);
      (*pcVar3)();
    }
    uVar10 = unaff_x20[3];
    if (*(ulong *)(uVar10 + 0x10) < uVar6 || (long)*(ulong *)(uVar10 + 0x10) < (long)uVar9) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x10045d0d0);
      (*pcVar3)();
    }
    FUN_10046bacc(uVar10,uVar10 + 0x20,uVar6,uVar9 << 1 | 1);
    _swift_bridgeObjectRelease(uVar10);
    unaff_x20[3] = uVar4;
  }
  else {
    uVar9 = unaff_x20[3];
    uVar6 = uVar9;
    _swift_isUniquelyReferenced_nonNull_native();
    if (((int)uVar6 == 0) || ((long)(*(ulong *)(uVar9 + 0x18) >> 1) < (long)param_1)) {
      FUN_10046b678();
      uVar9 = uVar6;
    }
    unaff_x20[3] = uVar9;
  }
  return;
}

