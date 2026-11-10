// rea decompile_all
// name: FUN_1001238a4
// address: 0x1001238a4
// body: available
// range: 0x1001238a4-0x100123a8b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1001238a4(long *param_1,long *param_2,long *param_3,long *param_4)

{
  ulong uVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  ulong uVar5;
  long *plVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long *plVar6;
  
  lVar9 = (long)param_2 - (long)param_1;
  lVar11 = lVar9 + 0xf;
  if (-1 < lVar9) {
    lVar11 = lVar9;
  }
  lVar11 = lVar11 >> 4;
  lVar10 = (long)param_3 - (long)param_2;
  lVar12 = lVar10 + 0xf;
  if (-1 < lVar10) {
    lVar12 = lVar10;
  }
  lVar12 = lVar12 >> 4;
  if (lVar11 < lVar12) {
    if ((param_4 != param_1) || (param_1 + lVar11 * 2 <= param_4)) {
      _memmove(param_4,param_1,lVar11 << 4);
    }
    plVar6 = param_4 + lVar11 * 2;
    plVar8 = param_1;
    if ((param_2 < param_3) && (0xf < lVar9)) {
      do {
        if (*param_2 < *param_4) {
          plVar3 = param_4;
          plVar2 = param_2;
          param_2 = param_2 + 2;
        }
        else {
          plVar3 = param_4 + 2;
          plVar2 = param_4;
        }
        param_4 = plVar3;
        if (plVar8 != plVar2) {
          lVar11 = *plVar2;
          plVar8[1] = plVar2[1];
          *plVar8 = lVar11;
        }
        plVar8 = plVar8 + 2;
      } while ((param_4 < plVar6) && (param_2 < param_3));
    }
  }
  else {
    if ((param_4 != param_2) || (param_2 + lVar12 * 2 <= param_4)) {
      _memmove(param_4,param_2,lVar12 << 4);
    }
    plVar6 = param_4 + lVar12 * 2;
    plVar8 = param_2;
    if ((param_1 < param_2) && (0xf < lVar10)) {
      do {
        plVar8 = plVar6 + -2;
        plVar7 = param_2 + -2;
        plVar3 = plVar8;
        plVar4 = param_2;
        plVar2 = plVar6;
        if (*plVar8 < *plVar7) {
          plVar8 = plVar7;
          plVar3 = plVar6;
          plVar4 = plVar7;
          plVar2 = param_2;
        }
        param_2 = plVar4;
        plVar6 = plVar3;
        if (param_3 != plVar2) {
          lVar11 = *plVar8;
          param_3[-1] = plVar8[1];
          param_3[-2] = lVar11;
        }
        plVar8 = param_2;
      } while ((param_1 < param_2) && (param_3 = param_3 + -2, param_4 < plVar6));
    }
  }
  uVar5 = (long)plVar6 - (long)param_4;
  uVar1 = uVar5 + 0xf;
  if (-1 < (long)uVar5) {
    uVar1 = uVar5;
  }
  if ((plVar8 != param_4) || ((long *)((long)param_4 + (uVar1 & 0xfffffffffffffff0)) <= plVar8)) {
    _memmove(plVar8,param_4,((long)uVar1 >> 4) << 4);
  }
  return 1;
}

