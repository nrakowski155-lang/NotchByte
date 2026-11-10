// rea decompile_all
// name: FUN_1003329b4
// address: 0x1003329b4
// body: available
// range: 0x1003329b4-0x100332d43 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003329b4(void)

{
  long lVar1;
  code *pcVar2;
  ulong uVar3;
  undefined8 *puVar4;
  ulong *in_x3;
  undefined8 *in_x4;
  undefined8 extraout_x8;
  ulong uVar5;
  long unaff_x21;
  undefined8 *puVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  
  FUN_10043b388();
  uVar5 = *in_x3;
  uVar3 = uVar5;
  _swift_isUniquelyReferenced_nonNull_native();
  uVar8 = uVar5;
  if ((uVar3 & 1) == 0) {
    uVar8 = 0;
    FUN_100334ed0(0,*(long *)(uVar5 + 0x10) + 1,1,uVar5);
  }
  uVar3 = *(ulong *)(uVar8 + 0x10);
  lVar1 = uVar3 + 1;
  uVar5 = uVar8;
  if (*(ulong *)(uVar8 + 0x18) >> 1 <= uVar3) {
    uVar5 = (ulong)(1 < *(ulong *)(uVar8 + 0x18));
    FUN_100334ed0(uVar5,lVar1,1,uVar8);
  }
  *(long *)(uVar5 + 0x10) = lVar1;
  *(undefined1 *)(uVar5 + uVar3 + 0x20) = 0;
  *in_x3 = uVar5;
  puVar11 = (undefined8 *)*in_x4;
  puVar4 = puVar11;
  _swift_unknownObjectRetain();
  FUN_10043aef8();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*puVar4);
  FUN_10033af88(extraout_x8);
  _swift_unknownObjectRelease(puVar11);
  puVar6 = (undefined8 *)in_x4[4];
  puVar4 = puVar6;
  _swift_bridgeObjectRetain();
  FUN_10043af58();
  FUN_100356918(puVar6,*puVar4,*(undefined1 *)(puVar4 + 1));
  if (unaff_x21 == 0) {
    _swift_bridgeObjectRelease(puVar6);
    uVar8 = *in_x3;
    uVar5 = *(ulong *)(uVar8 + 0x10) - lVar1;
    if ((long)uVar5 < 0x80) {
      if ((long)uVar5 < 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100332d1c);
        (*pcVar2)();
      }
      uVar7 = uVar8;
      _swift_isUniquelyReferenced_nonNull_native();
      if ((uVar7 & 1) == 0) {
        FUN_10041c500();
      }
      if (*(ulong *)(uVar8 + 0x10) <= uVar3) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100332d44);
        (*pcVar2)();
      }
      *(char *)(uVar8 + uVar3 + 0x20) = (char)uVar5;
      _swift_bridgeObjectRelease(puVar6);
      _swift_unknownObjectRelease(puVar11);
      *in_x3 = uVar8;
    }
    else {
      if (*(ulong *)(uVar8 + 0x10) <= uVar3) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100332d18);
        (*pcVar2)();
      }
      uVar10 = 0x47 - LZCOUNT(uVar5);
      uVar9 = uVar10 >> 3;
      FUN_100430260(uVar9,lVar1);
      uVar7 = *in_x3;
      uVar8 = uVar7;
      _swift_isUniquelyReferenced_nonNull_native();
      if ((uVar8 & 1) == 0) {
        FUN_10041c500();
      }
      if (*(ulong *)(uVar7 + 0x10) <= uVar3) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100332d30);
        (*pcVar2)();
      }
      lVar1 = uVar7 + 0x20;
      *(byte *)(lVar1 + uVar3) = (byte)(uVar10 >> 3) | 0x80;
      *in_x3 = uVar7;
      if (*(ulong *)(uVar7 + 0x10) <= uVar3 + 1) {
LAB_100332cd0:
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100332cd4);
        (*pcVar2)();
      }
      *(char *)(lVar1 + uVar3 + 1) = (char)(uVar5 >> ((uVar9 - 1 & 7) << 3));
      if (uVar9 - 1 != 0) {
        if (*(ulong *)(uVar7 + 0x10) <= uVar3 + 2) goto LAB_100332cd0;
        *(char *)(lVar1 + uVar3 + 2) = (char)(uVar5 >> ((uVar9 - 2 & 7) << 3));
        if (uVar9 - 2 != 0) {
          if (*(ulong *)(uVar7 + 0x10) <= uVar3 + 3) goto LAB_100332cd0;
          *(char *)(lVar1 + uVar3 + 3) = (char)(uVar5 >> ((uVar9 - 3 & 7) << 3));
          if (uVar9 - 3 != 0) {
            if (*(ulong *)(uVar7 + 0x10) <= uVar3 + 4) goto LAB_100332cd0;
            *(char *)(lVar1 + uVar3 + 4) = (char)(uVar5 >> ((uVar9 - 4 & 7) << 3));
            if (uVar9 - 4 != 0) {
              if (*(ulong *)(uVar7 + 0x10) <= uVar3 + 5) goto LAB_100332cd0;
              *(char *)(lVar1 + uVar3 + 5) = (char)(uVar5 >> ((uVar9 - 5 & 7) << 3));
              if (uVar9 - 5 != 0) {
                if (*(ulong *)(uVar7 + 0x10) <= uVar3 + 6) goto LAB_100332cd0;
                *(char *)(lVar1 + uVar3 + 6) = (char)(uVar5 >> ((uVar9 - 6 & 7) << 3));
                if (uVar9 - 6 != 0) {
                  if (*(ulong *)(uVar7 + 0x10) <= uVar3 + 7) goto LAB_100332cd0;
                  *(char *)(lVar1 + uVar3 + 7) = (char)(uVar5 >> ((uVar9 - 7 & 7) << 3));
                  if (uVar9 - 7 != 0) {
                    if (*(ulong *)(uVar7 + 0x10) <= uVar3 + 8) goto LAB_100332cd0;
                    *(char *)(lVar1 + uVar3 + 8) = (char)(uVar5 >> (uVar10 & 0x38));
                  }
                }
              }
            }
          }
        }
      }
      _swift_bridgeObjectRelease(puVar6);
      _swift_unknownObjectRelease(puVar11);
      *in_x3 = uVar7;
    }
  }
  else {
    _swift_unknownObjectRelease(puVar11);
    _swift_bridgeObjectRelease_n(puVar6,2);
  }
  return;
}

