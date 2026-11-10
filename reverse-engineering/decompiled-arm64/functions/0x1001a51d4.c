// rea decompile_all
// name: FUN_1001a51d4
// address: 0x1001a51d4
// body: available
// range: 0x1001a51d4-0x1001a55b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001a54ec to 0x10059d8e8 _swift_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1001a51d4(double param_1,ID param_2)

{
  double *pdVar1;
  double *pdVar2;
  undefined8 *puVar3;
  ID IVar4;
  undefined *puVar5;
  code *pcVar6;
  long unaff_x20;
  undefined8 uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  undefined8 uVar11;
  double dVar12;
  undefined8 uVar13;
  double dVar14;
  undefined8 uVar15;
  double dVar16;
  undefined8 uVar17;
  
  IVar4 = _objc_msgSend(param_2,"phase");
  if (IVar4 != 8) {
    if (IVar4 == 4) {
      _objc_msgSend(param_2,"scrollingDeltaX");
      dVar10 = param_1;
      _objc_msgSend(param_2,"scrollingDeltaY");
      pdVar1 = (double *)(unaff_x20 + _TtC9NotchNook17ScrollWheelNSView::cumulativeTranslation);
      param_1 = param_1 + *pdVar1;
      pdVar1[1] = dVar10 + pdVar1[1];
      *pdVar1 = param_1;
      _objc_msgSend(param_2,"scrollingDeltaX");
      dVar10 = param_1;
      _objc_msgSend(param_2,"scrollingDeltaY");
      pdVar2 = (double *)(unaff_x20 + _TtC9NotchNook17ScrollWheelNSView::smoothedScrollDelta);
      dVar8 = *pdVar2 * 0.7 + param_1 * 0.3;
      pdVar2[1] = dVar10 * 0.3 + pdVar2[1] * 0.7;
      *pdVar2 = dVar8;
      IVar4 = *(ID *)(unaff_x20 + _TtC9NotchNook17ScrollWheelNSView::initialScrollEvent);
      dVar10 = 0.0;
      if (IVar4 != 0) {
        _objc_msgSend(param_2,"timestamp");
        dVar9 = dVar8;
        _objc_msgSend(IVar4,"timestamp");
        dVar8 = dVar8 - dVar9;
        if (0.0 < dVar8) {
          _objc_msgSend(param_2,"scrollingDeltaX");
          dVar10 = dVar9;
          _objc_msgSend(IVar4,"scrollingDeltaX");
          dVar9 = dVar9 - dVar10;
          dVar10 = dVar9 / dVar8;
          _objc_msgSend(param_2,"scrollingDeltaY");
          dVar12 = dVar9;
          _objc_msgSend(IVar4,"scrollingDeltaY");
          dVar8 = (dVar9 - dVar12) / dVar8;
          goto LAB_1001a543c;
        }
      }
      dVar8 = 0.0;
LAB_1001a543c:
      pcVar6 = *(code **)(unaff_x20 + _TtC9NotchNook17ScrollWheelNSView::onDragChanged);
      if (pcVar6 == (code *)0x0) {
        return;
      }
      uVar7 = ((undefined8 *)(unaff_x20 + _TtC9NotchNook17ScrollWheelNSView::onDragChanged))[1];
      dVar9 = *pdVar1;
      dVar12 = pdVar1[1];
      dVar14 = *pdVar2;
      dVar16 = pdVar2[1];
      puVar5 = &DAT_100716368;
      _swift_allocObject(&DAT_100716368,0x18,7);
      *(long *)(puVar5 + 0x10) = unaff_x20;
      FUN_100009df4(pcVar6,uVar7);
      (*pcVar6)(dVar9,dVar12,dVar14,dVar16,dVar10,dVar8,FUN_1001a5a44,puVar5);
      FUN_100009ecc(pcVar6,uVar7);
      _swift_release(puVar5);
      return;
    }
    if (IVar4 != 1) {
      return;
    }
    *(ID *)(unaff_x20 + _TtC9NotchNook17ScrollWheelNSView::initialScrollEvent) = param_2;
    goto LAB_1001a5570;
  }
  IVar4 = *(ID *)(unaff_x20 + _TtC9NotchNook17ScrollWheelNSView::initialScrollEvent);
  dVar10 = 0.0;
  if (IVar4 == 0) {
LAB_1001a54f8:
    param_1 = 0.0;
  }
  else {
    _objc_msgSend(param_2,"timestamp");
    dVar8 = param_1;
    _objc_msgSend(IVar4,"timestamp");
    param_1 = param_1 - dVar8;
    if (param_1 <= 0.0) goto LAB_1001a54f8;
    _objc_msgSend(param_2,"scrollingDeltaX");
    dVar10 = dVar8;
    _objc_msgSend(IVar4,"scrollingDeltaX");
    dVar8 = dVar8 - dVar10;
    dVar10 = dVar8 / param_1;
    _objc_msgSend(param_2,"scrollingDeltaY");
    dVar9 = dVar8;
    _objc_msgSend(IVar4,"scrollingDeltaY");
    param_1 = (dVar8 - dVar9) / param_1;
  }
  pcVar6 = *(code **)(unaff_x20 + _TtC9NotchNook17ScrollWheelNSView::onDragEnded);
  if (pcVar6 != (code *)0x0) {
    uVar7 = ((undefined8 *)(unaff_x20 + _TtC9NotchNook17ScrollWheelNSView::onDragEnded))[1];
    uVar11 = *(undefined8 *)(unaff_x20 + _TtC9NotchNook17ScrollWheelNSView::cumulativeTranslation);
    uVar13 = ((undefined8 *)(unaff_x20 + _TtC9NotchNook17ScrollWheelNSView::cumulativeTranslation))
             [1];
    uVar15 = *(undefined8 *)(unaff_x20 + _TtC9NotchNook17ScrollWheelNSView::smoothedScrollDelta);
    uVar17 = ((undefined8 *)(unaff_x20 + _TtC9NotchNook17ScrollWheelNSView::smoothedScrollDelta))[1]
    ;
    _swift_retain(uVar7);
    (*pcVar6)(uVar11,uVar13,uVar15,uVar17,dVar10,param_1);
    FUN_100009ecc(pcVar6,uVar7);
  }
LAB_1001a5570:
  puVar3 = (undefined8 *)(unaff_x20 + _TtC9NotchNook17ScrollWheelNSView::cumulativeTranslation);
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3 = (undefined8 *)(unaff_x20 + _TtC9NotchNook17ScrollWheelNSView::smoothedScrollDelta);
  *puVar3 = 0;
  puVar3[1] = 0;
  return;
}

