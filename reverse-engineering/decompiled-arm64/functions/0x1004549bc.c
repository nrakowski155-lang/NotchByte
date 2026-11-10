// rea decompile_all
// name: FUN_1004549bc
// address: 0x1004549bc
// body: available
// range: 0x1004549bc-0x100454c77 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004549bc(void)

{
  long lVar1;
  code *pcVar2;
  ulong uVar3;
  ulong uVar4;
  code *in_x3;
  ulong *unaff_x20;
  ulong uVar5;
  ulong uVar6;
  long unaff_x21;
  ulong uVar7;
  ulong uVar8;
  
  FUN_10043b388();
  uVar5 = *unaff_x20;
  uVar3 = uVar5;
  _swift_isUniquelyReferenced_nonNull_native();
  uVar6 = uVar5;
  if ((uVar3 & 1) == 0) {
    uVar6 = 0;
    FUN_1004314d0(0,*(long *)(uVar5 + 0x10) + 1,1,uVar5);
  }
  uVar3 = *(ulong *)(uVar6 + 0x10);
  lVar1 = uVar3 + 1;
  uVar5 = uVar6;
  if (*(ulong *)(uVar6 + 0x18) >> 1 <= uVar3) {
    uVar5 = (ulong)(1 < *(ulong *)(uVar6 + 0x18));
    FUN_1004314d0(uVar5,lVar1,1,uVar6);
  }
  *(long *)(uVar5 + 0x10) = lVar1;
  *(undefined1 *)(uVar5 + uVar3 + 0x20) = 0;
  *unaff_x20 = uVar5;
  (*in_x3)();
  if (unaff_x21 == 0) {
    uVar6 = *unaff_x20;
    uVar5 = *(ulong *)(uVar6 + 0x10) - lVar1;
    if ((long)uVar5 < 0x80) {
      if ((long)uVar5 < 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100454c50);
        (*pcVar2)();
      }
      uVar4 = uVar6;
      _swift_isUniquelyReferenced_nonNull_native();
      if ((uVar4 & 1) == 0) {
        FUN_100430fec();
      }
      if (*(ulong *)(uVar6 + 0x10) <= uVar3) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100454c78);
        (*pcVar2)();
      }
      *(char *)(uVar6 + uVar3 + 0x20) = (char)uVar5;
    }
    else {
      if (*(ulong *)(uVar6 + 0x10) <= uVar3) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100454c4c);
        (*pcVar2)();
      }
      uVar8 = 0x47 - LZCOUNT(uVar5);
      uVar7 = uVar8 >> 3;
      FUN_100430260(uVar7,lVar1);
      uVar6 = *unaff_x20;
      uVar4 = uVar6;
      _swift_isUniquelyReferenced_nonNull_native();
      if ((uVar4 & 1) == 0) {
        FUN_100430fec();
      }
      if (*(ulong *)(uVar6 + 0x10) <= uVar3) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100454c64);
        (*pcVar2)();
      }
      lVar1 = uVar6 + 0x20;
      *(byte *)(lVar1 + uVar3) = (byte)(uVar8 >> 3) | 0x80;
      *unaff_x20 = uVar6;
      if (*(ulong *)(uVar6 + 0x10) <= uVar3 + 1) {
LAB_100454c04:
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100454c08);
        (*pcVar2)();
      }
      *(char *)(lVar1 + uVar3 + 1) = (char)(uVar5 >> ((uVar7 - 1 & 7) << 3));
      if (uVar7 - 1 != 0) {
        if (*(ulong *)(uVar6 + 0x10) <= uVar3 + 2) goto LAB_100454c04;
        *(char *)(lVar1 + uVar3 + 2) = (char)(uVar5 >> ((uVar7 - 2 & 7) << 3));
        if (uVar7 - 2 != 0) {
          if (*(ulong *)(uVar6 + 0x10) <= uVar3 + 3) goto LAB_100454c04;
          *(char *)(lVar1 + uVar3 + 3) = (char)(uVar5 >> ((uVar7 - 3 & 7) << 3));
          if (uVar7 - 3 != 0) {
            if (*(ulong *)(uVar6 + 0x10) <= uVar3 + 4) goto LAB_100454c04;
            *(char *)(lVar1 + uVar3 + 4) = (char)(uVar5 >> ((uVar7 - 4 & 7) << 3));
            if (uVar7 - 4 != 0) {
              if (*(ulong *)(uVar6 + 0x10) <= uVar3 + 5) goto LAB_100454c04;
              *(char *)(lVar1 + uVar3 + 5) = (char)(uVar5 >> ((uVar7 - 5 & 7) << 3));
              if (uVar7 - 5 != 0) {
                if (*(ulong *)(uVar6 + 0x10) <= uVar3 + 6) goto LAB_100454c04;
                *(char *)(lVar1 + uVar3 + 6) = (char)(uVar5 >> ((uVar7 - 6 & 7) << 3));
                if (uVar7 - 6 != 0) {
                  if (*(ulong *)(uVar6 + 0x10) <= uVar3 + 7) goto LAB_100454c04;
                  *(char *)(lVar1 + uVar3 + 7) = (char)(uVar5 >> ((uVar7 - 7 & 7) << 3));
                  if (uVar7 - 7 != 0) {
                    if (*(ulong *)(uVar6 + 0x10) <= uVar3 + 8) goto LAB_100454c04;
                    *(char *)(lVar1 + uVar3 + 8) = (char)(uVar5 >> (uVar8 & 0x38));
                  }
                }
              }
            }
          }
        }
      }
    }
    *unaff_x20 = uVar6;
  }
  return;
}

