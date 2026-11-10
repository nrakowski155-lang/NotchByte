// rea decompile_all
// name: FUN_1003bf53c
// address: 0x1003bf53c
// body: available
// range: 0x1003bf53c-0x1003bf8bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001003bf660) */

void FUN_1003bf53c(void)

{
  long lVar1;
  code *pcVar2;
  ulong uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  ulong *in_x3;
  undefined8 *in_x4;
  long unaff_x21;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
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
  uStack_98 = in_x4[0xd];
  local_a0 = in_x4[0xc];
  uStack_88 = in_x4[0xf];
  uStack_90 = in_x4[0xe];
  uStack_78 = in_x4[0x11];
  local_80 = in_x4[0x10];
  uStack_68 = in_x4[0x13];
  uStack_70 = in_x4[0x12];
  uStack_d8 = in_x4[5];
  local_e0 = in_x4[4];
  uStack_c8 = in_x4[7];
  uStack_d0 = in_x4[6];
  uStack_b8 = in_x4[9];
  local_c0 = in_x4[8];
  uStack_a8 = in_x4[0xb];
  uStack_b0 = in_x4[10];
  uStack_f8 = in_x4[1];
  local_100 = *in_x4;
  uStack_e8 = in_x4[3];
  uStack_f0 = in_x4[2];
  puVar4 = &local_100;
  FUN_1003a5030();
  FUN_10043af40();
  FUN_1003bfdb8(*puVar4,*(undefined1 *)(puVar4 + 1),1,in_x3,&local_100);
  FUN_1003a4fc8(&local_100);
  if (unaff_x21 == 0) {
    if (in_x4[0x14] != 0) {
      (*(code *)PTR____chkstk_darwin_1006fe2d8)();
      FUN_10033af88(0,2,1,in_x3,FUN_1003bee6c);
    }
    uVar7 = *in_x3;
    uVar6 = *(ulong *)(uVar7 + 0x10) - lVar1;
    if ((long)uVar6 < 0x80) {
      if ((long)uVar6 < 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1003bf898);
        (*pcVar2)();
      }
      uVar5 = uVar7;
      _swift_isUniquelyReferenced_nonNull_native();
      if ((uVar5 & 1) == 0) {
        FUN_10041c500();
      }
      if (*(ulong *)(uVar7 + 0x10) <= uVar3) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1003bf8c0);
        (*pcVar2)();
      }
      *(char *)(uVar7 + uVar3 + 0x20) = (char)uVar6;
    }
    else {
      if (*(ulong *)(uVar7 + 0x10) <= uVar3) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1003bf894);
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
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1003bf8ac);
        (*pcVar2)();
      }
      lVar1 = uVar7 + 0x20;
      *(byte *)(lVar1 + uVar3) = (byte)(uVar9 >> 3) | 0x80;
      *in_x3 = uVar7;
      if (*(ulong *)(uVar7 + 0x10) <= uVar3 + 1) {
LAB_1003bf88c:
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1003bf890);
        (*pcVar2)();
      }
      *(char *)(lVar1 + uVar3 + 1) = (char)(uVar6 >> ((uVar8 - 1 & 7) << 3));
      if (uVar8 - 1 != 0) {
        if (*(ulong *)(uVar7 + 0x10) <= uVar3 + 2) goto LAB_1003bf88c;
        *(char *)(lVar1 + uVar3 + 2) = (char)(uVar6 >> ((uVar8 - 2 & 7) << 3));
        if (uVar8 - 2 != 0) {
          if (*(ulong *)(uVar7 + 0x10) <= uVar3 + 3) goto LAB_1003bf88c;
          *(char *)(lVar1 + uVar3 + 3) = (char)(uVar6 >> ((uVar8 - 3 & 7) << 3));
          if (uVar8 - 3 != 0) {
            if (*(ulong *)(uVar7 + 0x10) <= uVar3 + 4) goto LAB_1003bf88c;
            *(char *)(lVar1 + uVar3 + 4) = (char)(uVar6 >> ((uVar8 - 4 & 7) << 3));
            if (uVar8 - 4 != 0) {
              if (*(ulong *)(uVar7 + 0x10) <= uVar3 + 5) goto LAB_1003bf88c;
              *(char *)(lVar1 + uVar3 + 5) = (char)(uVar6 >> ((uVar8 - 5 & 7) << 3));
              if (uVar8 - 5 != 0) {
                if (*(ulong *)(uVar7 + 0x10) <= uVar3 + 6) goto LAB_1003bf88c;
                *(char *)(lVar1 + uVar3 + 6) = (char)(uVar6 >> ((uVar8 - 6 & 7) << 3));
                if (uVar8 - 6 != 0) {
                  if (*(ulong *)(uVar7 + 0x10) <= uVar3 + 7) goto LAB_1003bf88c;
                  *(char *)(lVar1 + uVar3 + 7) = (char)(uVar6 >> ((uVar8 - 7 & 7) << 3));
                  if (uVar8 - 7 != 0) {
                    if (*(ulong *)(uVar7 + 0x10) <= uVar3 + 8) goto LAB_1003bf88c;
                    *(char *)(lVar1 + uVar3 + 8) = (char)(uVar6 >> (uVar9 & 0x38));
                  }
                }
              }
            }
          }
        }
      }
    }
    FUN_1003ba348(in_x4);
    *in_x3 = uVar7;
  }
  else {
    FUN_1003ba348(in_x4);
  }
  return;
}

