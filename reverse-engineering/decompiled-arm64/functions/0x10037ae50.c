// rea decompile_all
// name: FUN_10037ae50
// address: 0x10037ae50
// body: available
// range: 0x10037ae50-0x10037b1c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10037ae50(void)

{
  long lVar1;
  code *pcVar2;
  ulong uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  ulong *in_x3;
  undefined8 *in_x4;
  undefined8 extraout_x8;
  ulong uVar6;
  ulong uVar7;
  long unaff_x21;
  ulong uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 local_70;
  
  FUN_10043b388();
  uVar6 = *in_x3;
  uVar3 = uVar6;
  _swift_isUniquelyReferenced_nonNull_native();
  uVar7 = uVar6;
  if ((uVar3 & 1) == 0) {
    uVar7 = 0;
    FUN_100334ed0(0,*(long *)(uVar6 + 0x10) + 1,1,uVar6);
  }
  uVar3 = *(ulong *)(uVar7 + 0x10);
  lVar1 = uVar3 + 1;
  uVar6 = uVar7;
  if (*(ulong *)(uVar7 + 0x18) >> 1 <= uVar3) {
    uVar6 = (ulong)(1 < *(ulong *)(uVar7 + 0x18));
    FUN_100334ed0(uVar6,lVar1,1,uVar7);
  }
  *(long *)(uVar6 + 0x10) = lVar1;
  *(undefined1 *)(uVar6 + uVar3 + 0x20) = 0;
  *in_x3 = uVar6;
  puVar10 = (undefined8 *)*in_x4;
  puVar4 = puVar10;
  _swift_unknownObjectRetain();
  FUN_10043aef8();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*puVar4);
  FUN_10033af88(extraout_x8);
  _swift_unknownObjectRelease(puVar10);
  uStack_88 = in_x4[9];
  local_90 = in_x4[8];
  uStack_78 = in_x4[0xb];
  uStack_80 = in_x4[10];
  local_70 = *(undefined1 *)(in_x4 + 0xc);
  uStack_a8 = in_x4[5];
  local_b0 = in_x4[4];
  uStack_98 = in_x4[7];
  uStack_a0 = in_x4[6];
  FUN_10033aa7c(&local_b0,FUN_1003415b4);
  FUN_10039c7b8(in_x3);
  FUN_10033aa7c(&local_b0,FUN_100341668);
  if (unaff_x21 == 0) {
    uVar7 = *in_x3;
    uVar6 = *(ulong *)(uVar7 + 0x10) - lVar1;
    if ((long)uVar6 < 0x80) {
      if ((long)uVar6 < 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10037b1a0);
        (*pcVar2)();
      }
      uVar5 = uVar7;
      _swift_isUniquelyReferenced_nonNull_native();
      if ((uVar5 & 1) == 0) {
        FUN_10041c500();
      }
      if (*(ulong *)(uVar7 + 0x10) <= uVar3) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10037b1c8);
        (*pcVar2)();
      }
      *(char *)(uVar7 + uVar3 + 0x20) = (char)uVar6;
    }
    else {
      if (*(ulong *)(uVar7 + 0x10) <= uVar3) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10037b19c);
        (*pcVar2)();
      }
      uVar9 = 0x47 - LZCOUNT(uVar6);
      uVar8 = uVar9 >> 3;
      FUN_100430260(uVar8,lVar1);
      uVar7 = *in_x3;
      uVar5 = uVar7;
      _swift_isUniquelyReferenced_nonNull_native();
      if ((uVar5 & 1) == 0) {
        FUN_10041c500();
      }
      if (*(ulong *)(uVar7 + 0x10) <= uVar3) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10037b1b4);
        (*pcVar2)();
      }
      lVar1 = uVar7 + 0x20;
      *(byte *)(lVar1 + uVar3) = (byte)(uVar9 >> 3) | 0x80;
      *in_x3 = uVar7;
      if (*(ulong *)(uVar7 + 0x10) <= uVar3 + 1) {
LAB_10037b154:
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10037b158);
        (*pcVar2)();
      }
      *(char *)(lVar1 + uVar3 + 1) = (char)(uVar6 >> ((uVar8 - 1 & 7) << 3));
      if (uVar8 - 1 != 0) {
        if (*(ulong *)(uVar7 + 0x10) <= uVar3 + 2) goto LAB_10037b154;
        *(char *)(lVar1 + uVar3 + 2) = (char)(uVar6 >> ((uVar8 - 2 & 7) << 3));
        if (uVar8 - 2 != 0) {
          if (*(ulong *)(uVar7 + 0x10) <= uVar3 + 3) goto LAB_10037b154;
          *(char *)(lVar1 + uVar3 + 3) = (char)(uVar6 >> ((uVar8 - 3 & 7) << 3));
          if (uVar8 - 3 != 0) {
            if (*(ulong *)(uVar7 + 0x10) <= uVar3 + 4) goto LAB_10037b154;
            *(char *)(lVar1 + uVar3 + 4) = (char)(uVar6 >> ((uVar8 - 4 & 7) << 3));
            if (uVar8 - 4 != 0) {
              if (*(ulong *)(uVar7 + 0x10) <= uVar3 + 5) goto LAB_10037b154;
              *(char *)(lVar1 + uVar3 + 5) = (char)(uVar6 >> ((uVar8 - 5 & 7) << 3));
              if (uVar8 - 5 != 0) {
                if (*(ulong *)(uVar7 + 0x10) <= uVar3 + 6) goto LAB_10037b154;
                *(char *)(lVar1 + uVar3 + 6) = (char)(uVar6 >> ((uVar8 - 6 & 7) << 3));
                if (uVar8 - 6 != 0) {
                  if (*(ulong *)(uVar7 + 0x10) <= uVar3 + 7) goto LAB_10037b154;
                  *(char *)(lVar1 + uVar3 + 7) = (char)(uVar6 >> ((uVar8 - 7 & 7) << 3));
                  if (uVar8 - 7 != 0) {
                    if (*(ulong *)(uVar7 + 0x10) <= uVar3 + 8) goto LAB_10037b154;
                    *(char *)(lVar1 + uVar3 + 8) = (char)(uVar6 >> (uVar9 & 0x38));
                  }
                }
              }
            }
          }
        }
      }
    }
    *in_x3 = uVar7;
  }
  return;
}

