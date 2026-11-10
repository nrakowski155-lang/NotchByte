// rea decompile_all
// name: FUN_100391b98
// address: 0x100391b98
// body: available
// range: 0x100391b98-0x100391f1f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100391b98(void)

{
  long lVar1;
  undefined1 uVar2;
  code *pcVar3;
  ulong uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong *in_x3;
  long in_x4;
  long unaff_x21;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  ulong uVar12;
  long lVar13;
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
  uVar7 = *in_x3;
  uVar4 = uVar7;
  _swift_isUniquelyReferenced_nonNull_native();
  uVar10 = uVar7;
  if ((uVar4 & 1) == 0) {
    uVar10 = 0;
    FUN_100334ed0(0,*(long *)(uVar7 + 0x10) + 1,1,uVar7);
  }
  uVar4 = *(ulong *)(uVar10 + 0x10);
  lVar1 = uVar4 + 1;
  uVar7 = uVar10;
  if (*(ulong *)(uVar10 + 0x18) >> 1 <= uVar4) {
    uVar7 = (ulong)(1 < *(ulong *)(uVar10 + 0x18));
    FUN_100334ed0(uVar7,lVar1,1,uVar10);
  }
  *(long *)(uVar7 + 0x10) = lVar1;
  *(undefined1 *)(uVar7 + uVar4 + 0x20) = 0;
  *in_x3 = uVar7;
  lVar9 = *(long *)(in_x4 + 0x10);
  if (lVar9 != 0) {
    _swift_bridgeObjectRetain(in_x4);
    lVar13 = 0x20;
    do {
      puVar5 = (undefined8 *)(in_x4 + lVar13);
      uStack_88 = puVar5[5];
      local_90 = puVar5[4];
      uStack_78 = puVar5[7];
      uStack_80 = puVar5[6];
      local_70 = *(undefined1 *)(puVar5 + 8);
      uStack_a8 = puVar5[1];
      local_b0 = *puVar5;
      uStack_98 = puVar5[3];
      uStack_a0 = puVar5[2];
      puVar5 = &local_b0;
      FUN_10033aa7c(puVar5,FUN_1003415b4);
      FUN_10043af40();
      uVar11 = *puVar5;
      uVar2 = *(undefined1 *)(puVar5 + 1);
      FUN_10033aa7c(&local_b0,FUN_1003415b4);
      FUN_1003918dc(uVar11,uVar2,1,in_x3,&local_b0);
      FUN_10033aa7c(&local_b0,FUN_100341668);
      if (unaff_x21 != 0) {
        _swift_bridgeObjectRelease(in_x4);
        FUN_10033aa7c(&local_b0,FUN_100341668);
        return;
      }
      FUN_10033aa7c(&local_b0,FUN_100341668);
      lVar13 = lVar13 + 0x48;
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
    _swift_bridgeObjectRelease(in_x4);
    uVar7 = *in_x3;
  }
  uVar10 = *(ulong *)(uVar7 + 0x10) - lVar1;
  if (0x7f < (long)uVar10) {
    if (*(ulong *)(uVar7 + 0x10) <= uVar4) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x100391ef4);
      (*pcVar3)();
    }
    uVar12 = 0x47 - LZCOUNT(uVar10);
    uVar8 = uVar12 >> 3;
    FUN_100430260(uVar8);
    uVar7 = *in_x3;
    uVar6 = uVar7;
    _swift_isUniquelyReferenced_nonNull_native();
    if ((uVar6 & 1) == 0) {
      FUN_10041c500();
    }
    if (*(ulong *)(uVar7 + 0x10) <= uVar4) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x100391f0c);
      (*pcVar3)();
    }
    lVar1 = uVar7 + 0x20;
    *(byte *)(lVar1 + uVar4) = (byte)(uVar12 >> 3) | 0x80;
    *in_x3 = uVar7;
    if (uVar4 + 1 < *(ulong *)(uVar7 + 0x10)) {
      *(char *)(lVar1 + uVar4 + 1) = (char)(uVar10 >> ((uVar8 - 1 & 7) << 3));
      if (uVar8 - 1 == 0) goto LAB_100391e64;
      if (uVar4 + 2 < *(ulong *)(uVar7 + 0x10)) {
        *(char *)(lVar1 + uVar4 + 2) = (char)(uVar10 >> ((uVar8 - 2 & 7) << 3));
        if (uVar8 - 2 == 0) goto LAB_100391e64;
        if (uVar4 + 3 < *(ulong *)(uVar7 + 0x10)) {
          *(char *)(lVar1 + uVar4 + 3) = (char)(uVar10 >> ((uVar8 - 3 & 7) << 3));
          if (uVar8 - 3 == 0) goto LAB_100391e64;
          if (uVar4 + 4 < *(ulong *)(uVar7 + 0x10)) {
            *(char *)(lVar1 + uVar4 + 4) = (char)(uVar10 >> ((uVar8 - 4 & 7) << 3));
            if (uVar8 - 4 == 0) goto LAB_100391e64;
            if (uVar4 + 5 < *(ulong *)(uVar7 + 0x10)) {
              *(char *)(lVar1 + uVar4 + 5) = (char)(uVar10 >> ((uVar8 - 5 & 7) << 3));
              if (uVar8 - 5 == 0) goto LAB_100391e64;
              if (uVar4 + 6 < *(ulong *)(uVar7 + 0x10)) {
                *(char *)(lVar1 + uVar4 + 6) = (char)(uVar10 >> ((uVar8 - 6 & 7) << 3));
                if (uVar8 - 6 == 0) goto LAB_100391e64;
                if (uVar4 + 7 < *(ulong *)(uVar7 + 0x10)) {
                  *(char *)(lVar1 + uVar4 + 7) = (char)(uVar10 >> ((uVar8 - 7 & 7) << 3));
                  if (uVar8 - 7 == 0) goto LAB_100391e64;
                  if (uVar4 + 8 < *(ulong *)(uVar7 + 0x10)) {
                    *(char *)(lVar1 + uVar4 + 8) = (char)(uVar10 >> (uVar12 & 0x38));
                    *in_x3 = uVar7;
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x100391eac);
    (*pcVar3)();
  }
  if ((long)uVar10 < 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x100391ef8);
    (*pcVar3)();
  }
  uVar6 = uVar7;
  _swift_isUniquelyReferenced_nonNull_native();
  if ((uVar6 & 1) == 0) {
    FUN_10041c500();
  }
  if (*(ulong *)(uVar7 + 0x10) <= uVar4) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x100391f20);
    (*pcVar3)();
  }
  *(char *)(uVar7 + uVar4 + 0x20) = (char)uVar10;
LAB_100391e64:
  *in_x3 = uVar7;
  return;
}

