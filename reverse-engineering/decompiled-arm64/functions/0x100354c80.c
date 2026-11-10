// rea decompile_all
// name: FUN_100354c80
// address: 0x100354c80
// body: available
// range: 0x100354c80-0x10035501f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100354c80(void)

{
  long lVar1;
  code *pcVar2;
  ulong uVar3;
  ulong uVar4;
  ulong *in_x3;
  long *in_x4;
  undefined8 extraout_x8;
  long unaff_x21;
  ulong uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *local_a0;
  long lStack_98;
  long lStack_90;
  long lStack_88;
  long local_80;
  long lStack_78;
  long lStack_70;
  long lStack_68;
  
  FUN_10043b388();
  uVar5 = *in_x3;
  uVar3 = uVar5;
  _swift_isUniquelyReferenced_nonNull_native();
  uVar7 = uVar5;
  if ((uVar3 & 1) == 0) {
    uVar7 = 0;
    FUN_100334ed0(0,*(long *)(uVar5 + 0x10) + 1,1,uVar5);
  }
  uVar3 = *(ulong *)(uVar7 + 0x10);
  lVar1 = uVar3 + 1;
  uVar5 = uVar7;
  if (*(ulong *)(uVar7 + 0x18) >> 1 <= uVar3) {
    uVar5 = (ulong)(1 < *(ulong *)(uVar7 + 0x18));
    FUN_100334ed0(uVar5,lVar1,1,uVar7);
  }
  *(long *)(uVar5 + 0x10) = lVar1;
  *(undefined1 *)(uVar5 + uVar3 + 0x20) = 0;
  *in_x3 = uVar5;
  puVar6 = (undefined8 *)*in_x4;
  puVar10 = puVar6;
  _swift_bridgeObjectRetain();
  FUN_10043af40();
  FUN_100374c84(*puVar10,*(undefined1 *)(puVar10 + 1),1,in_x3,puVar6);
  _swift_bridgeObjectRelease(puVar6);
  if (unaff_x21 == 0) {
    lStack_98 = in_x4[2];
    puVar10 = (undefined8 *)in_x4[1];
    lStack_88 = in_x4[4];
    lStack_90 = in_x4[3];
    local_a0 = puVar10;
    _swift_unknownObjectRetain();
    FUN_10043af28();
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*puVar10);
    FUN_10033af88(extraout_x8);
    FUN_100266d4c(&local_a0);
    uVar7 = *in_x3;
    uVar5 = *(ulong *)(uVar7 + 0x10) - lVar1;
    if ((long)uVar5 < 0x80) {
      if ((long)uVar5 < 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100354ff8);
        (*pcVar2)();
      }
      uVar4 = uVar7;
      _swift_isUniquelyReferenced_nonNull_native();
      if ((uVar4 & 1) == 0) {
        FUN_10041c500();
      }
      if (*(ulong *)(uVar7 + 0x10) <= uVar3) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100355020);
        (*pcVar2)();
      }
      *(char *)(uVar7 + uVar3 + 0x20) = (char)uVar5;
    }
    else {
      if (*(ulong *)(uVar7 + 0x10) <= uVar3) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100354ff4);
        (*pcVar2)();
      }
      uVar9 = 0x47 - LZCOUNT(uVar5);
      uVar8 = uVar9 >> 3;
      FUN_100430260(uVar8,lVar1);
      uVar7 = *in_x3;
      uVar4 = uVar7;
      _swift_isUniquelyReferenced_nonNull_native();
      if ((uVar4 & 1) == 0) {
        FUN_10041c500();
      }
      if (*(ulong *)(uVar7 + 0x10) <= uVar3) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10035500c);
        (*pcVar2)();
      }
      lVar1 = uVar7 + 0x20;
      *(byte *)(lVar1 + uVar3) = (byte)(uVar9 >> 3) | 0x80;
      *in_x3 = uVar7;
      if (*(ulong *)(uVar7 + 0x10) <= uVar3 + 1) {
LAB_100354fac:
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100354fb0);
        (*pcVar2)();
      }
      *(char *)(lVar1 + uVar3 + 1) = (char)(uVar5 >> ((uVar8 - 1 & 7) << 3));
      if (uVar8 - 1 != 0) {
        if (*(ulong *)(uVar7 + 0x10) <= uVar3 + 2) goto LAB_100354fac;
        *(char *)(lVar1 + uVar3 + 2) = (char)(uVar5 >> ((uVar8 - 2 & 7) << 3));
        if (uVar8 - 2 != 0) {
          if (*(ulong *)(uVar7 + 0x10) <= uVar3 + 3) goto LAB_100354fac;
          *(char *)(lVar1 + uVar3 + 3) = (char)(uVar5 >> ((uVar8 - 3 & 7) << 3));
          if (uVar8 - 3 != 0) {
            if (*(ulong *)(uVar7 + 0x10) <= uVar3 + 4) goto LAB_100354fac;
            *(char *)(lVar1 + uVar3 + 4) = (char)(uVar5 >> ((uVar8 - 4 & 7) << 3));
            if (uVar8 - 4 != 0) {
              if (*(ulong *)(uVar7 + 0x10) <= uVar3 + 5) goto LAB_100354fac;
              *(char *)(lVar1 + uVar3 + 5) = (char)(uVar5 >> ((uVar8 - 5 & 7) << 3));
              if (uVar8 - 5 != 0) {
                if (*(ulong *)(uVar7 + 0x10) <= uVar3 + 6) goto LAB_100354fac;
                *(char *)(lVar1 + uVar3 + 6) = (char)(uVar5 >> ((uVar8 - 6 & 7) << 3));
                if (uVar8 - 6 != 0) {
                  if (*(ulong *)(uVar7 + 0x10) <= uVar3 + 7) goto LAB_100354fac;
                  *(char *)(lVar1 + uVar3 + 7) = (char)(uVar5 >> ((uVar8 - 7 & 7) << 3));
                  if (uVar8 - 7 != 0) {
                    if (*(ulong *)(uVar7 + 0x10) <= uVar3 + 8) goto LAB_100354fac;
                    *(char *)(lVar1 + uVar3 + 8) = (char)(uVar5 >> (uVar9 & 0x38));
                  }
                }
              }
            }
          }
        }
      }
    }
    _swift_bridgeObjectRelease(puVar6);
    FUN_100266d4c(&local_a0);
    *in_x3 = uVar7;
  }
  else {
    _swift_bridgeObjectRelease(puVar6);
    lStack_78 = in_x4[2];
    local_80 = in_x4[1];
    lStack_68 = in_x4[4];
    lStack_70 = in_x4[3];
    FUN_100266d4c(&local_80);
  }
  return;
}

