// rea decompile_all
// name: FUN_10045af08
// address: 0x10045af08
// body: available
// range: 0x10045af08-0x10045b377 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_10045af08(ulong param_1,ulong param_2,ulong param_3,long param_4)

{
  long lVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  uint uVar13;
  
  lVar5 = 0;
  FUN_100461618(0,0,0,PTR___swiftEmptyArrayStorage_1007028e8,param_1,param_2,param_3,param_4);
  if (lVar5 != -1) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10045b360);
    (*pcVar2)();
  }
  uVar11 = param_1;
  FUN_100476d80(param_1,param_2,param_3,param_4);
  lVar5 = uVar11 + 0x3e;
  if (-1 < (long)(uVar11 - 1)) {
    lVar5 = uVar11 - 1;
  }
  lVar5 = lVar5 >> 6;
  FUN_100476d80(param_1,param_2,param_3,param_4);
  uVar11 = param_1;
  uVar7 = param_2;
  uVar12 = param_3;
  lVar9 = param_4;
  FUN_1004667c8();
  if ((uVar12 & 0xff) == 0) {
    if (uVar7 == 0 && uVar11 == 0) goto LAB_10045b09c;
    uVar6 = 0;
    FUN_100477d58(0,uVar11,uVar7,0,lVar9);
    _swift_bridgeObjectRelease(lVar9);
    if (uVar7 == 0) {
      uVar12 = (ulong)(uVar11 != 0);
      goto LAB_10045b0bc;
    }
LAB_10045b0c4:
    if (uVar6 != 0) goto LAB_10045b2f4;
  }
  else {
    if (((uint)uVar12 & 0xff) == 1) {
      if (SBORROW8(uVar7,uVar11)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10045b368);
        (*pcVar2)();
      }
      if (uVar7 != uVar11) {
        uVar6 = 0;
        FUN_100477d58(0,uVar11,uVar7,uVar12,lVar9);
LAB_10045b0ac:
        _swift_bridgeObjectRelease(lVar9);
        uVar12 = uVar7 - uVar11;
        if (SBORROW8(uVar7,uVar11)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10045b36c);
          (*pcVar2)();
        }
LAB_10045b0bc:
        if ((long)uVar12 < 1) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10045b364);
          (*pcVar2)();
        }
        goto LAB_10045b0c4;
      }
    }
    else if (*(long *)(lVar9 + 0x10) != 0) {
      uVar6 = 0;
      FUN_100477d58(0,uVar11,uVar7,uVar12,lVar9);
      if (((uint)uVar12 & 0xff) == 2) {
        uVar12 = *(ulong *)(lVar9 + 0x10);
        _swift_bridgeObjectRelease(lVar9);
        goto LAB_10045b0bc;
      }
      goto LAB_10045b0ac;
    }
LAB_10045b09c:
    _swift_bridgeObjectRelease(lVar9);
  }
  bVar3 = SBORROW8(param_2,param_1);
  uVar7 = param_2 - param_1;
  uVar11 = (ulong)(param_1 != 0);
  lVar9 = uVar11 << 6;
  if (param_2 != 0) {
    uVar11 = 2;
    lVar9 = 0x80;
  }
LAB_10045b14c:
  do {
    lVar5 = lVar5 + -1;
    uVar13 = (uint)param_3;
    if ((param_3 & 0xff) == 0) {
      lVar10 = lVar9;
      uVar12 = uVar11;
      if (param_2 != 0 || param_1 != 0) goto LAB_10045b1c8;
    }
    else {
      if ((uVar13 & 0xff) == 1) {
        uVar12 = uVar7;
        if (bVar3) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10045b330);
          (*pcVar2)();
        }
      }
      else {
        uVar12 = *(ulong *)(param_4 + 0x10);
      }
      if (0 < (long)uVar12) {
        if ((uVar13 & 0xff) == 2) {
          uVar12 = *(ulong *)(param_4 + 0x10);
          if (uVar12 >> 0x39 != 0) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x10045b348);
            (*pcVar2)();
          }
          lVar10 = uVar12 << 6;
        }
        else {
          if (bVar3) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x10045b344);
            (*pcVar2)();
          }
          lVar10 = uVar7 * 0x40;
          uVar12 = uVar7;
          if (uVar7 + 0xfe00000000000000 >> 0x3a < 0x3f) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x10045b34c);
            (*pcVar2)();
          }
        }
LAB_10045b1c8:
        uVar6 = uVar12 - 1;
        if (SBORROW8(uVar12,1)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10045b324);
          (*pcVar2)();
        }
        if ((long)uVar6 < 0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10045b328);
          (*pcVar2)();
        }
        if ((param_3 & 0xff) == 0) {
          uVar12 = param_2;
          if (uVar6 != 1) {
            uVar12 = 0;
          }
          uVar8 = param_1;
          if (uVar6 != 0) {
            uVar8 = uVar12;
          }
        }
        else {
          if ((uVar13 & 0xff) == 1) {
            if (bVar3) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1,0x10045b350);
              (*pcVar2)();
            }
            if ((long)uVar7 <= (long)uVar6) {
LAB_10045b238:
              uVar8 = 0;
              goto LAB_10045b23c;
            }
            bVar4 = SCARRY8(param_1,uVar6);
            uVar6 = param_1 + uVar6;
            if (bVar4) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1,0x10045b354);
              (*pcVar2)();
            }
            if ((long)uVar6 < 0) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1,0x10045b358);
              (*pcVar2)();
            }
            if (*(ulong *)(param_4 + 0x10) <= uVar6) {
                    /* WARNING: Does not return */
              pcVar2 = (code *)SoftwareBreakpoint(1,0x10045b35c);
              (*pcVar2)();
            }
          }
          else if (*(ulong *)(param_4 + 0x10) <= uVar6) goto LAB_10045b238;
          uVar8 = *(ulong *)(param_4 + 0x20 + uVar6 * 8);
        }
LAB_10045b23c:
        if (SBORROW8(lVar10,LZCOUNT(uVar8))) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10045b32c);
          (*pcVar2)();
        }
      }
    }
    uVar6 = param_1;
    uVar12 = param_2;
    uVar8 = param_3;
    lVar10 = param_4;
    FUN_1004667c8();
    if ((uVar8 & 0xff) != 0) {
      if (((uint)uVar8 & 0xff) == 1) {
        if (SBORROW8(uVar12,uVar6)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10045b334);
          (*pcVar2)();
        }
        if (uVar12 == uVar6) {
LAB_10045b13c:
          _swift_bridgeObjectRelease(lVar10);
          goto LAB_10045b14c;
        }
LAB_10045b2bc:
        if (SBORROW8(uVar12,uVar6)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10045b338);
          (*pcVar2)();
        }
        if ((long)(uVar12 - uVar6) < 1) {
          _swift_bridgeObjectRelease(lVar10);
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10045b378);
          (*pcVar2)();
        }
        if ((long)uVar6 < 0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10045b33c);
          (*pcVar2)();
        }
        if (*(ulong *)(lVar10 + 0x10) <= uVar6) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10045b340);
          (*pcVar2)();
        }
        lVar1 = lVar10 + uVar6 * 8;
      }
      else {
        if (*(long *)(lVar10 + 0x10) == 0) goto LAB_10045b13c;
        lVar1 = lVar10;
        if (((uint)uVar8 & 0xff) != 2) goto LAB_10045b2bc;
      }
      uVar6 = *(ulong *)(lVar1 + 0x20);
      _swift_bridgeObjectRelease(lVar10);
      if (uVar6 != 0) break;
      goto LAB_10045b14c;
    }
    _swift_bridgeObjectRelease(lVar10);
  } while ((uVar12 == 0 && uVar6 == 0) || (uVar6 == 0));
LAB_10045b2f4:
  return (LZCOUNT(uVar6) | lVar5 << 6) ^ 0x3f;
}

