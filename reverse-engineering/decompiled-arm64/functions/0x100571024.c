// rea decompile_all
// name: FUN_100571024
// address: 0x100571024
// body: available
// range: 0x100571024-0x1005711ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100571024(double *param_1,double *param_2,double *param_3,double *param_4)

{
  ulong uVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  ulong uVar5;
  double *pdVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  double dVar12;
  double dVar13;
  double *pdVar6;
  
  lVar8 = (long)param_2 - (long)param_1;
  lVar10 = lVar8 + 7;
  if (-1 < lVar8) {
    lVar10 = lVar8;
  }
  lVar10 = lVar10 >> 3;
  lVar9 = (long)param_3 - (long)param_2;
  lVar11 = lVar9 + 7;
  if (-1 < lVar9) {
    lVar11 = lVar9;
  }
  lVar11 = lVar11 >> 3;
  if (lVar10 < lVar11) {
    if ((param_4 != param_1) || (param_1 + lVar10 <= param_4)) {
      _memmove(param_4,param_1,lVar10 << 3);
    }
    pdVar6 = param_4 + lVar10;
    pdVar7 = param_1;
    if ((param_2 < param_3) && (7 < lVar8)) {
      do {
        dVar12 = *param_2;
        if (*param_4 <= dVar12) {
          dVar12 = *param_4;
          pdVar3 = param_4 + 1;
          pdVar4 = param_2;
          pdVar2 = param_4;
        }
        else {
          pdVar3 = param_4;
          pdVar4 = param_2 + 1;
          pdVar2 = param_2;
        }
        param_2 = pdVar4;
        param_4 = pdVar3;
        if (pdVar7 != pdVar2) {
          *pdVar7 = dVar12;
        }
        pdVar7 = pdVar7 + 1;
      } while ((param_4 < pdVar6) && (param_2 < param_3));
    }
  }
  else {
    if ((param_4 != param_2) || (param_2 + lVar11 <= param_4)) {
      _memmove(param_4,param_2,lVar11 << 3);
    }
    pdVar6 = param_4 + lVar11;
    pdVar7 = param_2;
    if ((param_1 < param_2) && (7 < lVar9)) {
      do {
        dVar12 = pdVar6[-1];
        dVar13 = param_2[-1];
        pdVar2 = pdVar6 + -1;
        pdVar3 = param_2;
        pdVar7 = pdVar6;
        if (dVar12 < dVar13) {
          pdVar2 = pdVar6;
          dVar12 = dVar13;
          pdVar3 = param_2 + -1;
          pdVar7 = param_2;
        }
        param_2 = pdVar3;
        pdVar6 = pdVar2;
        if (param_3 != pdVar7) {
          param_3[-1] = dVar12;
        }
        pdVar7 = param_2;
      } while ((param_1 < param_2) && (param_3 = param_3 + -1, param_4 < pdVar6));
    }
  }
  uVar5 = (long)pdVar6 - (long)param_4;
  uVar1 = uVar5 + 7;
  if (-1 < (long)uVar5) {
    uVar1 = uVar5;
  }
  if ((pdVar7 != param_4) || ((double *)((long)param_4 + (uVar1 & 0xfffffffffffffff8)) <= pdVar7)) {
    _memmove(pdVar7,param_4,((long)uVar1 >> 3) << 3);
  }
  return 1;
}

