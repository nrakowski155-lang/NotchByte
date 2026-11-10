// rea decompile_all
// name: FUN_10003a0a4
// address: 0x10003a0a4
// body: available
// range: 0x10003a0a4-0x10003a28b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10003a0a4(long param_1)

{
  long lVar1;
  code *pcVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined1 auStack_68 [24];
  
  _swift_beginAccess(param_1 + 0x10,auStack_68,0,0);
  param_1 = param_1 + 0x10;
  _swift_unknownObjectWeakLoadStrong();
  if (param_1 == 0) {
    return;
  }
  FUN_10003a32c();
  lVar1 = _TtC9NotchNook23AudioSpectrographNSView::currentHeights;
  lVar5 = _TtC9NotchNook23AudioSpectrographNSView::targetHeights;
  uVar6 = *(ulong *)(param_1 + _TtC9NotchNook23AudioSpectrographNSView::currentHeights);
  if (*(long *)(uVar6 + 0x10) != 0) {
    if (*(long *)(*(long *)(param_1 + _TtC9NotchNook23AudioSpectrographNSView::targetHeights) + 0x10
                 ) == 0) {
LAB_10003a250:
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10003a254);
      (*pcVar2)();
    }
    dVar7 = *(double *)(uVar6 + 0x20);
    dVar8 = *(double *)
             (*(long *)(param_1 + _TtC9NotchNook23AudioSpectrographNSView::targetHeights) + 0x20);
    dVar9 = dVar7 + (dVar8 - dVar7) * 0.05;
    if (0.02 <= ABS(dVar7 - dVar9)) {
      dVar8 = dVar9;
    }
    uVar3 = uVar6;
    _swift_isUniquelyReferenced_nonNull_native();
    *(ulong *)(param_1 + lVar1) = uVar6;
    if ((uVar3 & 1) == 0) {
      FUN_100196560();
      lVar4 = *(long *)(uVar6 + 0x10);
    }
    else {
      lVar4 = *(long *)(uVar6 + 0x10);
    }
    if (lVar4 != 0) {
      *(double *)(uVar6 + 0x20) = dVar8;
      *(ulong *)(param_1 + lVar1) = uVar6;
      if (*(ulong *)(uVar6 + 0x10) < 2) goto LAB_10003a24c;
      lVar4 = *(long *)(param_1 + lVar5);
      if (*(ulong *)(lVar4 + 0x10) < 2) goto LAB_10003a250;
      dVar7 = *(double *)(uVar6 + 0x28);
      dVar8 = *(double *)(lVar4 + 0x28);
      dVar9 = dVar7 + (dVar8 - dVar7) * 0.05;
      if (0.02 <= ABS(dVar7 - dVar9)) {
        dVar8 = dVar9;
      }
      uVar3 = uVar6;
      _swift_isUniquelyReferenced_nonNull_native();
      *(ulong *)(param_1 + lVar1) = uVar6;
      if ((uVar3 & 1) == 0) {
        FUN_100196560();
      }
      if (1 < *(ulong *)(uVar6 + 0x10)) {
        *(double *)(uVar6 + 0x28) = dVar8;
        *(ulong *)(param_1 + lVar1) = uVar6;
        if (*(ulong *)(uVar6 + 0x10) < 3) goto LAB_10003a24c;
        lVar5 = *(long *)(param_1 + lVar5);
        if (*(ulong *)(lVar5 + 0x10) < 3) goto LAB_10003a250;
        dVar7 = *(double *)(uVar6 + 0x30);
        dVar8 = *(double *)(lVar5 + 0x30);
        dVar9 = dVar7 + (dVar8 - dVar7) * 0.05;
        if (0.02 <= ABS(dVar7 - dVar9)) {
          dVar8 = dVar9;
        }
        uVar3 = uVar6;
        _swift_isUniquelyReferenced_nonNull_native();
        *(ulong *)(param_1 + lVar1) = uVar6;
        if ((uVar3 & 1) == 0) {
          FUN_100196560();
        }
        if (2 < *(ulong *)(uVar6 + 0x10)) {
          *(double *)(uVar6 + 0x30) = dVar8;
          *(ulong *)(param_1 + lVar1) = uVar6;
          FUN_10003a578();
          return;
        }
      }
    }
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10003a26c);
    (*pcVar2)();
  }
LAB_10003a24c:
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x10003a250);
  (*pcVar2)();
}

