// rea decompile_all
// name: FUN_1003a1600
// address: 0x1003a1600
// body: available
// range: 0x1003a1600-0x1003a18d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003a1600(void)

{
  long lVar1;
  ulong uVar2;
  undefined1 uVar3;
  code *pcVar4;
  ulong uVar5;
  undefined8 *puVar6;
  ulong *in_x3;
  undefined8 in_x4;
  long unaff_x21;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  
  FUN_10043b388();
  puVar9 = (undefined8 *)*in_x3;
  puVar6 = puVar9;
  _swift_isUniquelyReferenced_nonNull_native();
  if (((ulong)puVar6 & 1) == 0) {
    puVar6 = (undefined8 *)0x0;
    FUN_100334ed0(0,puVar9[2] + 1,1,puVar9);
    puVar9 = puVar6;
  }
  uVar2 = puVar9[2];
  lVar1 = uVar2 + 1;
  if ((ulong)puVar9[3] >> 1 <= uVar2) {
    puVar6 = (undefined8 *)(ulong)(1 < (ulong)puVar9[3]);
    FUN_100334ed0(puVar6,lVar1,1,puVar9);
    puVar9 = puVar6;
  }
  puVar9[2] = lVar1;
  *(undefined1 *)((long)puVar9 + uVar2 + 0x20) = 0;
  *in_x3 = (ulong)puVar9;
  FUN_10043af40();
  uVar7 = *puVar6;
  uVar3 = *(undefined1 *)(puVar6 + 1);
  _swift_bridgeObjectRetain(in_x4);
  FUN_100374c84(uVar7,uVar3,1,in_x3,in_x4);
  _swift_bridgeObjectRelease(in_x4);
  if (unaff_x21 == 0) {
    uVar8 = *in_x3;
    uVar11 = *(ulong *)(uVar8 + 0x10) - lVar1;
    if ((long)uVar11 < 0x80) {
      if ((long)uVar11 < 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1003a18ac);
        (*pcVar4)();
      }
      uVar5 = uVar8;
      _swift_isUniquelyReferenced_nonNull_native();
      if ((uVar5 & 1) == 0) {
        FUN_10041c500();
      }
      if (*(ulong *)(uVar8 + 0x10) <= uVar2) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1003a18d4);
        (*pcVar4)();
      }
      *(char *)(uVar8 + uVar2 + 0x20) = (char)uVar11;
    }
    else {
      if (*(ulong *)(uVar8 + 0x10) <= uVar2) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1003a18a8);
        (*pcVar4)();
      }
      uVar12 = 0x47 - LZCOUNT(uVar11);
      uVar10 = uVar12 >> 3;
      FUN_100430260(uVar10,lVar1);
      uVar8 = *in_x3;
      uVar5 = uVar8;
      _swift_isUniquelyReferenced_nonNull_native();
      if ((uVar5 & 1) == 0) {
        FUN_10041c500();
      }
      if (*(ulong *)(uVar8 + 0x10) <= uVar2) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1003a18c0);
        (*pcVar4)();
      }
      lVar1 = uVar8 + 0x20;
      *(byte *)(lVar1 + uVar2) = (byte)(uVar12 >> 3) | 0x80;
      *in_x3 = uVar8;
      if (*(ulong *)(uVar8 + 0x10) <= uVar2 + 1) {
LAB_1003a1860:
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1003a1864);
        (*pcVar4)();
      }
      *(char *)(lVar1 + uVar2 + 1) = (char)(uVar11 >> ((uVar10 - 1 & 7) << 3));
      if (uVar10 - 1 != 0) {
        if (*(ulong *)(uVar8 + 0x10) <= uVar2 + 2) goto LAB_1003a1860;
        *(char *)(lVar1 + uVar2 + 2) = (char)(uVar11 >> ((uVar10 - 2 & 7) << 3));
        if (uVar10 - 2 != 0) {
          if (*(ulong *)(uVar8 + 0x10) <= uVar2 + 3) goto LAB_1003a1860;
          *(char *)(lVar1 + uVar2 + 3) = (char)(uVar11 >> ((uVar10 - 3 & 7) << 3));
          if (uVar10 - 3 != 0) {
            if (*(ulong *)(uVar8 + 0x10) <= uVar2 + 4) goto LAB_1003a1860;
            *(char *)(lVar1 + uVar2 + 4) = (char)(uVar11 >> ((uVar10 - 4 & 7) << 3));
            if (uVar10 - 4 != 0) {
              if (*(ulong *)(uVar8 + 0x10) <= uVar2 + 5) goto LAB_1003a1860;
              *(char *)(lVar1 + uVar2 + 5) = (char)(uVar11 >> ((uVar10 - 5 & 7) << 3));
              if (uVar10 - 5 != 0) {
                if (*(ulong *)(uVar8 + 0x10) <= uVar2 + 6) goto LAB_1003a1860;
                *(char *)(lVar1 + uVar2 + 6) = (char)(uVar11 >> ((uVar10 - 6 & 7) << 3));
                if (uVar10 - 6 != 0) {
                  if (*(ulong *)(uVar8 + 0x10) <= uVar2 + 7) goto LAB_1003a1860;
                  *(char *)(lVar1 + uVar2 + 7) = (char)(uVar11 >> ((uVar10 - 7 & 7) << 3));
                  if (uVar10 - 7 != 0) {
                    if (*(ulong *)(uVar8 + 0x10) <= uVar2 + 8) goto LAB_1003a1860;
                    *(char *)(lVar1 + uVar2 + 8) = (char)(uVar11 >> (uVar12 & 0x38));
                  }
                }
              }
            }
          }
        }
      }
    }
    *in_x3 = uVar8;
  }
  return;
}

