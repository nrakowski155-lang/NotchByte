// rea decompile_all
// name: thunk_FUN_1000ed498
// address: 0x1000f176c
// body: available
// range: 0x1000f176c-0x1000f176f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

undefined8
thunk_FUN_1000ed498(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,UUID param_6,undefined4 param_7)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  char cVar4;
  byte bVar5;
  ColorResource CVar6;
  code *pcVar7;
  bool bVar8;
  long lVar9;
  undefined8 *puVar10;
  class_t *pcVar11;
  class_t *pcVar12;
  undefined *puVar13;
  ID self;
  ID IVar14;
  NSColor *this;
  undefined *puVar15;
  Color CVar16;
  NSColor *pNVar17;
  undefined8 uVar18;
  UUID UVar19;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar20;
  long unaff_x20;
  long lVar21;
  long lVar22;
  long lVar23;
  ID IVar24;
  long lVar25;
  UUID UVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  ColorResource CStack_b0;
  long lStack_a8;
  undefined *puStack_a0;
  long lStack_98;
  objc_super oStack_88;
  long lStack_78;
  
  uStack_c0._4_4_ = param_7;
  uStack_b8 = param_5;
  puStack_a0 = (undefined *)DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  lStack_a8 = *(long *)(puStack_a0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lStack_a8 + 0x40));
  puVar13 = (undefined *)((long)&uStack_c0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  lVar9 = 0;
  CStack_b0.unknown = puVar13;
  FUN_1000f0ad0();
  lVar21 = *(long *)(lVar9 + -8);
  lStack_98 = lVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar21 + 0x40));
  UVar26.unknown = puVar13 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar13 = &DAT_100766030;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar13 + -8) + 0x40));
  lVar22 = (long)UVar26.unknown - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  lVar25 = *(long *)(unaff_x20 + 0x10);
  lVar9 = *(long *)(lVar25 + 0x10);
  if (lVar9 == 0) {
    _swift_bridgeObjectRetain(lVar25);
  }
  else {
    lVar23 = lVar25 + ((ulong)*(byte *)(lVar21 + 0x50) + 0x20 &
                      ((ulong)*(byte *)(lVar21 + 0x50) ^ 0xffffffffffffffff));
    lVar20 = *(long *)(lVar21 + 0x48);
    _swift_bridgeObjectRetain(lVar25);
    do {
      UVar19.unknown = FUN_1000f0ad0;
      FUN_100009368(lVar23,UVar26.unknown);
      bVar8 = Foundation::UUID::___infix(UVar26,param_6,UVar19);
      if (bVar8) {
        FUN_1000f19d4(UVar26.unknown,lVar22);
        uVar18 = 0;
        goto LAB_1000ed604;
      }
      FUN_100014e90(UVar26.unknown,FUN_1000f0ad0);
      lVar23 = lVar23 + lVar20;
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
  }
  uVar18 = 1;
LAB_1000ed604:
  lVar9 = lStack_98;
  (**(code **)(lVar21 + 0x38))(lVar22,uVar18,1,lStack_98);
  _swift_bridgeObjectRelease(lVar25);
  lVar25 = lVar22;
  (**(code **)(lVar21 + 0x30))(lVar22,1,lVar9);
  if ((int)lVar25 == 1) {
    FUN_100009a38(lVar22,&DAT_100766030);
    IVar24 = 0;
  }
  else {
    IVar24 = *(ID *)(lVar22 + *(int *)(lStack_98 + 0x14));
    FUN_100014e90(lVar22,FUN_1000f0ad0);
    IVar24 = _objc_msgSend(IVar24,"window");
    IVar24 = _objc_msgSend(IVar24,"screen");
  }
  lVar9 = *(long *)(unaff_x20 + 0x40);
  puVar13 = &DAT_10061c508;
  _swift_getKeyPath(&DAT_10061c508);
  puVar10 = &DAT_10075fc08;
  lStack_78 = lVar9;
  FUN_100002a04(&DAT_10075fc08,FUN_10019195c,&TargetProtocolConformanceDescriptor_1006237c8);
  _swift_retain(lVar9);
  Observation::ObservationRegistrar::_access(&lStack_78,puVar13,puVar10);
  _swift_release(puVar13);
  uVar28 = *(undefined8 *)(lVar9 + 0x20);
  uVar29 = *(undefined8 *)(lVar9 + 0x28);
  cVar4 = *(char *)(lVar9 + 0x30);
  _swift_release(lVar9);
  bVar8 = cVar4 == '\0';
  uVar18 = 0;
  if (bVar8) {
    uVar18 = uVar29;
  }
  uVar29 = 0;
  if (bVar8) {
    uVar29 = uVar28;
  }
  puVar13 = &DAT_10070e380;
  _swift_allocObject(&DAT_10070e380,0x19,7);
  uVar28 = uStack_b8;
  *(undefined8 *)(puVar13 + 0x10) = uStack_b8;
  puVar13[0x18] = (byte)uStack_c0._4_4_ & 1;
  pcVar11 = (class_t *)&DAT_100766050;
  FUN_1000025c4();
  pcVar12 = pcVar11;
  _objc_allocWithZone();
  puVar3 = (undefined8 *)((long)&pcVar12->isa + DAT_10075e978);
  uVar27 = 0;
  puVar3[1] = 0;
  *puVar3 = 0;
  puVar3[3] = 0;
  puVar3[2] = 0;
  puVar1 = (undefined8 *)((long)&pcVar12->isa + DAT_10075e980);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar2 = (undefined8 *)((long)&pcVar12->isa + DAT_10075e970);
  *puVar2 = FUN_1000f1dc4;
  puVar2[1] = puVar13;
  *puVar1 = uVar29;
  puVar1[1] = uVar18;
  if (IVar24 == 0) {
    _swift_retain(uVar28);
    _swift_retain(puVar13);
  }
  else {
    _swift_retain(uVar28);
    _swift_retain(puVar13);
    _objc_msgSend(IVar24,"visibleFrame");
    *puVar3 = uVar27;
    puVar3[1] = param_2;
    puVar3[2] = param_3;
    puVar3[3] = param_4;
  }
  oStack_88.receiver = (ID)pcVar12;
  oStack_88.super_class = pcVar11;
  IVar24 = _objc_msgSendSuper2(&oStack_88,"initWithContentRect:styleMask:backing:defer:",0,0,0,0,
                               0x8003,2,1);
  _swift_release(puVar13);
  puVar3 = (undefined8 *)(IVar24 + _TtC9NotchNook12BetterWindow::whileClosing);
  uVar18 = *puVar3;
  uVar28 = puVar3[1];
  *puVar3 = FUN_1000f1dd0;
  puVar3[1] = unaff_x20;
  _swift_retain(unaff_x20);
  FUN_100009ecc(uVar18,uVar28);
  puVar13 = &_OBJC_CLASS___NSToolbar;
  _objc_allocWithZone();
  self = _objc_msgSend((ID)puVar13,"init");
  _objc_msgSend(self,"setShowsBaselineSeparator:",0);
  _objc_msgSend(IVar24,"setTitlebarAppearsTransparent:",1);
  _objc_msgSend(IVar24,"setTitleVisibility:",1);
  _objc_msgSend(IVar24,"setToolbarStyle:",3);
  IVar14 = _objc_msgSend(IVar24,"styleMask");
  _objc_msgSend(IVar24,"setStyleMask:",IVar14 | 1);
  _objc_msgSend(IVar24,"setToolbar:",self);
  _objc_msgSend(IVar24,"setOpaque:",0);
  this = (NSColor *)0x0;
  FUN_10000f128(0,&DAT_100760040,&PTR__OBJC_CLASS___NSColor_100746918);
  if (DAT_100759d40 != -1) {
    _swift_once(&DAT_100759d40,FUN_1001baae8);
  }
  puVar13 = puStack_a0;
  puVar15 = puStack_a0;
  FUN_100009074(puStack_a0,&DAT_100782d70);
  CVar6.unknown = CStack_b0.unknown;
  (**(code **)(lStack_a8 + 0x10))(CStack_b0.unknown,puVar15,puVar13);
  CVar16 = SwiftUI::Color::init(CVar6);
  pNVar17 = (extension_SwiftUI)::__C::NSColor::__allocating_init(this,CVar16);
  _objc_msgSend(IVar24,"setBackgroundColor:",pNVar17);
  puVar13 = &_OBJC_CLASS___NSWindowController;
  _objc_allocWithZone();
  IVar24 = _objc_msgSend((ID)puVar13,"initWithWindow:",IVar24);
  *(ID *)(unaff_x20 + 0x48) = IVar24;
  *(undefined1 *)(unaff_x20 + 0x38) = 1;
  if (*(ID *)PTR__NSApp_1006fdf58 == 0) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(1,0x1000edb1c);
    (*pcVar7)();
  }
  _objc_msgSend(*(ID *)PTR__NSApp_1006fdf58,"setActivationPolicy:",0);
  lVar9 = *(long *)(unaff_x20 + 0x40);
  puVar13 = &DAT_10061c508;
  _swift_getKeyPath(&DAT_10061c508);
  lStack_78 = lVar9;
  _swift_retain(lVar9);
  Observation::ObservationRegistrar::_access(&lStack_78,puVar13,puVar10);
  _swift_release(puVar13);
  bVar5 = *(byte *)(lVar9 + 0x30);
  _swift_release(lVar9);
  if ((bVar5 & 1) == 0) {
    FUN_1000f114c();
  }
  return 0;
}

