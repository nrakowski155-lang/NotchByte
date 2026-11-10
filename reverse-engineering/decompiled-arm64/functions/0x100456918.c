// rea decompile_all
// name: FUN_100456918
// address: 0x100456918
// body: available
// range: 0x100456918-0x100456c4b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100456918(void)

{
  long lVar1;
  code *pcVar2;
  ulong uVar3;
  ulong uVar4;
  ulong *in_x3;
  long in_x4;
  long in_x5;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  
  FUN_10043b388();
  uVar6 = *in_x3;
  uVar3 = uVar6;
  _swift_isUniquelyReferenced_nonNull_native();
  uVar10 = uVar6;
  if ((uVar3 & 1) == 0) {
    uVar10 = 0;
    FUN_1004314d0(0,*(long *)(uVar6 + 0x10) + 1,1,uVar6);
  }
  uVar3 = *(ulong *)(uVar10 + 0x10);
  lVar1 = uVar3 + 1;
  uVar6 = uVar10;
  if (*(ulong *)(uVar10 + 0x18) >> 1 <= uVar3) {
    uVar6 = (ulong)(1 < *(ulong *)(uVar10 + 0x18));
    FUN_1004314d0(uVar6,lVar1,1,uVar10);
  }
  *(long *)(uVar6 + 0x10) = lVar1;
  *(undefined1 *)(uVar6 + uVar3 + 0x20) = 0;
  *in_x3 = uVar6;
  lVar8 = *(long *)(in_x4 + 0x10);
  if (lVar8 != 0) {
    uVar10 = *(ulong *)(in_x5 + 0x10);
    _swift_bridgeObjectRetain(in_x4);
    plVar5 = (long *)(in_x4 + 0x28);
    do {
      if (plVar5[-1] < 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100456bcc);
        (*pcVar2)();
      }
      if (uVar10 < (ulong)plVar5[-1] || (long)uVar10 < *plVar5) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100456bd0);
        (*pcVar2)();
      }
      if (*plVar5 < 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100456bd4);
        (*pcVar2)();
      }
      plVar5 = plVar5 + 2;
      _swift_bridgeObjectRetain(in_x5);
      FUN_10043980c();
      _swift_bridgeObjectRelease(in_x5);
      lVar8 = lVar8 + -1;
    } while (lVar8 != 0);
    _swift_bridgeObjectRelease(in_x4);
    uVar6 = *in_x3;
  }
  uVar10 = *(ulong *)(uVar6 + 0x10) - lVar1;
  if ((long)uVar10 < 0x80) {
    if ((long)uVar10 < 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100456c24);
      (*pcVar2)();
    }
    uVar4 = uVar6;
    _swift_isUniquelyReferenced_nonNull_native();
    if ((uVar4 & 1) == 0) {
      FUN_100430fec();
    }
    if (*(ulong *)(uVar6 + 0x10) <= uVar3) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100456c4c);
      (*pcVar2)();
    }
    *(char *)(uVar6 + uVar3 + 0x20) = (char)uVar10;
  }
  else {
    if (*(ulong *)(uVar6 + 0x10) <= uVar3) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100456c20);
      (*pcVar2)();
    }
    uVar9 = 0x47 - LZCOUNT(uVar10);
    uVar7 = uVar9 >> 3;
    FUN_100430260(uVar7);
    uVar6 = *in_x3;
    uVar4 = uVar6;
    _swift_isUniquelyReferenced_nonNull_native();
    if ((uVar4 & 1) == 0) {
      FUN_100430fec();
    }
    if (*(ulong *)(uVar6 + 0x10) <= uVar3) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100456c38);
      (*pcVar2)();
    }
    lVar1 = uVar6 + 0x20;
    *(byte *)(lVar1 + uVar3) = (byte)(uVar9 >> 3) | 0x80;
    *in_x3 = uVar6;
    if (*(ulong *)(uVar6 + 0x10) <= uVar3 + 1) {
LAB_100456bd4:
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100456bd8);
      (*pcVar2)();
    }
    *(char *)(lVar1 + uVar3 + 1) = (char)(uVar10 >> ((uVar7 - 1 & 7) << 3));
    if (uVar7 - 1 != 0) {
      if (*(ulong *)(uVar6 + 0x10) <= uVar3 + 2) goto LAB_100456bd4;
      *(char *)(lVar1 + uVar3 + 2) = (char)(uVar10 >> ((uVar7 - 2 & 7) << 3));
      if (uVar7 - 2 != 0) {
        if (*(ulong *)(uVar6 + 0x10) <= uVar3 + 3) goto LAB_100456bd4;
        *(char *)(lVar1 + uVar3 + 3) = (char)(uVar10 >> ((uVar7 - 3 & 7) << 3));
        if (uVar7 - 3 != 0) {
          if (*(ulong *)(uVar6 + 0x10) <= uVar3 + 4) goto LAB_100456bd4;
          *(char *)(lVar1 + uVar3 + 4) = (char)(uVar10 >> ((uVar7 - 4 & 7) << 3));
          if (uVar7 - 4 != 0) {
            if (*(ulong *)(uVar6 + 0x10) <= uVar3 + 5) goto LAB_100456bd4;
            *(char *)(lVar1 + uVar3 + 5) = (char)(uVar10 >> ((uVar7 - 5 & 7) << 3));
            if (uVar7 - 5 != 0) {
              if (*(ulong *)(uVar6 + 0x10) <= uVar3 + 6) goto LAB_100456bd4;
              *(char *)(lVar1 + uVar3 + 6) = (char)(uVar10 >> ((uVar7 - 6 & 7) << 3));
              if (uVar7 - 6 != 0) {
                if (*(ulong *)(uVar6 + 0x10) <= uVar3 + 7) goto LAB_100456bd4;
                *(char *)(lVar1 + uVar3 + 7) = (char)(uVar10 >> ((uVar7 - 7 & 7) << 3));
                if (uVar7 - 7 != 0) {
                  if (*(ulong *)(uVar6 + 0x10) <= uVar3 + 8) goto LAB_100456bd4;
                  *(char *)(lVar1 + uVar3 + 8) = (char)(uVar10 >> (uVar9 & 0x38));
                }
              }
            }
          }
        }
      }
    }
  }
  *in_x3 = uVar6;
  return;
}

