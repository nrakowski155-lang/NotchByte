// rea decompile_all
// name: FUN_10034c5d0
// address: 0x10034c5d0
// body: available
// range: 0x10034c5d0-0x10034c92f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10034c5d0(void)

{
  long lVar1;
  code *pcVar2;
  ulong uVar3;
  ulong uVar4;
  ulong *in_x3;
  undefined8 *in_x4;
  undefined8 extraout_x8;
  long unaff_x21;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 *local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  FUN_10043b388();
  uVar6 = *in_x3;
  uVar3 = uVar6;
  _swift_isUniquelyReferenced_nonNull_native();
  uVar5 = uVar6;
  if ((uVar3 & 1) == 0) {
    uVar5 = 0;
    FUN_100334ed0(0,*(long *)(uVar6 + 0x10) + 1,1,uVar6);
  }
  uVar3 = *(ulong *)(uVar5 + 0x10);
  lVar1 = uVar3 + 1;
  uVar6 = uVar5;
  if (*(ulong *)(uVar5 + 0x18) >> 1 <= uVar3) {
    uVar6 = (ulong)(1 < *(ulong *)(uVar5 + 0x18));
    FUN_100334ed0(uVar6,lVar1,1,uVar5);
  }
  *(long *)(uVar6 + 0x10) = lVar1;
  *(undefined1 *)(uVar6 + uVar3 + 0x20) = 0;
  *in_x3 = uVar6;
  uStack_88 = in_x4[1];
  local_90 = *in_x4;
  uStack_78 = in_x4[3];
  uStack_80 = in_x4[2];
  uStack_68 = in_x4[5];
  local_70 = in_x4[4];
  uStack_58 = in_x4[7];
  uStack_60 = in_x4[6];
  puVar9 = &local_90;
  FUN_10026ac84();
  FUN_10043af40();
  FUN_10033b248(*puVar9,*(undefined1 *)(puVar9 + 1),1,in_x3,&local_90);
  FUN_10026ac50(&local_90);
  if (unaff_x21 == 0) {
    uStack_b8 = in_x4[9];
    puVar9 = (undefined8 *)in_x4[8];
    uStack_a8 = in_x4[0xb];
    uStack_b0 = in_x4[10];
    local_a0 = in_x4[0xc];
    local_c0 = puVar9;
    _swift_unknownObjectRetain();
    FUN_10043aea4();
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*puVar9);
    FUN_10033af88(extraout_x8);
    FUN_100266d4c(&local_c0);
    uVar5 = *in_x3;
    uVar6 = *(ulong *)(uVar5 + 0x10) - lVar1;
    if ((long)uVar6 < 0x80) {
      if ((long)uVar6 < 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10034c908);
        (*pcVar2)();
      }
      uVar4 = uVar5;
      _swift_isUniquelyReferenced_nonNull_native();
      if ((uVar4 & 1) == 0) {
        FUN_10041c500();
      }
      if (*(ulong *)(uVar5 + 0x10) <= uVar3) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10034c930);
        (*pcVar2)();
      }
      *(char *)(uVar5 + uVar3 + 0x20) = (char)uVar6;
    }
    else {
      if (*(ulong *)(uVar5 + 0x10) <= uVar3) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10034c904);
        (*pcVar2)();
      }
      uVar8 = 0x47 - LZCOUNT(uVar6);
      uVar7 = uVar8 >> 3;
      FUN_100430260(uVar7,lVar1);
      uVar5 = *in_x3;
      uVar4 = uVar5;
      _swift_isUniquelyReferenced_nonNull_native();
      if ((uVar4 & 1) == 0) {
        FUN_10041c500();
      }
      if (*(ulong *)(uVar5 + 0x10) <= uVar3) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10034c91c);
        (*pcVar2)();
      }
      lVar1 = uVar5 + 0x20;
      *(byte *)(lVar1 + uVar3) = (byte)(uVar8 >> 3) | 0x80;
      *in_x3 = uVar5;
      if (*(ulong *)(uVar5 + 0x10) <= uVar3 + 1) {
LAB_10034c8bc:
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10034c8c0);
        (*pcVar2)();
      }
      *(char *)(lVar1 + uVar3 + 1) = (char)(uVar6 >> ((uVar7 - 1 & 7) << 3));
      if (uVar7 - 1 != 0) {
        if (*(ulong *)(uVar5 + 0x10) <= uVar3 + 2) goto LAB_10034c8bc;
        *(char *)(lVar1 + uVar3 + 2) = (char)(uVar6 >> ((uVar7 - 2 & 7) << 3));
        if (uVar7 - 2 != 0) {
          if (*(ulong *)(uVar5 + 0x10) <= uVar3 + 3) goto LAB_10034c8bc;
          *(char *)(lVar1 + uVar3 + 3) = (char)(uVar6 >> ((uVar7 - 3 & 7) << 3));
          if (uVar7 - 3 != 0) {
            if (*(ulong *)(uVar5 + 0x10) <= uVar3 + 4) goto LAB_10034c8bc;
            *(char *)(lVar1 + uVar3 + 4) = (char)(uVar6 >> ((uVar7 - 4 & 7) << 3));
            if (uVar7 - 4 != 0) {
              if (*(ulong *)(uVar5 + 0x10) <= uVar3 + 5) goto LAB_10034c8bc;
              *(char *)(lVar1 + uVar3 + 5) = (char)(uVar6 >> ((uVar7 - 5 & 7) << 3));
              if (uVar7 - 5 != 0) {
                if (*(ulong *)(uVar5 + 0x10) <= uVar3 + 6) goto LAB_10034c8bc;
                *(char *)(lVar1 + uVar3 + 6) = (char)(uVar6 >> ((uVar7 - 6 & 7) << 3));
                if (uVar7 - 6 != 0) {
                  if (*(ulong *)(uVar5 + 0x10) <= uVar3 + 7) goto LAB_10034c8bc;
                  *(char *)(lVar1 + uVar3 + 7) = (char)(uVar6 >> ((uVar7 - 7 & 7) << 3));
                  if (uVar7 - 7 != 0) {
                    if (*(ulong *)(uVar5 + 0x10) <= uVar3 + 8) goto LAB_10034c8bc;
                    *(char *)(lVar1 + uVar3 + 8) = (char)(uVar6 >> (uVar8 & 0x38));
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

