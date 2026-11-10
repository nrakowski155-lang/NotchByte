// rea decompile_all
// name: FUN_100039b80
// address: 0x100039b80
// body: available
// range: 0x100039b80-0x10003a0a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

void FUN_100039b80(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  code *pcVar6;
  ID self;
  undefined *puVar7;
  ID IVar8;
  ID IVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined8 uVar17;
  undefined1 auStack_b0 [24];
  undefined1 auStack_98 [24];
  
  _swift_beginAccess(param_1 + 0x10,auStack_98,0,0);
  self = param_1 + 0x10;
  _swift_unknownObjectWeakLoadStrong();
  if (self == 0) {
    return;
  }
  _objc_msgSend(self,"setWantsLayer:",1);
  puVar7 = &_OBJC_CLASS___CALayer;
  _objc_allocWithZone();
  IVar8 = _objc_msgSend((ID)puVar7,"init");
  _objc_msgSend(self,"setLayer:",IVar8);
  IVar8 = _objc_msgSend(self,"layer");
  _objc_msgSend(IVar8,"setDrawsAsynchronously:",1);
  IVar8 = _objc_msgSend(self,"layer");
  _objc_msgSend(IVar8,"setOpaque:",1);
  lVar5 = _TtC9NotchNook23AudioSpectrographNSView::color;
  lVar4 = _TtC9NotchNook23AudioSpectrographNSView::currentHeights;
  lVar3 = _TtC9NotchNook23AudioSpectrographNSView::targetHeights;
  lVar2 = _TtC9NotchNook23AudioSpectrographNSView::barLayers;
  lVar1 = _TtC9NotchNook23AudioSpectrographNSView::minHeight;
  lVar13 = 3;
  do {
    puVar7 = &_OBJC_CLASS___CAShapeLayer;
    _objc_allocWithZone();
    IVar8 = _objc_msgSend((ID)puVar7,"init");
    _objc_msgSend(IVar8,"setDrawsAsynchronously:",1);
    _objc_msgSend(IVar8,"setOpaque:",1);
    IVar9 = _objc_msgSend(*(ID *)(self + lVar5),"CGColor");
    _objc_msgSend(IVar8,"setFillColor:",IVar9);
    IVar9 = _objc_msgSend(self,"layer");
    _objc_msgSend(IVar9,"addSublayer:",IVar8);
    _swift_beginAccess(self + lVar2,auStack_b0,0x21,0);
    Swift::Array<undefined>::__makeUniqueAndReserveCapacityIfNotUnique();
    uVar10 = *(ulong *)(self + lVar2) & 0xffffffffffffff8;
    uVar12 = *(ulong *)(uVar10 + 0x10);
    uVar10 = *(ulong *)(uVar10 + 0x18);
    if (uVar10 >> 1 <= uVar12) {
      Swift::Array<undefined>::__createNewBuffer(1 < uVar10,uVar12 + 1,1);
    }
    Swift::Array<undefined>::__appendElementAssumeUniqueAndCapacity(uVar12,IVar8);
    _swift_endAccess(auStack_b0);
    uVar17 = *(undefined8 *)(self + lVar1);
    uVar11 = *(ulong *)(self + lVar3);
    uVar12 = uVar11;
    _swift_isUniquelyReferenced_nonNull_native();
    *(ulong *)(self + lVar3) = uVar11;
    uVar10 = uVar11;
    if ((uVar12 & 1) == 0) {
      uVar10 = 0;
      FUN_10016f18c(0,*(long *)(uVar11 + 0x10) + 1,1,uVar11);
      *(ulong *)(self + lVar3) = uVar10;
    }
    uVar12 = *(ulong *)(uVar10 + 0x10);
    uVar11 = uVar10;
    if (*(ulong *)(uVar10 + 0x18) >> 1 <= uVar12) {
      uVar11 = (ulong)(1 < *(ulong *)(uVar10 + 0x18));
      FUN_10016f18c(uVar11,uVar12 + 1,1,uVar10);
    }
    *(ulong *)(uVar11 + 0x10) = uVar12 + 1;
    *(undefined8 *)(uVar11 + uVar12 * 8 + 0x20) = uVar17;
    *(ulong *)(self + lVar3) = uVar11;
    uVar17 = *(undefined8 *)(self + lVar1);
    uVar11 = *(ulong *)(self + lVar4);
    uVar12 = uVar11;
    _swift_isUniquelyReferenced_nonNull_native();
    *(ulong *)(self + lVar4) = uVar11;
    uVar10 = uVar11;
    if ((uVar12 & 1) == 0) {
      uVar10 = 0;
      FUN_10016f18c(0,*(long *)(uVar11 + 0x10) + 1,1,uVar11);
      *(ulong *)(self + lVar4) = uVar10;
    }
    uVar12 = *(ulong *)(uVar10 + 0x10);
    uVar11 = uVar10;
    if (*(ulong *)(uVar10 + 0x18) >> 1 <= uVar12) {
      uVar11 = (ulong)(1 < *(ulong *)(uVar10 + 0x18));
      FUN_10016f18c(uVar11,uVar12 + 1,1,uVar10);
    }
    *(ulong *)(uVar11 + 0x10) = uVar12 + 1;
    *(undefined8 *)(uVar11 + uVar12 * 8 + 0x20) = uVar17;
    *(ulong *)(self + lVar4) = uVar11;
    lVar13 = lVar13 + -1;
  } while (lVar13 != 0);
  FUN_10003a32c(0);
  uVar12 = *(ulong *)(self + lVar4);
  if (*(long *)(uVar12 + 0x10) != 0) {
    if (*(long *)(*(long *)(self + lVar3) + 0x10) == 0) {
LAB_10003a068:
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1,0x10003a06c);
      (*pcVar6)();
    }
    dVar14 = *(double *)(uVar12 + 0x20);
    dVar15 = *(double *)(*(long *)(self + lVar3) + 0x20);
    dVar16 = dVar14 + (dVar15 - dVar14) * 0.05;
    if (0.02 <= ABS(dVar14 - dVar16)) {
      dVar15 = dVar16;
    }
    uVar10 = uVar12;
    _swift_isUniquelyReferenced_nonNull_native();
    *(ulong *)(self + lVar4) = uVar12;
    if ((uVar10 & 1) == 0) {
      FUN_100196560();
      lVar13 = *(long *)(uVar12 + 0x10);
    }
    else {
      lVar13 = *(long *)(uVar12 + 0x10);
    }
    if (lVar13 != 0) {
      *(double *)(uVar12 + 0x20) = dVar15;
      *(ulong *)(self + lVar4) = uVar12;
      if (*(ulong *)(uVar12 + 0x10) < 2) goto LAB_10003a064;
      if (*(ulong *)(*(long *)(self + lVar3) + 0x10) < 2) goto LAB_10003a068;
      dVar14 = *(double *)(uVar12 + 0x28);
      dVar15 = *(double *)(*(long *)(self + lVar3) + 0x28);
      dVar16 = dVar14 + (dVar15 - dVar14) * 0.05;
      if (0.02 <= ABS(dVar14 - dVar16)) {
        dVar15 = dVar16;
      }
      uVar10 = uVar12;
      _swift_isUniquelyReferenced_nonNull_native();
      *(ulong *)(self + lVar4) = uVar12;
      if ((uVar10 & 1) == 0) {
        FUN_100196560();
      }
      if (1 < *(ulong *)(uVar12 + 0x10)) {
        *(double *)(uVar12 + 0x28) = dVar15;
        *(ulong *)(self + lVar4) = uVar12;
        if (*(ulong *)(uVar12 + 0x10) < 3) goto LAB_10003a064;
        if (*(ulong *)(*(long *)(self + lVar3) + 0x10) < 3) goto LAB_10003a068;
        dVar14 = *(double *)(uVar12 + 0x30);
        dVar15 = *(double *)(*(long *)(self + lVar3) + 0x30);
        dVar16 = dVar14 + (dVar15 - dVar14) * 0.05;
        if (0.02 <= ABS(dVar14 - dVar16)) {
          dVar15 = dVar16;
        }
        uVar10 = uVar12;
        _swift_isUniquelyReferenced_nonNull_native();
        *(ulong *)(self + lVar4) = uVar12;
        if ((uVar10 & 1) == 0) {
          FUN_100196560();
        }
        if (2 < *(ulong *)(uVar12 + 0x10)) {
          *(double *)(uVar12 + 0x30) = dVar15;
          *(ulong *)(self + lVar4) = uVar12;
          FUN_10003a578();
          return;
        }
      }
    }
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(1,0x10003a084);
    (*pcVar6)();
  }
LAB_10003a064:
                    /* WARNING: Does not return */
  pcVar6 = (code *)SoftwareBreakpoint(1,0x10003a068);
  (*pcVar6)();
}

