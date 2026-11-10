// rea decompile_all
// name: FUN_1000fd8e0
// address: 0x1000fd8e0
// body: available
// range: 0x1000fd8e0-0x1000fdb03 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1000fd8e0(double param_1,double param_2,double param_3,long param_4)

{
  undefined *puVar1;
  ulong uVar2;
  code *pcVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  CGAffineTransform transform;
  long unaff_x20;
  long lVar7;
  ulong uVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  
  lVar4 = param_4;
  dVar11 = param_1;
  _CGPathCreateMutable();
  _CACurrentMediaTime();
  dVar10 = *(double *)(unaff_x20 + _TtC9NotchNook21VibratingCircleNSView::startTime);
  if (*(double *)(unaff_x20 + _TtC9NotchNook21VibratingCircleNSView::startTime) == 0.0) {
    *(double *)(unaff_x20 + _TtC9NotchNook21VibratingCircleNSView::startTime) = dVar11;
    dVar10 = dVar11;
  }
  uVar5 = 0;
  transform.unknown = (undefined *)0x33;
  FUN_10016fc08(0,0x33,0,PTR___swiftEmptyArrayStorage_1007028e8);
  if (!SCARRY8(param_4,1)) {
    uVar8 = 0;
    dVar11 = (dVar11 - dVar10) * 0.7;
    do {
      dVar12 = (double)uVar8 * 0.12566370614359174;
      dVar10 = dVar12;
      dVar9 = dVar11;
      FUN_10013a4fc(dVar12,dVar11,(double)param_4);
      dVar10 = ((double)(param_4 + 1) / 4.0) * 3.0 * dVar10 + param_3;
      uVar6 = uVar5;
      if ((ulong)ABS(dVar10) < 0x7ff0000000000000) {
        ___sincos_stret();
        uVar2 = *(ulong *)(uVar5 + 0x10);
        puVar1 = (undefined *)(uVar2 + 1);
        if (*(ulong *)(uVar5 + 0x18) >> 1 <= uVar2) {
          uVar6 = (ulong)(1 < *(ulong *)(uVar5 + 0x18));
          transform.unknown = puVar1;
          FUN_10016fc08(uVar6,puVar1,1,uVar5);
        }
        *(undefined **)(uVar6 + 0x10) = puVar1;
        lVar7 = uVar6 + uVar2 * 0x10;
        *(double *)(lVar7 + 0x20) = dVar9 * dVar10 + param_1;
        *(double *)(lVar7 + 0x28) = dVar12 * dVar10 + param_2;
      }
      uVar8 = uVar8 + 1;
      uVar5 = uVar6;
    } while (uVar8 != 0x33);
    if (*(long *)(uVar6 + 0x10) == 0) {
      _swift_bridgeObjectRelease(uVar6);
    }
    else {
      local_c0 = 0x3ff0000000000000;
      uStack_b8 = 0;
      local_b0 = 0;
      uStack_a8 = 0x3ff0000000000000;
      local_a0 = 0;
      uStack_98 = 0;
      (extension_in_CoreGraphics):__C.CGMutablePathRef.move(to:___C.CGPoint,transform:___C.CGAffineTransform)_->_()
      ::_move((CGPoint)&local_c0,transform);
      lVar7 = *(long *)(uVar6 + 0x10);
      if (lVar7 != 0) {
        _swift_bridgeObjectRetain(uVar6);
        do {
          (extension_in_CoreGraphics):__C.CGMutablePathRef.addLine(to:___C.CGPoint,transform:___C.CGAffineTransform)_->_()
          ::_addLine((CGPoint)&local_c0,transform);
          lVar7 = lVar7 + -1;
        } while (lVar7 != 0);
        _swift_bridgeObjectRelease(uVar6);
      }
      _swift_bridgeObjectRelease(uVar6);
      _CGPathCloseSubpath(lVar4);
    }
    return lVar4;
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1,0x1000fdb04);
  (*pcVar3)();
}

