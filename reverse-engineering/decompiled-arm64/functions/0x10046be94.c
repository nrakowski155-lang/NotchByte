// rea decompile_all
// name: FUN_10046be94
// address: 0x10046be94
// body: available
// range: 0x10046be94-0x10046c3bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_10046be94(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             long param_5,long param_6,ulong param_7,ulong param_8)

{
  code *pcVar1;
  bool bVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  ulong uVar17;
  long lVar18;
  byte bVar19;
  ulong uVar20;
  undefined1 uVar21;
  ulong uVar13;
  
  lVar3 = 1;
  FUN_100461618(1,0,0,PTR___swiftEmptyArrayStorage_1007028e8,param_1,param_2,param_3,param_4);
  if (lVar3 != -1) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10046c398);
    (*pcVar1)();
  }
  lVar3 = 0;
  FUN_100461618(0,0,0,PTR___swiftEmptyArrayStorage_1007028e8,param_5,param_6,param_7,param_8);
  if (lVar3 != -1) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10046c39c);
    (*pcVar1)();
  }
  _swift_bridgeObjectRetain(param_8);
  uVar4 = 1;
  FUN_10047610c(1,0,0,PTR___swiftEmptyArrayStorage_1007028e8,0);
  if ((uVar4 & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10046c3a0);
    (*pcVar1)();
  }
  uVar14 = param_7 & 0xff;
  lVar3 = param_5;
  FUN_100476e64(param_5,param_6,uVar14,param_8);
  lVar5 = param_5;
  lVar8 = param_6;
  uVar20 = uVar14;
  uVar17 = param_8;
  FUN_1004667c8();
  uVar21 = (undefined1)param_3;
  uVar15 = (undefined4)param_7;
  uVar4 = uVar17;
  FUN_10046556c();
  _swift_bridgeObjectRelease(uVar17);
  uVar16 = 1;
  lVar6 = lVar5;
  FUN_100461618(lVar5,lVar8,uVar20,uVar4,1,0,0,PTR___swiftEmptyArrayStorage_1007028e8,param_1,
                param_2,uVar21);
  if (lVar6 != 0) {
    lVar6 = lVar5;
    FUN_100461618(lVar5,lVar8,uVar20,uVar4,param_5,param_6,uVar14,param_8,param_1,param_2,uVar21);
    if (lVar6 == 0) {
      uVar16 = 1;
    }
    else if (lVar3 < 1) {
      uVar16 = 0;
    }
    else {
      uVar17 = param_7 & 0xffffffff;
      lVar6 = param_5;
      FUN_1004776ac(param_5,param_6,uVar17,param_8);
      if (lVar6 < 0) {
        if (SBORROW8(0,lVar6)) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x10046c3c0);
          (*pcVar1)();
        }
        lVar7 = param_5;
        lVar9 = param_6;
        uVar17 = param_8;
        FUN_1004667c8();
      }
      else {
        lVar7 = lVar6;
        lVar9 = param_5;
        lVar18 = param_6;
        FUN_10046ff40();
        uVar15 = (undefined4)lVar18;
      }
      if (lVar3 == 1) {
        uVar16 = 0;
        uVar14 = param_8;
        param_8 = uVar4;
      }
      else {
        lVar18 = 1;
        do {
          bVar19 = (byte)uVar20;
          if (lVar18 == lVar3) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x10046c394);
            (*pcVar1)();
          }
          _swift_bridgeObjectRetain(uVar4);
          uVar10 = uVar4;
          FUN_100469204();
          _swift_bridgeObjectRelease_n(uVar4,2);
          FUN_100463ab8(lVar7,lVar9,uVar15,uVar17,lVar6);
          uVar20 = (ulong)bVar19;
          uVar14 = uVar10;
          if (bVar19 == 0) {
            if ((lVar8 == 0) && (lVar5 != 0)) {
              uVar4 = 1;
              goto LAB_10046c234;
            }
          }
          else {
            if (bVar19 == 1) {
              if (SBORROW8(lVar8,lVar5)) {
                    /* WARNING: Does not return */
                pcVar1 = (code *)SoftwareBreakpoint(1,0x10046c3a8);
                (*pcVar1)();
              }
              if (lVar8 - lVar5 != 1) {
LAB_10046c2f4:
                if (SBORROW8(lVar8,lVar5)) {
                    /* WARNING: Does not return */
                  pcVar1 = (code *)SoftwareBreakpoint(1,0x10046c3b8);
                  (*pcVar1)();
                }
                goto LAB_10046c2fc;
              }
LAB_10046c224:
              uVar4 = lVar8 - lVar5;
              if (SBORROW8(lVar8,lVar5)) {
                    /* WARNING: Does not return */
                pcVar1 = (code *)SoftwareBreakpoint(1,0x10046c3bc);
                (*pcVar1)();
              }
              if ((long)uVar4 < 0) {
                    /* WARNING: Does not return */
                pcVar1 = (code *)SoftwareBreakpoint(1,0x10046c390);
                (*pcVar1)();
              }
            }
            else {
              if (*(long *)(uVar10 + 0x10) != 1) {
                if (bVar19 != 1) goto LAB_10046c2fc;
                goto LAB_10046c2f4;
              }
              uVar4 = 1;
              if (bVar19 != 2) goto LAB_10046c224;
            }
            if (uVar4 == 0) {
LAB_10046c384:
              uVar16 = 0;
              goto LAB_10046c348;
            }
LAB_10046c234:
LAB_10046c240:
            do {
              do {
                uVar11 = uVar4 - 1;
                if (bVar19 != 0) {
                  if (bVar19 == 1) {
                    if (SBORROW8(lVar8,lVar5)) {
                    /* WARNING: Does not return */
                      pcVar1 = (code *)SoftwareBreakpoint(1,0x10046c3a4);
                      (*pcVar1)();
                    }
                    if ((long)uVar4 <= lVar8 - lVar5) {
                      uVar13 = lVar5 + uVar11;
                      if (SCARRY8(lVar5,uVar11)) {
                    /* WARNING: Does not return */
                        pcVar1 = (code *)SoftwareBreakpoint(1,0x10046c3ac);
                        (*pcVar1)();
                      }
                      if ((long)uVar13 < 0) {
                    /* WARNING: Does not return */
                        pcVar1 = (code *)SoftwareBreakpoint(1,0x10046c3b0);
                        (*pcVar1)();
                      }
                      if (*(ulong *)(uVar10 + 0x10) <= uVar13) {
                    /* WARNING: Does not return */
                        pcVar1 = (code *)SoftwareBreakpoint(1,0x10046c3b4);
                        (*pcVar1)();
                      }
LAB_10046c2ac:
                      lVar12 = *(long *)(uVar10 + 0x20 + uVar13 * 8);
                      if (uVar4 == 2) break;
                      if (uVar4 == 1) goto LAB_10046c2d8;
                      if (lVar12 != 0) goto LAB_10046c2fc;
                      uVar4 = uVar11;
                      if (uVar11 == 0) goto LAB_10046c384;
                      goto LAB_10046c240;
                    }
                  }
                  else {
                    uVar13 = uVar11;
                    if (uVar4 <= *(ulong *)(uVar10 + 0x10)) goto LAB_10046c2ac;
                  }
                  uVar4 = uVar11;
                  if (uVar11 == 0) goto LAB_10046c2fc;
                  goto LAB_10046c240;
                }
                lVar12 = lVar5;
                if (uVar4 == 1) {
LAB_10046c2d8:
                  if (lVar12 == 1) goto LAB_10046c384;
                  goto LAB_10046c2fc;
                }
                bVar2 = uVar4 != 2;
                uVar4 = uVar11;
                lVar12 = lVar8;
              } while (bVar2);
              uVar4 = uVar11;
            } while (lVar12 == 0);
          }
LAB_10046c2fc:
          lVar12 = lVar5;
          FUN_100461618(lVar5,lVar8,uVar20,uVar10,param_5,param_6,(char)param_7,param_8);
          if (lVar12 == 0) {
            uVar16 = 1;
            goto LAB_10046c348;
          }
          lVar18 = lVar18 + 1;
          uVar4 = uVar10;
        } while (lVar18 != lVar3);
        uVar16 = 0;
        uVar14 = param_8;
        param_8 = uVar10;
      }
LAB_10046c348:
      _swift_bridgeObjectRelease(uVar14);
      uVar4 = uVar17;
    }
  }
  _swift_bridgeObjectRelease(uVar4);
  _swift_bridgeObjectRelease(param_8);
  return uVar16;
}

