// rea decompile_all
// name: FUN_100176620
// address: 0x100176620
// body: available
// range: 0x100176620-0x100176e1b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_100176620(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  char cVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  long lVar9;
  ColorResource CVar10;
  undefined8 *puVar11;
  ColorResource CVar12;
  NSColor *pNVar13;
  NSColor *nsColor;
  Color CVar14;
  undefined *puVar15;
  Set SVar16;
  Animation AVar17;
  long lVar18;
  long extraout_x8;
  long lVar19;
  long extraout_x8_00;
  Alignment AVar20;
  long extraout_x8_01;
  long extraout_x8_02;
  long lVar21;
  long extraout_x8_03;
  long extraout_x8_04;
  byte *unaff_x20;
  ColorResource resource;
  char *pcVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uStack_1c0;
  undefined1 auStack_1b8 [8];
  undefined8 uStack_1b0;
  byte abStack_1a8 [8];
  undefined8 auStack_1a0 [2];
  char acStack_190 [8];
  char *local_188;
  uint local_17c;
  undefined8 local_128;
  long local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  
  puVar5 = &DAT_10076a648;
  FUN_1000025c4();
  lVar18 = *(long *)(puVar5 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar18 + 0x40));
  SVar16.unknown = acStack_190 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar6 = &DAT_10076a650;
  FUN_1000025c4();
  lVar19 = *(long *)(puVar6 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar19 + 0x40));
  AVar20.unknown = SVar16.unknown + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar7 = &DAT_1007644e0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  puVar8 = &DAT_1007644e8;
  local_188 = AVar20.unknown + -(extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar21 = (long)(AVar20.unknown + -(extraout_x8_01 + 0xfU & 0xfffffffffffffff0)) -
           (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  lVar9 = 0;
  FUN_10014eb74();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar9 + -8) + 0x40));
  pcVar22 = (char *)(lVar21 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0));
  CVar10 = DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  lVar9 = *(long *)(CVar10.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  resource.unknown = pcVar22 + -(extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  if (DAT_100759b18 != -1) {
    _swift_once(&DAT_100759b18,FUN_10004ec04);
  }
  lVar3 = DAT_100782aa0;
  local_17c = (uint)*unaff_x20;
  if (local_17c == 2) {
    puVar8 = &DAT_100622cf8;
    _swift_getKeyPath(&DAT_100622cf8);
    local_120 = lVar3;
    puVar11 = &DAT_100760c48;
    FUN_100002a04(&DAT_100760c48,FUN_100050814,&TargetProtocolConformanceDescriptor_100614298);
    _swift_retain(lVar3);
    Observation::ObservationRegistrar::_access(&local_120,puVar8,puVar11);
    _swift_release(puVar8);
    local_17c = (uint)*(byte *)(lVar3 + 0x10);
  }
  else {
    _swift_retain(DAT_100782aa0);
  }
  if (DAT_100759be0 != -1) {
    _swift_once(&DAT_100759be0,FUN_100118e90);
  }
  lVar4 = DAT_100782be8;
  puVar8 = &DAT_100622d20;
  _swift_getKeyPath(&DAT_100622d20);
  local_120 = lVar4;
  puVar11 = &DAT_100767c38;
  FUN_100002a04(&DAT_100767c38,FUN_1001190b0,&TargetProtocolConformanceDescriptor_10061e928);
  _swift_retain(lVar4);
  Observation::ObservationRegistrar::_access(&local_120,puVar8,puVar11);
  _swift_release(puVar8);
  uVar24 = *(undefined8 *)(lVar4 + 0x10);
  _swift_release(lVar4);
  puVar8 = &DAT_100622d48;
  _swift_getKeyPath(&DAT_100622d48);
  local_120 = lVar3;
  puVar11 = &DAT_100760c48;
  FUN_100002a04(&DAT_100760c48,FUN_100050814,&TargetProtocolConformanceDescriptor_100614298);
  Observation::ObservationRegistrar::_access(&local_120,puVar8,puVar11);
  _swift_release(puVar8);
  uStack_b8 = *(undefined8 *)(lVar3 + 0x80);
  local_c0 = *(undefined8 *)(lVar3 + 0x78);
  uStack_a8 = *(undefined8 *)(lVar3 + 0x90);
  local_b0 = *(undefined8 *)(lVar3 + 0x88);
  uStack_98 = *(undefined8 *)(lVar3 + 0xa0);
  local_a0 = *(undefined8 *)(lVar3 + 0x98);
  local_90 = *(undefined8 *)(lVar3 + 0xa8);
  uStack_f8 = *(undefined8 *)(lVar3 + 0x40);
  local_100 = *(undefined8 *)(lVar3 + 0x38);
  uStack_e8 = *(undefined8 *)(lVar3 + 0x50);
  uStack_f0 = *(undefined8 *)(lVar3 + 0x48);
  uStack_d8 = *(undefined8 *)(lVar3 + 0x60);
  local_e0 = *(undefined8 *)(lVar3 + 0x58);
  uStack_c8 = *(undefined8 *)(lVar3 + 0x70);
  uStack_d0 = *(undefined8 *)(lVar3 + 0x68);
  uStack_118 = *(undefined8 *)(lVar3 + 0x20);
  local_120 = *(long *)(lVar3 + 0x18);
  uStack_108 = *(undefined8 *)(lVar3 + 0x30);
  uVar23 = *(undefined8 *)(lVar3 + 0x28);
  pNVar13 = (NSColor *)&local_120;
  local_110 = uVar23;
  FUN_100055600();
  FUN_10003694c();
  if (pNVar13 == (NSColor *)0x0) {
    FUN_10004bce4();
    if (DAT_100759d38 != -1) {
      _swift_once(&DAT_100759d38,FUN_1001baa4c);
    }
    CVar12 = CVar10;
    FUN_100009074(CVar10.unknown,&DAT_100782d58);
    (**(code **)(lVar9 + 0x10))(resource.unknown,CVar12.unknown,CVar10.unknown);
    (extension_AppKit)::__C::NSColor::__allocating_init(pNVar13,resource);
    nsColor = (NSColor *)&local_120;
    FUN_100055748();
  }
  else {
    nsColor = (NSColor *)&local_120;
    FUN_100055748();
  }
  FUN_1001a8a80(0x3fd0000000000000);
  if (nsColor == (NSColor *)0x0) {
    pNVar13 = (NSColor *)0x0;
    FUN_10004bce4();
    if (DAT_100759d38 != -1) {
      _swift_once(&DAT_100759d38,FUN_1001baa4c);
    }
    CVar12 = CVar10;
    FUN_100009074(CVar10.unknown,&DAT_100782d58);
    (**(code **)(lVar9 + 0x10))(resource.unknown,CVar12.unknown,CVar10.unknown);
    nsColor = (extension_AppKit)::__C::NSColor::__allocating_init(pNVar13,resource);
  }
  FUN_10017655c();
  FUN_100187294(pcVar22);
  cVar1 = *pcVar22;
  FUN_100014e90(pcVar22,FUN_10014eb74);
  if (cVar1 == '\x01') {
    CVar14 = SwiftUI::Color::init(nsColor);
  }
  else {
    if (DAT_100759d38 != -1) {
      _swift_once(&DAT_100759d38,FUN_1001baa4c);
    }
    CVar12 = CVar10;
    FUN_100009074(CVar10.unknown,&DAT_100782d58);
    (**(code **)(lVar9 + 0x10))(resource.unknown,CVar12.unknown,CVar10.unknown);
    CVar14 = SwiftUI::Color::init(resource);
  }
  puVar8 = CVar14.unknown;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  *(byte **)(resource.unknown + -0x20) = unaff_x20;
  resource.unknown[-0x18] = (byte)local_17c & 1;
  *(undefined8 *)(resource.unknown + -0x10) = uVar24;
  *(undefined **)(resource.unknown + -8) = puVar8;
  _swift_retain(lVar3);
  FUN_1000025c4(&DAT_10076a658);
  FUN_1001782b0();
  SwiftUI::Button::_init();
  local_128 = 0x3feb333333333333;
  puVar8 = &DAT_10076a6a8;
  FUN_100009b40(&DAT_10076a6a8,&DAT_10076a648,
                PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
  puVar15 = puVar8;
  FUN_1000096e8();
  (extension_SwiftUI)::SwiftUI::View::_buttonStyle
            (AVar20.unknown,&local_128,puVar5,&DAT_100716658,puVar8,puVar15);
  (**(code **)(lVar18 + 8))(SVar16.unknown,puVar5);
  SVar16 = SwiftUI::Edge::Set::get_leading(SVar16);
  uVar24 = 0x3ff0000000000000;
  SwiftUI::EdgeInsets::init((CGFloat)SVar16.unknown);
  AVar17.unknown = local_188;
  (**(code **)(lVar19 + 0x10))(local_188,AVar20.unknown,puVar6);
  pcVar22 = AVar17.unknown + *(int *)(puVar7 + 0x24);
  *pcVar22 = (char)SVar16.unknown;
  *(undefined8 *)(pcVar22 + 8) = uVar24;
  *(undefined8 *)(pcVar22 + 0x10) = uVar23;
  *(undefined8 *)(pcVar22 + 0x18) = param_4;
  *(undefined8 *)(pcVar22 + 0x20) = param_5;
  pcVar22[0x28] = '\0';
  (**(code **)(lVar19 + 8))();
  AVar20 = SwiftUI::Alignment::get_center(AVar20);
  *(undefined **)(resource.unknown + -0x10) = AVar20.unknown;
  *(undefined **)(resource.unknown + -8) = puVar6;
  resource.unknown[-0x18] = 1;
  *(undefined8 *)(resource.unknown + -0x20) = 0;
  resource.unknown[-0x28] = 1;
  *(undefined8 *)(resource.unknown + -0x30) = 0;
  FUN_1000c26d8(lVar21,0,1,0,1,0x7ff0000000000000,0,0,1);
  FUN_100009a38(AVar17.unknown,&DAT_1007644e0);
  AVar17 = SwiftUI::Animation::spring(0.5,1.0,0.0,AVar17);
  _swift_release(CVar14.unknown);
  _swift_release(lVar3);
  FUN_1001784d0(lVar21,param_1);
  puVar5 = &DAT_10076a6b0;
  FUN_1000025c4();
  iVar2 = *(int *)(puVar5 + 0x24);
  *(undefined8 *)(param_1 + iVar2) = AVar17.unknown;
  ((undefined8 *)(param_1 + iVar2))[1] = nsColor;
  FUN_100009a38(lVar21,&DAT_1007644e8);
  return;
}

