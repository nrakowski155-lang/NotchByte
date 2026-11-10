// rea decompile_all
// name: FUN_10045a820
// address: 0x10045a820
// body: available
// range: 0x10045a820-0x10045af07 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010045abd4) */
/* WARNING: Removing unreachable block (ram,0x00010045adfc) */
/* WARNING: Removing unreachable block (ram,0x00010045adc4) */
/* WARNING: Removing unreachable block (ram,0x00010045abf0) */

ulong FUN_10045a820(void)

{
  long lVar1;
  long lVar2;
  char cVar3;
  ulong uVar4;
  code *pcVar5;
  bool bVar6;
  long lVar7;
  undefined1 *puVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  long *unaff_x20;
  long lVar15;
  long lVar16;
  undefined1 auStack_118 [40];
  undefined1 auStack_f0 [48];
  undefined1 auStack_c0 [40];
  long local_98;
  long lStack_90;
  char local_88;
  long local_80;
  byte local_78;
  
  if ((*(byte *)(unaff_x20 + 4) & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1,0x10045af08);
    (*pcVar5)();
  }
  lVar1 = *unaff_x20;
  lVar2 = unaff_x20[1];
  cVar3 = (char)unaff_x20[2];
  lVar15 = unaff_x20[3];
  lVar7 = 0;
  FUN_100461618(0,0,0,PTR___swiftEmptyArrayStorage_1007028e8,lVar1,lVar2,cVar3,lVar15);
  if (lVar7 != -1) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1,0x10045aef0);
    (*pcVar5)();
  }
  if (cVar3 == '\0') {
    if (lVar1 != 0 || lVar2 != 0) goto LAB_10045a8bc;
    lVar7 = 0;
LAB_10045a910:
    if (lVar1 != 0 || lVar2 != 0) {
LAB_10045a8ec:
      lVar16 = lVar1;
      FUN_100476d80(lVar1,lVar2,cVar3,lVar15);
      if (SCARRY8(lVar16,1)) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x10045af00);
        (*pcVar5)();
      }
    }
  }
  else {
    if ((cVar3 == '\x01') || (*(long *)(lVar15 + 0x10) != 0)) {
LAB_10045a8bc:
      lVar16 = lVar1;
      FUN_100476d80(lVar1,lVar2,cVar3,lVar15);
      lVar7 = lVar16 + 1;
      if (SCARRY8(lVar16,1)) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x10045aef8);
        (*pcVar5)();
      }
      if (cVar3 == '\0') goto LAB_10045a910;
      if ((cVar3 != '\x01') && (*(long *)(lVar15 + 0x10) == 0)) goto LAB_10045a924;
      goto LAB_10045a8ec;
    }
    lVar7 = 0;
  }
LAB_10045a924:
  lVar16 = lVar7 + 0x3e;
  if (-1 < lVar7 + -1) {
    lVar16 = lVar7 + -1;
  }
  lVar16 = lVar16 >> 6;
  FUN_10045b378(auStack_118);
  puVar8 = auStack_118;
  FUN_100478e60(auStack_f0);
  FUN_100478244();
  if (puVar8 == (undefined1 *)0x0) {
    FUN_1000360f8(auStack_f0);
  }
  else {
    lVar9 = 0;
    FUN_10047713c();
    lVar7 = lVar9;
    FUN_100478244();
    FUN_1000360f8(auStack_f0);
    if (lVar7 < 1) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1,0x10045aefc);
      (*pcVar5)();
    }
    if (lVar9 != 0) goto LAB_10045a99c;
  }
  uVar4 = lVar2 - lVar1;
  uVar11 = (ulong)(lVar1 != 0);
  lVar7 = uVar11 << 6;
  if (lVar2 != 0) {
    uVar11 = 2;
    lVar7 = 0x80;
  }
LAB_10045aa5c:
  do {
    lVar16 = lVar16 + -1;
    if (cVar3 == '\0') {
      if (lVar2 != 0 || lVar1 != 0) {
        lVar9 = lVar7;
        uVar13 = uVar11;
        if (lVar2 != 0 || lVar1 != 0) goto LAB_10045aabc;
LAB_10045aafc:
        lVar10 = 0;
        goto LAB_10045ab44;
      }
    }
    else {
      if (cVar3 == '\x01') {
        if (SBORROW8(lVar2,lVar1)) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x10045ae84);
          (*pcVar5)();
        }
        if ((long)uVar4 < 1) goto LAB_10045aafc;
        lVar9 = uVar4 * 0x40;
        uVar13 = uVar4;
        if (uVar4 + 0xfe00000000000000 >> 0x3a < 0x3f) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x10045ae90);
          (*pcVar5)();
        }
      }
      else {
        uVar13 = *(ulong *)(lVar15 + 0x10);
        if (uVar13 == 0) goto LAB_10045ab4c;
        if (uVar13 >> 0x39 != 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x10045ae8c);
          (*pcVar5)();
        }
        lVar9 = uVar13 << 6;
      }
LAB_10045aabc:
      uVar14 = uVar13 - 1;
      if (SBORROW8(uVar13,1)) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x10045ae74);
        (*pcVar5)();
      }
      if ((long)uVar14 < 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x10045ae78);
        (*pcVar5)();
      }
      if (cVar3 == '\0') {
        lVar10 = lVar2;
        if (uVar14 != 1) {
          lVar10 = 0;
        }
        lVar12 = lVar1;
        if (uVar14 != 0) {
          lVar12 = lVar10;
        }
      }
      else {
        if (cVar3 == '\x01') {
          if (SBORROW8(lVar2,lVar1)) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x10045ae98);
            (*pcVar5)();
          }
          if ((long)uVar4 <= (long)uVar14) {
LAB_10045ab34:
            lVar12 = 0;
            goto LAB_10045ab38;
          }
          bVar6 = SCARRY8(lVar1,uVar14);
          uVar14 = lVar1 + uVar14;
          if (bVar6) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x10045aec8);
            (*pcVar5)();
          }
          if ((long)uVar14 < 0) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x10045aecc);
            (*pcVar5)();
          }
          if (*(ulong *)(lVar15 + 0x10) <= uVar14) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x10045aed0);
            (*pcVar5)();
          }
        }
        else if (*(ulong *)(lVar15 + 0x10) <= uVar14) goto LAB_10045ab34;
        lVar12 = *(long *)(lVar15 + 0x20 + uVar14 * 8);
      }
LAB_10045ab38:
      lVar10 = lVar9 - LZCOUNT(lVar12);
      if (SBORROW8(lVar9,LZCOUNT(lVar12))) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x10045ae7c);
        (*pcVar5)();
      }
LAB_10045ab44:
      if (SCARRY8(lVar10,1)) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x10045ae6c);
        (*pcVar5)();
      }
    }
LAB_10045ab4c:
    FUN_10045b378(auStack_c0);
    FUN_100478e60(&local_98,auStack_c0);
    if ((local_78 & 1) == 0) {
      if (local_88 != '\0') {
        if (local_88 == '\x01') {
          if (SBORROW8(lStack_90,local_98)) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x10045aea0);
            (*pcVar5)();
          }
          if (lStack_90 != local_98) {
LAB_10045accc:
            uVar13 = lStack_90 - local_98;
            if (SBORROW8(lStack_90,local_98)) {
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(1,0x10045aeb8);
              (*pcVar5)();
            }
            if (SBORROW8(uVar13,1)) {
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(1,0x10045aebc);
              (*pcVar5)();
            }
            goto joined_r0x00010045ac64;
          }
LAB_10045ad50:
          uVar13 = lStack_90 - local_98;
          if (SBORROW8(lStack_90,local_98)) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x10045ae94);
            (*pcVar5)();
          }
          goto LAB_10045ae0c;
        }
        uVar13 = *(ulong *)(local_80 + 0x10);
        if (uVar13 != 0) {
          if (local_88 != '\x02') goto LAB_10045accc;
joined_r0x00010045ac64:
          uVar14 = uVar13 - 1;
          goto joined_r0x00010045ac64;
        }
LAB_10045ad44:
        if (local_88 == '\0') goto LAB_10045ad5c;
        if (local_88 == '\x01') goto LAB_10045ad50;
LAB_10045ad68:
        uVar13 = *(ulong *)(local_80 + 0x10);
        goto LAB_10045ae0c;
      }
      if (lStack_90 != 0 || local_98 != 0) {
        if (lStack_90 == 0) {
          uVar13 = (ulong)(local_98 != 0);
          uVar14 = -(ulong)(local_98 == 0);
joined_r0x00010045ac64:
          if ((long)uVar14 < 0) goto LAB_10045ae84;
        }
        else {
          uVar13 = 2;
          uVar14 = 1;
        }
        if ((long)uVar13 <= (long)uVar14) {
LAB_10045ae84:
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x10045ae88);
          (*pcVar5)();
        }
        if (local_88 != '\0') {
          if (local_88 == '\x01') {
            uVar13 = lStack_90 - local_98;
            if (SBORROW8(lStack_90,local_98)) {
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(1,0x10045aec4);
              (*pcVar5)();
            }
            if ((long)uVar14 < (long)uVar13) {
              uVar13 = local_98 + uVar14;
              if (SCARRY8(local_98,uVar14)) {
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(1,0x10045aee4);
                (*pcVar5)();
              }
              if ((long)uVar13 < 0) {
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(1,0x10045aee8);
                (*pcVar5)();
              }
              if (*(ulong *)(local_80 + 0x10) <= uVar13) {
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(1,0x10045aeec);
                (*pcVar5)();
              }
              lVar9 = *(long *)(local_80 + uVar13 * 8 + 0x20);
joined_r0x00010045ad24:
              if (-1 < lVar9) goto LAB_10045ad44;
              if (local_88 == '\0') {
                if (lStack_90 != 0) {
                  uVar13 = 3;
                  goto LAB_10045ae0c;
                }
                uVar14 = (ulong)(local_98 != 0);
              }
              else if (local_88 == '\x01') {
                uVar14 = lStack_90 - local_98;
                if (SBORROW8(lStack_90,local_98)) {
                    /* WARNING: Does not return */
                  pcVar5 = (code *)SoftwareBreakpoint(1,0x10045af04);
                  (*pcVar5)();
                }
              }
              else {
                uVar14 = *(ulong *)(local_80 + 0x10);
              }
              uVar13 = uVar14 + 1;
              if (SCARRY8(uVar14,1)) {
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(1,0x10045ae68);
                (*pcVar5)();
              }
            }
          }
          else {
            uVar13 = *(ulong *)(local_80 + 0x10);
            if (uVar14 < uVar13) {
              lVar9 = *(long *)(local_80 + uVar14 * 8 + 0x20);
              goto joined_r0x00010045ad24;
            }
          }
          goto LAB_10045ae0c;
        }
        lVar9 = local_98;
        if ((uVar14 == 0) || (lVar9 = lStack_90, uVar14 == 1)) goto joined_r0x00010045ad24;
      }
LAB_10045ad5c:
      if (lStack_90 == 0 && local_98 == 0) goto LAB_10045aa4c;
    }
    else {
      if (local_88 == '\0') {
        if (lStack_90 == 0 && local_98 == 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x10045aed4);
          (*pcVar5)();
        }
        if (lStack_90 == 0) {
          uVar13 = (ulong)(local_98 != 0);
          uVar14 = -(ulong)(local_98 == 0);
          goto joined_r0x00010045adac;
        }
        uVar13 = 2;
        uVar14 = 1;
      }
      else {
        if (local_88 == '\x01') {
          uVar13 = lStack_90 - local_98;
          if (SBORROW8(lStack_90,local_98)) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x10045aea4);
            (*pcVar5)();
          }
          if (uVar13 == 0) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x10045aea8);
            (*pcVar5)();
          }
          if (SBORROW8(uVar13,1)) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x10045aeac);
            (*pcVar5)();
          }
        }
        else {
          uVar13 = *(ulong *)(local_80 + 0x10);
          if (uVar13 == 0) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x10045ae9c);
            (*pcVar5)();
          }
        }
        uVar14 = uVar13 - 1;
joined_r0x00010045adac:
        if ((long)uVar14 < 0) goto LAB_10045ae7c;
      }
      if ((long)uVar13 <= (long)uVar14) {
LAB_10045ae7c:
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x10045ae80);
        (*pcVar5)();
      }
      if (local_88 == '\0') {
        lVar9 = local_98;
        if ((uVar14 != 0) && (lVar9 = lStack_90, uVar14 != 1)) goto LAB_10045ad5c;
joined_r0x00010045ac48:
        if (lVar9 < 0) {
          if (local_88 == '\0') {
            if (lStack_90 != 0) {
              uVar13 = 3;
              goto LAB_10045ae0c;
            }
            uVar14 = (ulong)(local_98 != 0);
          }
          else if (local_88 == '\x01') {
            uVar14 = lStack_90 - local_98;
            if (SBORROW8(lStack_90,local_98)) {
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(1,0x10045aef4);
              (*pcVar5)();
            }
          }
          else {
            uVar14 = *(ulong *)(local_80 + 0x10);
          }
          uVar13 = uVar14 + 1;
          if (SCARRY8(uVar14,1)) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x10045aec0);
            (*pcVar5)();
          }
        }
        else {
          if (local_88 == '\0') goto LAB_10045ad5c;
          if (local_88 != '\x01') goto LAB_10045ad68;
          uVar13 = lStack_90 - local_98;
          if (SBORROW8(lStack_90,local_98)) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x10045aeb4);
            (*pcVar5)();
          }
        }
      }
      else if (local_88 == '\x01') {
        uVar13 = lStack_90 - local_98;
        if (SBORROW8(lStack_90,local_98)) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x10045aeb0);
          (*pcVar5)();
        }
        if ((long)uVar14 < (long)uVar13) {
          uVar13 = local_98 + uVar14;
          if (SCARRY8(local_98,uVar14)) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x10045aed8);
            (*pcVar5)();
          }
          if ((long)uVar13 < 0) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x10045aedc);
            (*pcVar5)();
          }
          if (*(ulong *)(local_80 + 0x10) <= uVar13) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x10045aee0);
            (*pcVar5)();
          }
          lVar9 = *(long *)(local_80 + uVar13 * 8 + 0x20);
          goto joined_r0x00010045ac48;
        }
      }
      else {
        uVar13 = *(ulong *)(local_80 + 0x10);
        if (uVar14 < uVar13) {
          lVar9 = *(long *)(local_80 + uVar14 * 8 + 0x20);
          goto joined_r0x00010045ac48;
        }
      }
LAB_10045ae0c:
      if (uVar13 == 0) {
LAB_10045aa4c:
        FUN_1000360f8(&local_98);
        goto LAB_10045aa5c;
      }
    }
    lVar9 = 0;
    FUN_10047713c();
    lVar10 = lVar9;
    FUN_100478244();
    FUN_1000360f8(&local_98);
    if (lVar10 < 1) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1,0x10045ae70);
      (*pcVar5)();
    }
  } while (lVar9 == 0);
LAB_10045a99c:
  return (LZCOUNT(lVar9) | lVar16 << 6) ^ 0x3f;
}

