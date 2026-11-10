// rea decompile_all
// name: FUN_1003a18d4
// address: 0x1003a18d4
// body: available
// range: 0x1003a18d4-0x1003a1bd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003a18d4(void)

{
  long lVar1;
  ulong uVar2;
  code *pcVar3;
  ulong uVar4;
  undefined8 *puVar5;
  ulong *in_x3;
  undefined8 extraout_x8;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  
  FUN_10043b388();
  puVar10 = (undefined8 *)*in_x3;
  puVar5 = puVar10;
  _swift_isUniquelyReferenced_nonNull_native();
  if (((ulong)puVar5 & 1) == 0) {
    puVar5 = (undefined8 *)0x0;
    FUN_100334ed0(0,puVar10[2] + 1,1,puVar10);
    puVar10 = puVar5;
  }
  uVar2 = puVar10[2];
  lVar1 = uVar2 + 1;
  if ((ulong)puVar10[3] >> 1 <= uVar2) {
    puVar5 = (undefined8 *)(ulong)(1 < (ulong)puVar10[3]);
    FUN_100334ed0(puVar5,lVar1,1,puVar10);
    puVar10 = puVar5;
  }
  puVar10[2] = lVar1;
  *(undefined1 *)((long)puVar10 + uVar2 + 0x20) = 0;
  *in_x3 = (ulong)puVar10;
  FUN_10043af10();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*puVar5);
  FUN_10033af88(extraout_x8);
  uVar6 = *in_x3;
  uVar8 = *(ulong *)(uVar6 + 0x10) - lVar1;
  if ((long)uVar8 < 0x80) {
    if ((long)uVar8 < 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1003a1bb0);
      (*pcVar3)();
    }
    uVar4 = uVar6;
    _swift_isUniquelyReferenced_nonNull_native();
    if ((uVar4 & 1) == 0) {
      FUN_10041c500();
    }
    if (*(ulong *)(uVar6 + 0x10) <= uVar2) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1003a1bd8);
      (*pcVar3)();
    }
    *(char *)(uVar6 + uVar2 + 0x20) = (char)uVar8;
  }
  else {
    if (*(ulong *)(uVar6 + 0x10) <= uVar2) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1003a1bac);
      (*pcVar3)();
    }
    uVar9 = 0x47 - LZCOUNT(uVar8);
    uVar7 = uVar9 >> 3;
    FUN_100430260(uVar7,lVar1);
    uVar6 = *in_x3;
    uVar4 = uVar6;
    _swift_isUniquelyReferenced_nonNull_native();
    if ((uVar4 & 1) == 0) {
      FUN_10041c500();
    }
    if (*(ulong *)(uVar6 + 0x10) <= uVar2) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1003a1bc4);
      (*pcVar3)();
    }
    lVar1 = uVar6 + 0x20;
    *(byte *)(lVar1 + uVar2) = (byte)(uVar9 >> 3) | 0x80;
    *in_x3 = uVar6;
    if (*(ulong *)(uVar6 + 0x10) <= uVar2 + 1) {
LAB_1003a1b64:
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1003a1b68);
      (*pcVar3)();
    }
    *(char *)(lVar1 + uVar2 + 1) = (char)(uVar8 >> ((uVar7 - 1 & 7) << 3));
    if (uVar7 - 1 != 0) {
      if (*(ulong *)(uVar6 + 0x10) <= uVar2 + 2) goto LAB_1003a1b64;
      *(char *)(lVar1 + uVar2 + 2) = (char)(uVar8 >> ((uVar7 - 2 & 7) << 3));
      if (uVar7 - 2 != 0) {
        if (*(ulong *)(uVar6 + 0x10) <= uVar2 + 3) goto LAB_1003a1b64;
        *(char *)(lVar1 + uVar2 + 3) = (char)(uVar8 >> ((uVar7 - 3 & 7) << 3));
        if (uVar7 - 3 != 0) {
          if (*(ulong *)(uVar6 + 0x10) <= uVar2 + 4) goto LAB_1003a1b64;
          *(char *)(lVar1 + uVar2 + 4) = (char)(uVar8 >> ((uVar7 - 4 & 7) << 3));
          if (uVar7 - 4 != 0) {
            if (*(ulong *)(uVar6 + 0x10) <= uVar2 + 5) goto LAB_1003a1b64;
            *(char *)(lVar1 + uVar2 + 5) = (char)(uVar8 >> ((uVar7 - 5 & 7) << 3));
            if (uVar7 - 5 != 0) {
              if (*(ulong *)(uVar6 + 0x10) <= uVar2 + 6) goto LAB_1003a1b64;
              *(char *)(lVar1 + uVar2 + 6) = (char)(uVar8 >> ((uVar7 - 6 & 7) << 3));
              if (uVar7 - 6 != 0) {
                if (*(ulong *)(uVar6 + 0x10) <= uVar2 + 7) goto LAB_1003a1b64;
                *(char *)(lVar1 + uVar2 + 7) = (char)(uVar8 >> ((uVar7 - 7 & 7) << 3));
                if (uVar7 - 7 != 0) {
                  if (*(ulong *)(uVar6 + 0x10) <= uVar2 + 8) goto LAB_1003a1b64;
                  *(char *)(lVar1 + uVar2 + 8) = (char)(uVar8 >> (uVar9 & 0x38));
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

