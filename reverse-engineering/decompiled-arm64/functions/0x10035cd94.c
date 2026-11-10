// rea decompile_all
// name: FUN_10035cd94
// address: 0x10035cd94
// body: available
// range: 0x10035cd94-0x10035d0df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10035cd94(ulong *param_1,ulong *param_2,ulong *param_3,ulong *param_4,ulong param_5)

{
  ulong *puVar1;
  ulong *puVar2;
  code *pcVar3;
  ulong *puVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong *puVar9;
  long lVar10;
  ulong *puVar11;
  long lVar12;
  ulong *puVar13;
  
  lVar6 = (long)param_2 - (long)param_1;
  lVar10 = lVar6 + 0xf;
  if (-1 < lVar6) {
    lVar10 = lVar6;
  }
  lVar10 = lVar10 >> 4;
  lVar8 = (long)param_3 - (long)param_2;
  lVar12 = lVar8 + 0xf;
  if (-1 < lVar8) {
    lVar12 = lVar8;
  }
  lVar12 = lVar12 >> 4;
  if (lVar10 < lVar12) {
    if ((param_4 != param_1) || (param_1 + lVar10 * 2 <= param_4)) {
      _memmove(param_4,param_1,lVar10 << 4);
    }
    puVar11 = param_4 + lVar10 * 2;
    puVar9 = param_1;
    if ((param_2 < param_3) && (0xf < lVar6)) {
      uVar7 = *(ulong *)(param_5 + 0x10);
      puVar13 = param_4;
      do {
        if ((long)*param_2 < 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x10035d0bc);
          (*pcVar3)();
        }
        if ((long)param_2[1] < 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x10035d0c4);
          (*pcVar3)();
        }
        if ((long)*puVar13 < 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x10035d0cc);
          (*pcVar3)();
        }
        if ((((long)uVar7 < (long)*param_2 || (long)uVar7 < (long)param_2[1]) || uVar7 < *puVar13)
            || (long)uVar7 < (long)puVar13[1]) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x10035d0d8);
          (*pcVar3)();
        }
        if ((long)puVar13[1] < 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x10035d0dc);
          (*pcVar3)();
        }
        uVar5 = param_5;
        _swift_bridgeObjectRetain();
        FUN_100430918();
        _swift_bridgeObjectRelease(param_5);
        if ((uVar5 & 1) == 0) {
          param_4 = puVar13 + 2;
          puVar4 = puVar13;
        }
        else {
          puVar4 = param_2;
          param_2 = param_2 + 2;
          param_4 = puVar13;
        }
        if (puVar9 != puVar4) {
          uVar5 = *puVar4;
          puVar9[1] = puVar4[1];
          *puVar9 = uVar5;
        }
        puVar9 = puVar9 + 2;
      } while ((param_4 < puVar11) && (puVar13 = param_4, param_2 < param_3));
    }
  }
  else {
    if ((param_4 != param_2) || (param_2 + lVar12 * 2 <= param_4)) {
      _memmove(param_4,param_2,lVar12 << 4);
    }
    puVar11 = param_4 + lVar12 * 2;
    puVar9 = param_2;
    if ((param_1 < param_2) && (0xf < lVar8)) {
      uVar7 = *(ulong *)(param_5 + 0x10);
      do {
        puVar9 = puVar11 + -2;
        if ((long)*puVar9 < 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x10035d0c0);
          (*pcVar3)();
        }
        if ((long)puVar11[-1] < 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x10035d0c8);
          (*pcVar3)();
        }
        puVar13 = param_2 + -2;
        if ((long)*puVar13 < 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x10035d0d0);
          (*pcVar3)();
        }
        if ((((long)uVar7 < (long)*puVar9 || (long)uVar7 < (long)puVar11[-1]) || uVar7 < *puVar13)
            || (long)uVar7 < (long)param_2[-1]) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x10035d0d4);
          (*pcVar3)();
        }
        if ((long)param_2[-1] < 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x10035d0e0);
          (*pcVar3)();
        }
        uVar5 = param_5;
        _swift_bridgeObjectRetain();
        FUN_100430918();
        _swift_bridgeObjectRelease(param_5);
        puVar1 = puVar9;
        puVar2 = param_2;
        puVar4 = puVar11;
        if ((uVar5 & 1) != 0) {
          puVar9 = puVar13;
          puVar1 = puVar11;
          puVar2 = puVar13;
          puVar4 = param_2;
        }
        param_2 = puVar2;
        puVar11 = puVar1;
        if (param_3 != puVar4) {
          uVar5 = *puVar9;
          param_3[-1] = puVar9[1];
          param_3[-2] = uVar5;
        }
        puVar9 = param_2;
      } while ((param_1 < param_2) && (param_3 = param_3 + -2, param_4 < puVar11));
    }
  }
  uVar5 = (long)puVar11 - (long)param_4;
  uVar7 = uVar5 + 0xf;
  if (-1 < (long)uVar5) {
    uVar7 = uVar5;
  }
  if ((puVar9 != param_4) || ((ulong *)((long)param_4 + (uVar7 & 0xfffffffffffffff0)) <= puVar9)) {
    _memmove(puVar9,param_4,((long)uVar7 >> 4) << 4);
  }
  return 1;
}

