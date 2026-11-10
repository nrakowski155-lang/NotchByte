// rea decompile_all
// name: FUN_100420d58
// address: 0x100420d58
// body: available
// range: 0x100420d58-0x10042100b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100420d58(void)

{
  long lVar1;
  code *pcVar2;
  ulong uVar3;
  ulong uVar4;
  ulong *in_x3;
  undefined8 in_x4;
  ulong uVar5;
  long unaff_x21;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  
  FUN_10043b388();
  uVar7 = *in_x3;
  uVar3 = uVar7;
  _swift_isUniquelyReferenced_nonNull_native();
  uVar5 = uVar7;
  if ((uVar3 & 1) == 0) {
    uVar5 = 0;
    FUN_100334ed0(0,*(long *)(uVar7 + 0x10) + 1,1,uVar7);
  }
  uVar3 = *(ulong *)(uVar5 + 0x10);
  lVar1 = uVar3 + 1;
  uVar7 = uVar5;
  if (*(ulong *)(uVar5 + 0x18) >> 1 <= uVar3) {
    uVar7 = (ulong)(1 < *(ulong *)(uVar5 + 0x18));
    FUN_100334ed0(uVar7,lVar1,1,uVar5);
  }
  *(long *)(uVar7 + 0x10) = lVar1;
  *(undefined1 *)(uVar7 + uVar3 + 0x20) = 0;
  *in_x3 = uVar7;
  FUN_1004209b8(in_x3,in_x4);
  if (unaff_x21 == 0) {
    uVar5 = *in_x3;
    uVar7 = *(ulong *)(uVar5 + 0x10) - lVar1;
    if ((long)uVar7 < 0x80) {
      if ((long)uVar7 < 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100420fe4);
        (*pcVar2)();
      }
      uVar4 = uVar5;
      _swift_isUniquelyReferenced_nonNull_native();
      if ((uVar4 & 1) == 0) {
        FUN_10041c500();
      }
      if (*(ulong *)(uVar5 + 0x10) <= uVar3) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10042100c);
        (*pcVar2)();
      }
      *(char *)(uVar5 + uVar3 + 0x20) = (char)uVar7;
    }
    else {
      if (*(ulong *)(uVar5 + 0x10) <= uVar3) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100420fe0);
        (*pcVar2)();
      }
      uVar8 = 0x47 - LZCOUNT(uVar7);
      uVar6 = uVar8 >> 3;
      FUN_100430260(uVar6,lVar1);
      uVar5 = *in_x3;
      uVar4 = uVar5;
      _swift_isUniquelyReferenced_nonNull_native();
      if ((uVar4 & 1) == 0) {
        FUN_10041c500();
      }
      if (*(ulong *)(uVar5 + 0x10) <= uVar3) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100420ff8);
        (*pcVar2)();
      }
      lVar1 = uVar5 + 0x20;
      *(byte *)(lVar1 + uVar3) = (byte)(uVar8 >> 3) | 0x80;
      *in_x3 = uVar5;
      if (*(ulong *)(uVar5 + 0x10) <= uVar3 + 1) {
LAB_100420f98:
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100420f9c);
        (*pcVar2)();
      }
      *(char *)(lVar1 + uVar3 + 1) = (char)(uVar7 >> ((uVar6 - 1 & 7) << 3));
      if (uVar6 - 1 != 0) {
        if (*(ulong *)(uVar5 + 0x10) <= uVar3 + 2) goto LAB_100420f98;
        *(char *)(lVar1 + uVar3 + 2) = (char)(uVar7 >> ((uVar6 - 2 & 7) << 3));
        if (uVar6 - 2 != 0) {
          if (*(ulong *)(uVar5 + 0x10) <= uVar3 + 3) goto LAB_100420f98;
          *(char *)(lVar1 + uVar3 + 3) = (char)(uVar7 >> ((uVar6 - 3 & 7) << 3));
          if (uVar6 - 3 != 0) {
            if (*(ulong *)(uVar5 + 0x10) <= uVar3 + 4) goto LAB_100420f98;
            *(char *)(lVar1 + uVar3 + 4) = (char)(uVar7 >> ((uVar6 - 4 & 7) << 3));
            if (uVar6 - 4 != 0) {
              if (*(ulong *)(uVar5 + 0x10) <= uVar3 + 5) goto LAB_100420f98;
              *(char *)(lVar1 + uVar3 + 5) = (char)(uVar7 >> ((uVar6 - 5 & 7) << 3));
              if (uVar6 - 5 != 0) {
                if (*(ulong *)(uVar5 + 0x10) <= uVar3 + 6) goto LAB_100420f98;
                *(char *)(lVar1 + uVar3 + 6) = (char)(uVar7 >> ((uVar6 - 6 & 7) << 3));
                if (uVar6 - 6 != 0) {
                  if (*(ulong *)(uVar5 + 0x10) <= uVar3 + 7) goto LAB_100420f98;
                  *(char *)(lVar1 + uVar3 + 7) = (char)(uVar7 >> ((uVar6 - 7 & 7) << 3));
                  if (uVar6 - 7 != 0) {
                    if (*(ulong *)(uVar5 + 0x10) <= uVar3 + 8) goto LAB_100420f98;
                    *(char *)(lVar1 + uVar3 + 8) = (char)(uVar7 >> (uVar8 & 0x38));
                  }
                }
              }
            }
          }
        }
      }
    }
    *in_x3 = uVar5;
  }
  return;
}

