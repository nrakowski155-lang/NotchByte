// rea decompile_all
// name: FUN_1000f114c
// address: 0x1000f114c
// body: available
// range: 0x1000f114c-0x1000f176b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined8 FUN_1000f114c(double param_1,double param_2)

{
  double *pdVar1;
  code *pcVar2;
  long lVar3;
  NSHostingView *pNVar4;
  undefined8 *self;
  ID IVar5;
  NSString *pNVar6;
  undefined8 uVar7;
  ID self_00;
  ID self_01;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  ID unaff_x20;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  undefined8 local_f8;
  undefined1 local_f0;
  undefined8 local_e8;
  undefined1 local_e0;
  undefined1 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined1 local_c0;
  undefined8 local_b8;
  undefined1 local_b0;
  undefined1 local_a8;
  undefined8 local_a0;
  
  pcVar2 = *(code **)(unaff_x20 + DAT_10075e970);
  uVar7 = ((undefined8 *)(unaff_x20 + DAT_10075e970))[1];
  _swift_retain(uVar7);
  (*pcVar2)(&local_c8);
  _swift_release(uVar7);
  local_f8 = local_c8;
  local_f0 = local_c0;
  local_e8 = local_b8;
  local_e0 = local_b0;
  local_d8 = local_a8;
  local_d0 = local_a0;
  pNVar4 = (NSHostingView *)&DAT_100766058;
  FUN_1000025c4(&DAT_100766058);
  _objc_allocWithZone();
  self = &local_f8;
  SwiftUI::NSHostingView::_init(pNVar4);
  _objc_msgSend((ID)self,"intrinsicContentSize");
  _objc_msgSend(unaff_x20,"setContentView:",self);
  IVar5 = _objc_msgSend(unaff_x20,"toolbar");
  if (IVar5 != 0) {
    param_2 = param_2 + 51.0;
  }
  _objc_msgSend(unaff_x20,"setContentSize:",param_1,param_2);
  pdVar1 = (double *)(unaff_x20 + DAT_10075e978);
  dVar17 = *pdVar1;
  dVar16 = dVar17;
  _CGRectGetWidth(dVar17,pdVar1[1],pdVar1[2],pdVar1[3]);
  dVar15 = *pdVar1;
  dVar18 = pdVar1[1];
  _CGRectGetHeight(dVar15,dVar18,pdVar1[2],pdVar1[3]);
  _objc_msgSend(unaff_x20,"setFrameOrigin:",dVar17 + (dVar16 - param_1) * 0.5,
                dVar18 + (dVar15 - param_2) * 0.5);
  _objc_msgSend(unaff_x20,"setIsVisible:",1);
  pNVar6 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  IVar5 = CIFilter::filterWithName_((ID)&_OBJC_CLASS___CIFilter,"filterWithName:",pNVar6);
  if (IVar5 != 0) {
    pNVar6 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
    CIFilter::setName_(IVar5,"setName:",pNVar6);
    uVar7 = 0xd000000000000018;
    FUN_1000b504c(0x3ff0000000000000,0x404e000000000000,0x402e000000000000,0xd000000000000018,
                  0x80000001005a2770,0x405e000000000000,0,0,0);
    self_00 = 0xd000000000000011;
    FUN_1000b504c(0x3fd0000000000000,0x404e000000000000,0x402e000000000000,0xd000000000000011,
                  0x80000001005a2790,0x3f847ae147ae147b,0,0x3fd6666666666666,0);
    self_01 = 0xd000000000000011;
    FUN_1000b504c(0x3fd0000000000000,0x404e000000000000,0x402e000000000000,0xd000000000000011,
                  0x80000001005a2790,0,1,0x3ff0000000000000,0);
    uVar8 = 0xd000000000000011;
    FUN_1000b504c(0x3ff0000000000000,0x404e000000000000,0x402e000000000000,0xd000000000000011,
                  0x80000001005a27b0,0x3fc999999999999a,0,0x3ff0000000000000,0);
    uVar9 = 0xd000000000000014;
    FUN_1000b504c(0x3ff0000000000000,0x404e000000000000,0x402e000000000000,0xd000000000000014,
                  0x80000001005a27d0,0x3fb657184ae74487,0,0,0);
    uVar10 = 0x6e6f697469736f70;
    dVar15 = 1.0;
    FUN_1000b504c(0x3ff0000000000000,0x404e000000000000,0x402e000000000000,0x6e6f697469736f70,
                  0xea0000000000792e,0,1,0,1);
    _CACurrentMediaTime();
    dVar16 = dVar15;
    _objc_msgSend(self_00,"duration");
    _objc_msgSend(self_01,"setBeginTime:",dVar15 + dVar16 / 5.0);
    uVar11 = 0x7974696361706f;
    FUN_1000b504c(0x3fd0000000000000,0x4054000000000000,0x4034000000000000,0x7974696361706f,
                  0xe700000000000000,0,0,0x3ff0000000000000,0);
    puVar13 = &DAT_10070e3a8;
    puVar12 = puVar13;
    _swift_allocObject(&DAT_10070e3a8,0x18,7);
    *(undefined8 *)(puVar12 + 0x10) = 0;
    _swift_allocObject(&DAT_10070e3a8,0x18,7);
    *(undefined8 *)(puVar13 + 0x10) = 0;
    lVar3 = DAT_10075e980;
    dVar17 = *(double *)(unaff_x20 + DAT_10075e980);
    dVar16 = *pdVar1;
    _CGRectGetMidX(dVar16,pdVar1[1],pdVar1[2],pdVar1[3]);
    dVar15 = *pdVar1;
    _CGRectGetMidX(dVar15,pdVar1[1],pdVar1[2],pdVar1[3]);
    dVar16 = (double)NEON_fminnm((ABS(dVar17 - dVar16) * 0.5) / (dVar15 - param_1 * 0.5),
                                 0x3fe0000000000000);
    dVar17 = *(double *)(unaff_x20 + lVar3);
    dVar15 = *pdVar1;
    _CGRectGetMidX(dVar15,pdVar1[1],pdVar1[2],pdVar1[3]);
    if (dVar17 <= dVar15) {
      dVar16 = -dVar16;
    }
    puVar14 = &DAT_10070e3d0;
    _swift_allocObject(&DAT_10070e3d0,0x70,7);
    *(ID *)(puVar14 + 0x10) = unaff_x20;
    *(ID *)(puVar14 + 0x18) = IVar5;
    *(double *)(puVar14 + 0x20) = dVar16;
    *(undefined **)(puVar14 + 0x28) = puVar12;
    *(undefined **)(puVar14 + 0x30) = puVar13;
    *(undefined8 *)(puVar14 + 0x38) = uVar10;
    *(undefined8 *)(puVar14 + 0x40) = uVar7;
    *(ID *)(puVar14 + 0x48) = self_00;
    *(ID *)(puVar14 + 0x50) = self_01;
    *(undefined8 *)(puVar14 + 0x58) = uVar8;
    *(undefined8 *)(puVar14 + 0x60) = uVar9;
    *(undefined8 *)(puVar14 + 0x68) = uVar11;
    _swift_retain(puVar12);
    _swift_retain(puVar13);
    FUN_10001a294(0,FUN_1000f1e5c,puVar14);
    _swift_release(puVar12);
    _swift_release(puVar13);
    _swift_release(puVar14);
  }
  return 0;
}

