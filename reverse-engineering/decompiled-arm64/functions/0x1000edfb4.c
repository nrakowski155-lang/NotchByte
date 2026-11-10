// rea decompile_all
// name: FUN_1000edfb4
// address: 0x1000edfb4
// body: available
// range: 0x1000edfb4-0x1000ee813 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000ee810 to 0x10059d384 _objc_retain (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

ID FUN_1000edfb4(long param_1,double param_2,undefined8 param_3,double param_4,double param_5,
                ID param_6)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  double *pdVar3;
  long lVar4;
  undefined *puVar5;
  long lVar6;
  long lVar7;
  undefined *puVar8;
  NSHostingView *pNVar9;
  NSHostingView *self;
  ID IVar10;
  ID IVar11;
  undefined *puVar12;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  long extraout_x12_00;
  long lVar13;
  undefined8 uVar14;
  long unaff_x20;
  long lVar15;
  code *pcVar16;
  undefined8 uVar17;
  long lVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  ID aIStack_190 [15];
  undefined2 auStack_118 [4];
  undefined8 auStack_110 [4];
  double local_f0;
  long local_e8;
  long local_e0;
  long local_d8;
  long local_d0;
  undefined *local_c8;
  undefined1 auStack_c0 [32];
  
  lVar4 = 0;
  local_e0 = param_1;
  FUN_100124928();
  local_e8 = lVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar4 + -8) + 0x40));
  self = (NSHostingView *)((long)&local_f0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar18 = (long)self - extraout_x12;
  local_c8 = (undefined *)Foundation::UUID::typeMetadataAccessor();
  local_d0 = *(long *)(local_c8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_d0 + 0x40));
  lVar15 = lVar18 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar4 = lVar15 - extraout_x12_00;
  local_d8 = lVar4;
  Foundation::UUID::init();
  _objc_msgSend(param_6,"frame");
  lVar13 = *(long *)(unaff_x20 + 0x18);
  dVar19 = param_2;
  if (lVar13 == 0) {
    puVar12 = (undefined *)0x0;
    pcVar16 = FUN_100003668;
  }
  else {
    puVar5 = &DAT_10070e1a0;
    _swift_allocObject(&DAT_10070e1a0,0x18,7);
    *(long *)(puVar5 + 0x10) = lVar13;
    puVar12 = &DAT_10070e1c8;
    _swift_allocObject(&DAT_10070e1c8,0x20,7);
    *(code **)(puVar12 + 0x10) = FUN_1000f1a44;
    *(undefined **)(puVar12 + 0x18) = puVar5;
    pcVar16 = FUN_1000f1a64;
  }
  puVar5 = &DAT_10070e1f0;
  _swift_allocObject(&DAT_10070e1f0,0x20,7);
  *(code **)(puVar5 + 0x10) = pcVar16;
  *(undefined **)(puVar5 + 0x18) = puVar12;
  _objc_msgSend(param_6,"safeAreaInsets");
  dVar22 = 0.0;
  if (dVar19 != 0.0) {
    dVar22 = dVar19;
    FUN_10000e340();
    dVar22 = dVar22 * 1.44313723;
  }
  lVar6 = 0;
  local_f0 = dVar22;
  FUN_1000d5128();
  _swift_allocObject();
  *(undefined1 *)(lVar6 + 0x10) = 0;
  *(undefined8 *)(lVar6 + 0x18) = 0;
  lVar13 = _TtC9NotchNook14NotchNookState::_indicator;
  lVar7 = 0;
  FUN_10006ca48();
  pcVar16 = *(code **)(*(long *)(lVar7 + -8) + 0x38);
  (*pcVar16)(lVar6 + lVar13,1,1,lVar7);
  (*pcVar16)(lVar6 + lVar13,1,1,lVar7);
  *(undefined8 *)(lVar6 + _TtC9NotchNook14NotchNookState::_indicatorTimer) = 0;
  *(undefined1 *)(lVar6 + _TtC9NotchNook14NotchNookState::_locked) = 0;
  *(undefined8 *)(lVar6 + _TtC9NotchNook14NotchNookState::__quickPeek) = 0;
  *(undefined1 *)(lVar6 + _TtC9NotchNook14NotchNookState::_mode) = 0;
  Observation::ObservationRegistrar::init();
  (**(code **)(local_d0 + 0x10))(lVar15,local_d8,local_c8);
  uVar14 = *(undefined8 *)(unaff_x20 + 0x28);
  uVar17 = *(undefined8 *)(unaff_x20 + 0x40);
  puVar12 = &DAT_10070e218;
  _swift_allocObject(&DAT_10070e218,0x18,7);
  _swift_weakInit(puVar12 + 0x10);
  _swift_retain_n();
  _swift_retain(puVar5);
  _swift_retain(uVar14);
  _swift_retain(lVar6);
  _swift_retain(uVar17);
  puVar8 = puVar12;
  _swift_retain();
  FUN_100124b64();
  *(undefined **)(lVar4 + -0x10) = puVar12;
  *(undefined **)(lVar4 + -8) = puVar8;
  *(undefined8 *)(lVar4 + -0x20) = uVar17;
  *(code **)(lVar4 + -0x18) = FUN_1000f1b20;
  *(undefined2 *)(lVar4 + -0x28) = 0x100;
  *(code **)(lVar4 + -0x38) = FUN_1000f1af0;
  *(long *)(lVar4 + -0x30) = unaff_x20;
  *(code **)(lVar4 + -0x48) = FUN_100003668;
  *(undefined8 *)(lVar4 + -0x40) = 0;
  *(undefined8 *)(lVar4 + -0x58) = 0;
  *(undefined8 *)(lVar4 + -0x50) = 0;
  *(code **)(lVar4 + -0x68) = thunk_FUN_1000ef24c;
  *(long *)(lVar4 + -0x60) = unaff_x20;
  *(long *)(lVar4 + -0x78) = unaff_x20;
  *(long *)(lVar4 + -0x70) = lVar6;
  *(undefined8 *)(lVar4 + -0x88) = uVar14;
  *(code **)(lVar4 + -0x80) = thunk_FUN_1000edc90;
  *(undefined **)(lVar4 + -0x98) = puVar5;
  *(ID *)(lVar4 + -0x90) = param_6;
  *(code **)(lVar4 + -0xa0) = FUN_1000f1ab0;
  dVar20 = param_4;
  dVar21 = param_5;
  FUN_10012421c(lVar18,param_4,param_5,dVar22,dVar19,lVar15,thunk_FUN_1000ef450);
  _swift_release(puVar12);
  pNVar9 = (NSHostingView *)&DAT_100766038;
  FUN_1000025c4(&DAT_100766038);
  _objc_allocWithZone();
  FUN_100009368(lVar18,self,FUN_100124928);
  SwiftUI::NSHostingView::_init(pNVar9);
  FUN_100014e90(lVar18,FUN_100124928);
  _objc_msgSend((ID)self,"intrinsicContentSize");
  IVar10 = 0;
  FUN_1001199ec();
  dVar22 = param_2;
  _CGRectGetWidth(param_2,param_3,param_4,param_5);
  _CGRectGetHeight(param_2,param_3,param_4,param_5);
  _swift_getObjCClassFromMetadata();
  _objc_allocWithZone();
  IVar10 = _objc_msgSend(IVar10,"initWithContentRect:styleMask:backing:defer:screen:",
                         (dVar22 - dVar20) * 0.5,(param_2 - dVar21) + 1.0,dVar20,dVar21,0,2,0,
                         param_6);
  puVar12 = &DAT_10070e240;
  _swift_allocObject(&DAT_10070e240,0x18,7);
  *(NSHostingView **)(puVar12 + 0x10) = self;
  puVar1 = (undefined8 *)(IVar10 + _TtC9NotchNook20ForceFocusableWindow::firstResponderCb);
  uVar14 = *puVar1;
  uVar17 = puVar1[1];
  *puVar1 = FUN_1000f1b28;
  puVar1[1] = puVar12;
  FUN_100009ecc(uVar14,uVar17);
  puVar12 = &DAT_10070e268;
  _swift_allocObject(&DAT_10070e268,0x18,7);
  *(NSHostingView **)(puVar12 + 0x10) = self;
  puVar2 = (undefined8 *)(IVar10 + _TtC9NotchNook20ForceFocusableWindow::becomeKeyCb);
  uVar14 = *puVar2;
  uVar17 = puVar2[1];
  *puVar2 = FUN_1000f1b40;
  puVar2[1] = puVar12;
  FUN_100009ecc(uVar14,uVar17);
  puVar12 = &DAT_10070e290;
  _swift_allocObject(&DAT_10070e290,0x18,7);
  *(NSHostingView **)(puVar12 + 0x10) = self;
  puVar2 = (undefined8 *)(IVar10 + _TtC9NotchNook20ForceFocusableWindow::resignedKeyCb);
  uVar14 = *puVar2;
  uVar17 = puVar2[1];
  *puVar2 = FUN_1000f1b48;
  puVar2[1] = puVar12;
  FUN_100009ecc(uVar14,uVar17);
  puVar12 = &DAT_10070e2b8;
  _swift_allocObject(&DAT_10070e2b8,0x18,7);
  *(NSHostingView **)(puVar12 + 0x10) = self;
  uVar14 = *puVar1;
  uVar17 = puVar1[1];
  *puVar1 = thunk_FUN_1000f1b28;
  puVar1[1] = puVar12;
  FUN_100009ecc(uVar14,uVar17);
  _objc_msgSend(IVar10,"setMovable:",0);
  _objc_msgSend(IVar10,"setCollectionBehavior:",0x40151);
  IVar11 = NSColor::clearColor((ID)&_OBJC_CLASS___NSColor,"clearColor");
  _objc_msgSend(IVar10,"setBackgroundColor:",IVar11);
  _objc_msgSend(IVar10,"setHasShadow:",0);
  _objc_msgSend(IVar10,"setTitleVisibility:",1);
  _objc_msgSend(IVar10,"setTitlebarAppearsTransparent:",1);
  _objc_msgSend(IVar10,"setLevel:",0x19);
  _objc_msgSend(IVar10,"setOpaque:",0);
  _objc_msgSend(IVar10,"setContentView:",self);
  puVar12 = &_OBJC_CLASS___NSWindowController;
  _objc_allocWithZone();
  IVar11 = _objc_msgSend((ID)puVar12,"initWithWindow:",IVar10);
  puVar12 = &DAT_10070e2e0;
  lVar13 = 0x18;
  _swift_allocObject(&DAT_10070e2e0,0x18,7);
  *(ID *)(puVar12 + 0x10) = IVar10;
  pcVar16 = (code *)auStack_c0;
  SwiftUI::NSHostingView::modify_rootView(self);
  lVar4 = local_e8;
  puVar1 = (undefined8 *)(lVar13 + *(int *)(local_e8 + 0x40));
  uVar14 = *puVar1;
  uVar17 = puVar1[1];
  *puVar1 = FUN_1000f1bac;
  puVar1[1] = puVar12;
  FUN_100009ecc(uVar14,uVar17);
  (*pcVar16)(auStack_c0,0);
  puVar12 = &DAT_10070e308;
  lVar13 = 0x18;
  _swift_allocObject(&DAT_10070e308,0x18,7);
  *(ID *)(puVar12 + 0x10) = IVar10;
  pcVar16 = (code *)auStack_c0;
  SwiftUI::NSHostingView::modify_rootView(self);
  puVar1 = (undefined8 *)(lVar13 + *(int *)(lVar4 + 0x44));
  uVar14 = puVar1[1];
  *puVar1 = FUN_1000f1bf4;
  puVar1[1] = puVar12;
  _swift_release(uVar14);
  (*pcVar16)(auStack_c0,0);
  _objc_msgSend(IVar10,"orderFrontRegardless");
  _swift_release(puVar5);
  lVar4 = local_e0;
  (**(code **)(local_d0 + 0x20))(local_e0,local_d8,local_c8);
  lVar13 = 0;
  FUN_1000f0ad0();
  *(ID *)(lVar4 + *(int *)(lVar13 + 0x14)) = IVar11;
  *(ID *)(lVar4 + *(int *)(lVar13 + 0x18)) = param_6;
  pdVar3 = (double *)(lVar4 + *(int *)(lVar13 + 0x1c));
  *pdVar3 = local_f0;
  pdVar3[1] = dVar19;
  *(long *)(lVar4 + *(int *)(lVar13 + 0x20)) = lVar6;
  return param_6;
}

