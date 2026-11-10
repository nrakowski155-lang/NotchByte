// rea decompile_all
// name: FUN_10046c3c0
// address: 0x10046c3c0
// body: available
// range: 0x10046c3c0-0x10046c9eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_10046c3c0(long param_1,ulong param_2,long param_3,ulong param_4,long param_5)

{
  undefined8 *puVar1;
  long lVar2;
  undefined *puVar3;
  code *pcVar4;
  undefined1 uVar5;
  uint uVar6;
  long lVar7;
  ulong *puVar8;
  ulong uVar9;
  uint uVar10;
  long lVar11;
  ulong uVar12;
  ulong *puVar13;
  ulong uVar14;
  ulong uVar15;
  
  uVar12 = DAT_100777620;
  uVar6 = (uint)param_4;
  uVar15 = param_2;
  if ((param_4 & 0xff) == 0) {
    if (param_3 != 0) goto LAB_10046c554;
    if (1 < param_2) goto LAB_10046c484;
LAB_10046c558:
    uVar10 = 0;
  }
  else {
    if ((uVar6 & 0xff) == 1) {
      if (SBORROW8(param_3,param_2)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10046c984);
        (*pcVar4)();
      }
      if ((long)(param_3 - param_2) < 2) {
LAB_10046c450:
        if (SBORROW8(param_3,param_2)) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x10046c98c);
          (*pcVar4)();
        }
        if ((long)(param_3 - param_2) < 1) goto LAB_10046c558;
        if ((long)param_2 < 0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x10046c9bc);
          (*pcVar4)();
        }
        if (*(ulong *)(param_5 + 0x10) <= param_2) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x10046c9c4);
          (*pcVar4)();
        }
        lVar11 = param_5 + param_2 * 8;
LAB_10046c478:
        if (*(ulong *)(lVar11 + 0x20) < 2) goto LAB_10046c558;
        goto LAB_10046c484;
      }
LAB_10046c494:
      if (SBORROW8(param_3,param_2)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10046c988);
        (*pcVar4)();
      }
      if (param_3 - param_2 != 1) {
LAB_10046c528:
        if (SBORROW8(param_3,param_2)) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x10046c998);
          (*pcVar4)();
        }
        if ((long)(param_3 - param_2) < 1) goto LAB_10046c558;
        if ((long)param_2 < 0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x10046c9d4);
          (*pcVar4)();
        }
        if (*(ulong *)(param_5 + 0x10) <= param_2) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x10046c9d8);
          (*pcVar4)();
        }
        lVar11 = param_5 + param_2 * 8;
        goto LAB_10046c550;
      }
LAB_10046c4a4:
      if (SBORROW8(param_3,param_2)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10046c99c);
        (*pcVar4)();
      }
      if (0 < (long)(param_3 - param_2)) {
        if ((long)param_2 < 0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x10046c9dc);
          (*pcVar4)();
        }
        if (*(ulong *)(param_5 + 0x10) <= param_2) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x10046c9e0);
          (*pcVar4)();
        }
        lVar11 = param_5 + param_2 * 8;
LAB_10046c508:
        uVar14 = *(ulong *)(lVar11 + 0x20);
        goto joined_r0x00010046c4e4;
      }
    }
    else {
      if (*(ulong *)(param_5 + 0x10) < 2) {
        if ((uVar6 & 0xff) != 2) goto LAB_10046c450;
        lVar11 = param_5;
        if (*(ulong *)(param_5 + 0x10) == 0) goto LAB_10046c558;
        goto LAB_10046c478;
      }
LAB_10046c484:
      if ((param_4 & 0xff) == 0) {
        if (param_3 != 0) goto LAB_10046c554;
        uVar14 = param_2;
        if (param_2 == 0) goto LAB_10046c558;
joined_r0x00010046c4e4:
        if (uVar14 < 4) goto LAB_10046c938;
      }
      else {
        if ((uVar6 & 0xff) == 1) goto LAB_10046c494;
        if (*(long *)(param_5 + 0x10) == 1) {
          lVar11 = param_5;
          if ((uVar6 & 0xff) != 2) goto LAB_10046c4a4;
          goto LAB_10046c508;
        }
      }
      if ((param_4 & 0xff) == 0) goto LAB_10046c554;
      if ((uVar6 & 0xff) == 1) goto LAB_10046c528;
      lVar11 = param_5;
      if (*(long *)(param_5 + 0x10) == 0) goto LAB_10046c558;
LAB_10046c550:
      uVar15 = *(ulong *)(lVar11 + 0x20);
LAB_10046c554:
      if ((uVar15 & 1) == 0) goto LAB_10046c558;
      if (DAT_100777620 != 1) {
        if (DAT_100777620 == 0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x10046c994);
          (*pcVar4)();
        }
        puVar13 = &DAT_100777638;
        uVar15 = 1;
        do {
          if (uVar12 == uVar15) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x10046c978);
            (*pcVar4)();
          }
          if (DAT_100777620 <= uVar15) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1,0x10046c97c);
            (*pcVar4)();
          }
          uVar14 = *puVar13;
          if ((param_4 & 0xff) == 0) {
            uVar9 = param_2;
            if (param_3 == 0 && param_2 != 0) {
LAB_10046c650:
              if (uVar9 == uVar14) goto LAB_10046c938;
            }
          }
          else {
            if ((uVar6 & 0xff) == 1) {
              lVar11 = param_3 - param_2;
              if (SBORROW8(param_3,param_2)) {
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1,0x10046c980);
                (*pcVar4)();
              }
            }
            else {
              lVar11 = *(long *)(param_5 + 0x10);
            }
            if (lVar11 == 1) {
              if ((uVar6 & 0xff) == 2) {
                puVar8 = (ulong *)(param_5 + 0x20);
                if (*(long *)(param_5 + 0x10) != 0) {
LAB_10046c64c:
                  uVar9 = *puVar8;
                  goto LAB_10046c650;
                }
              }
              else {
                if (SBORROW8(param_3,param_2)) {
                    /* WARNING: Does not return */
                  pcVar4 = (code *)SoftwareBreakpoint(1,0x10046c990);
                  (*pcVar4)();
                }
                if (0 < (long)(param_3 - param_2)) {
                  if ((long)param_2 < 0) {
                    /* WARNING: Does not return */
                    pcVar4 = (code *)SoftwareBreakpoint(1,0x10046c9c0);
                    (*pcVar4)();
                  }
                  puVar8 = (ulong *)(param_5 + 0x20) + param_2;
                  if (*(ulong *)(param_5 + 0x10) <= param_2) {
                    /* WARNING: Does not return */
                    pcVar4 = (code *)SoftwareBreakpoint(1,0x10046c9c8);
                    (*pcVar4)();
                  }
                  goto LAB_10046c64c;
                }
              }
              if (uVar14 == 0) goto LAB_10046c938;
            }
          }
          _swift_bridgeObjectRetain(param_5);
          FUN_1004637fc();
          _swift_bridgeObjectRelease(param_5);
          uVar10 = 0;
          if (uVar14 == 0) goto LAB_10046c93c;
          uVar15 = uVar15 + 1;
          puVar13 = puVar13 + 1;
        } while (uVar12 != uVar15);
      }
      if (DAT_100777600 != -1) {
        _swift_once(&DAT_100777600,FUN_10046bd18);
      }
      lVar11 = DAT_100784428;
      if (*(long *)(DAT_100784428 + 0x10) == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10046c9b8);
        (*pcVar4)();
      }
      puVar1 = (undefined8 *)(DAT_100784428 + *(long *)(DAT_100784428 + 0x10) * 0x20);
      uVar12 = param_2;
      FUN_100461618(param_2,param_3,param_4,param_5,*puVar1,puVar1[1],*(undefined1 *)(puVar1 + 2),
                    puVar1[3]);
      puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
      if (uVar12 == 0xffffffffffffffff) {
        lVar11 = *(long *)(lVar11 + 0x10);
        uVar10 = 0;
        if (lVar11 == 0) goto LAB_10046c93c;
        if (DAT_100777620 == 0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x10046c9e8);
          (*pcVar4)();
        }
        uVar12 = DAT_100777630;
        FUN_10046be94(DAT_100777630,0,0,PTR___swiftEmptyArrayStorage_1007028e8,param_2,param_3,
                      param_4,param_5);
        if ((uVar12 & 1) == 0) goto LAB_10046c558;
        if (*(long *)(DAT_100784428 + 0x10) == 0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x10046c9ec);
          (*pcVar4)();
        }
        uVar12 = param_2;
        FUN_100461618(param_2,param_3,param_4,param_5,*(undefined8 *)(DAT_100784428 + 0x20),
                      *(undefined8 *)(DAT_100784428 + 0x28),*(undefined1 *)(DAT_100784428 + 0x30),
                      *(undefined8 *)(DAT_100784428 + 0x38));
        if (uVar12 != 0xffffffffffffffff) {
          uVar12 = 0;
          lVar7 = 0;
          do {
            if (lVar11 - 1U == uVar12) goto LAB_10046c558;
            if (DAT_100777620 <= uVar12 + 1) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x10046c9cc);
              (*pcVar4)();
            }
            uVar15 = (&DAT_100777638)[uVar12];
            FUN_10046be94(uVar15,0,0,PTR___swiftEmptyArrayStorage_1007028e8,param_2,param_3,param_4,
                          param_5);
            if ((uVar15 & 1) == 0) goto LAB_10046c558;
            uVar12 = uVar12 + 1;
            if (*(ulong *)(DAT_100784428 + 0x10) <= uVar12) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x10046c9d0);
              (*pcVar4)();
            }
            lVar2 = DAT_100784428 + lVar7;
            uVar15 = param_2;
            FUN_100461618(param_2,param_3,param_4,param_5,*(undefined8 *)(lVar2 + 0x40),
                          *(undefined8 *)(lVar2 + 0x48),*(undefined1 *)(lVar2 + 0x50),
                          *(undefined8 *)(lVar2 + 0x58));
            uVar10 = 1;
            lVar7 = lVar7 + 0x20;
          } while (uVar15 != 0xffffffffffffffff);
          goto LAB_10046c93c;
        }
      }
      else {
        if (param_1 < 0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x10046c9e4);
          (*pcVar4)();
        }
        if (param_1 != 0) {
          do {
            param_1 = param_1 + -1;
            _swift_bridgeObjectRetain(param_5);
            uVar12 = 0;
            FUN_10047610c(2,0,0,puVar3,0);
            if ((uVar12 & 1) != 0) {
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1,0x10046c974);
              (*pcVar4)();
            }
            uVar12 = param_2;
            lVar11 = param_3;
            lVar7 = param_5;
            uVar5 = (char)param_4;
            FUN_10046ca48();
            _swift_bridgeObjectRelease(param_5);
            _swift_bridgeObjectRetain(lVar7);
            FUN_10045872c(2,0,0,puVar3,0);
            _swift_bridgeObjectRelease(lVar7);
            FUN_10046be94(uVar12,lVar11,uVar5,lVar7,param_2,param_3,param_4,param_5);
            uVar10 = (uint)uVar12;
            _swift_bridgeObjectRelease(lVar7);
          } while (((uVar12 & 1) != 0) && (param_1 != 0));
          goto LAB_10046c93c;
        }
      }
    }
LAB_10046c938:
    uVar10 = 1;
  }
LAB_10046c93c:
  return uVar10 & 1;
}

