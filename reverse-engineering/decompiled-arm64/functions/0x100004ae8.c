// rea decompile_all
// name: FUN_100004ae8
// address: 0x100004ae8
// body: available
// range: 0x100004ae8-0x10000512b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100004ae8(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined *param_6)

{
  undefined1 *puVar1;
  _CocoaArrayWrapper _Var2;
  undefined *puVar3;
  undefined *puVar4;
  code *pcVar5;
  long lVar6;
  undefined *puVar7;
  undefined *puVar8;
  HorizontalAlignment HVar9;
  Set SVar10;
  Alignment AVar11;
  long extraout_x8;
  long extraout_x8_00;
  undefined8 *puVar12;
  long extraout_x8_01;
  long lVar13;
  long extraout_x8_02;
  undefined *puVar14;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long lVar15;
  _ArrayBuffer _Var16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  long lVar21;
  ulong uVar22;
  undefined8 uVar23;
  undefined8 uStack_150;
  undefined1 auStack_148 [8];
  undefined8 uStack_140;
  undefined1 auStack_138 [8];
  undefined8 auStack_130 [2];
  ulong local_120 [3];
  undefined *local_108;
  undefined *local_100;
  undefined *local_f8;
  undefined8 *local_f0;
  undefined *local_e8;
  undefined *local_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  undefined8 *local_c0;
  undefined *local_b8;
  undefined1 auStack_b0 [24];
  ulong local_98;
  undefined *local_90;
  
  local_c0 = param_1;
  local_b8 = (undefined *)Foundation::URL::typeMetadataAccessor();
  lVar15 = *(long *)(local_b8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar15 + 0x40));
  lVar17 = (long)local_120 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar14 = &DAT_10075e590;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar14 + -8) + 0x40));
  puVar12 = (undefined8 *)(lVar17 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  puVar14 = &DAT_10075e598;
  local_f0 = puVar12;
  FUN_1000025c4();
  local_100 = puVar14;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar14 + -8) + 0x40));
  lVar13 = (long)puVar12 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar14 = &DAT_10075e5a0;
  local_d8 = lVar13;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar14 + -8) + 0x40));
  lVar13 = lVar13 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  local_c8 = lVar13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = lVar13 - extraout_x12;
  lVar6 = 0;
  local_d0 = lVar13;
  FUN_1000084cc();
  lVar19 = *(long *)(lVar6 + -8);
  lVar21 = *(long *)(lVar19 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar14 = (undefined *)(lVar13 - (lVar21 + 0xfU & 0xfffffffffffffff0));
  local_108 = puVar14;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  _Var16.unknown = puVar14 + -extraout_x12_00;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar6 = (long)_Var16.unknown - extraout_x12_01;
  FUN_100009368(param_6,lVar6,FUN_1000084cc);
  uVar20 = (ulong)*(byte *)(lVar19 + 0x50);
  uVar18 = uVar20 + 0x10 & (uVar20 ^ 0xffffffffffffffff);
  puVar14 = &DAT_100703ef8;
  _swift_allocObject(&DAT_100703ef8,uVar18 + lVar21,uVar20 | 7);
  FUN_1000093b0(lVar6,puVar14 + uVar18);
  FUN_100009368(param_6,_Var16.unknown,FUN_1000084cc);
  puVar7 = &DAT_100703f20;
  local_120[0] = uVar20;
  local_120[2] = lVar21;
  _swift_allocObject(&DAT_100703f20,uVar18 + lVar21,uVar20 | 7);
  local_120[1] = uVar18;
  FUN_1000093b0(_Var16.unknown,puVar7 + uVar18);
  local_e8 = param_6;
  FUN_100003f3c();
  if ((ulong)_Var16.unknown >> 0x3e == 0) {
    uVar18 = *(ulong *)(((ulong)_Var16.unknown & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var2.unknown = _Var16.unknown & 0xffffffffffffff8;
    if ((long)_Var16.unknown < 0) {
      _Var2.unknown = _Var16.unknown;
    }
    uVar18 = Swift::_CocoaArrayWrapper::get_endIndex(_Var2);
  }
  local_f8 = puVar7;
  local_e0 = puVar14;
  if (uVar18 == 0) {
    _swift_bridgeObjectRelease();
    puVar14 = PTR___swiftEmptyArrayStorage_1007028e8;
  }
  else {
    local_90 = PTR___swiftEmptyArrayStorage_1007028e8;
    FUN_1001b44ac(0,uVar18 & ((long)uVar18 >> 0x3f ^ 0xffffffffffffffffU),0);
    if ((long)uVar18 < 0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1,0x10000512c);
      (*pcVar5)();
    }
    uVar20 = 0;
    puVar14 = local_90;
    do {
      if (((ulong)_Var16.unknown & 0xc000000000000001) == 0) {
        uVar22 = *(ulong *)(_Var16.unknown + uVar20 * 8 + 0x20);
        _swift_retain(uVar22);
      }
      else {
        uVar22 = uVar20;
        Swift::_ArrayBuffer::__getElementSlowPath(uVar20,_Var16);
      }
      puVar7 = &DAT_100611348;
      _swift_getKeyPath(&DAT_100611348);
      puVar8 = &DAT_10075e310;
      local_98 = uVar22;
      FUN_100002a04(&DAT_10075e310,FUN_1000de66c,&TargetProtocolConformanceDescriptor_10061b1b8);
      Observation::ObservationRegistrar::_access(&local_98,puVar7,puVar8);
      _swift_release(puVar7);
      lVar13 = _TtC9NotchNook8TrayFile::_url;
      _swift_beginAccess(uVar22 + _TtC9NotchNook8TrayFile::_url,auStack_b0,0,0);
      puVar7 = local_b8;
      (**(code **)(lVar15 + 0x10))(lVar17,uVar22 + lVar13,local_b8);
      _swift_release(uVar22);
      uVar22 = *(ulong *)(puVar14 + 0x10);
      local_90 = puVar14;
      if (*(ulong *)(puVar14 + 0x18) >> 1 <= uVar22) {
        FUN_1001b44ac(1 < *(ulong *)(puVar14 + 0x18),uVar22 + 1,1);
        puVar7 = local_b8;
      }
      puVar14 = local_90;
      uVar20 = uVar20 + 1;
      *(ulong *)(local_90 + 0x10) = uVar22 + 1;
      (**(code **)(lVar15 + 0x20))
                (local_90 +
                 *(long *)(lVar15 + 0x48) * uVar22 +
                 ((ulong)*(byte *)(lVar15 + 0x50) + 0x20 &
                 ((ulong)*(byte *)(lVar15 + 0x50) ^ 0xffffffffffffffff)),lVar17,puVar7);
    } while (uVar18 != uVar20);
    _swift_bridgeObjectRelease(_Var16.unknown);
  }
  puVar12 = local_c0;
  lVar15 = local_c8;
  SVar10.unknown = local_e8;
  HVar9.unknown = local_108;
  FUN_100009368(local_e8,local_108,FUN_1000084cc);
  uVar18 = local_120[1];
  puVar7 = &DAT_100703f48;
  _swift_allocObject(&DAT_100703f48,local_120[1] + local_120[2],local_120[0] | 7);
  FUN_1000093b0(HVar9.unknown,puVar7 + uVar18);
  HVar9 = SwiftUI::HorizontalAlignment::get_center(HVar9);
  AVar11.unknown = (undefined *)local_f0;
  *local_f0 = HVar9.unknown;
  *(undefined8 *)((long)AVar11.unknown + 8) = 0;
  *(undefined1 *)((long)AVar11.unknown + 0x10) = 1;
  puVar8 = &DAT_10075e5a8;
  FUN_1000025c4();
  FUN_1000055e0((long)AVar11.unknown + (long)*(int *)(puVar8 + 0x2c));
  SVar10 = SwiftUI::Edge::Set::get_all(SVar10);
  uVar23 = 0x4018000000000000;
  SwiftUI::EdgeInsets::init((CGFloat)SVar10.unknown);
  lVar13 = local_d8;
  puVar8 = &DAT_10075e590;
  FUN_100009848(AVar11.unknown,local_d8,&DAT_10075e590);
  puVar1 = (undefined1 *)(lVar13 + *(int *)(local_100 + 0x24));
  *puVar1 = (char)SVar10.unknown;
  *(undefined8 *)(puVar1 + 8) = uVar23;
  *(undefined8 *)(puVar1 + 0x10) = param_3;
  *(undefined8 *)(puVar1 + 0x18) = param_4;
  *(undefined8 *)(puVar1 + 0x20) = param_5;
  puVar1[0x28] = 0;
  FUN_100009a38();
  AVar11 = SwiftUI::Alignment::get_top(AVar11);
  *(undefined **)(lVar6 + -0x10) = AVar11.unknown;
  *(undefined **)(lVar6 + -8) = puVar8;
  *(undefined1 *)(lVar6 + -0x18) = 0;
  *(undefined8 *)(lVar6 + -0x20) = 0x7ff0000000000000;
  *(undefined1 *)(lVar6 + -0x28) = 1;
  *(undefined8 *)(lVar6 + -0x30) = 0;
  lVar6 = local_d0;
  FUN_1000bf770(local_d0,0,1,0,1,0,1,0,1);
  FUN_100009a38(lVar13,&DAT_10075e598);
  FUN_100009848(lVar6,lVar15,&DAT_10075e5a0);
  puVar4 = local_e0;
  puVar3 = local_f8;
  *puVar12 = FUN_100009750;
  puVar12[1] = local_e0;
  puVar12[2] = FUN_10000976c;
  puVar12[3] = local_f8;
  puVar12[4] = puVar14;
  puVar12[5] = FUN_1000097c4;
  puVar12[6] = puVar7;
  puVar8 = &DAT_10075e5b0;
  FUN_1000025c4();
  FUN_100009848(lVar15,(long)puVar12 + (long)*(int *)(puVar8 + 0x30),&DAT_10075e5a0);
  _swift_retain(puVar4);
  _swift_retain(puVar3);
  _swift_bridgeObjectRetain(puVar14);
  _swift_retain(puVar7);
  FUN_100009a38(lVar6,&DAT_10075e5a0);
  FUN_100009a38(lVar15,&DAT_10075e5a0);
  _swift_release(puVar7);
  _swift_bridgeObjectRelease(puVar14);
  _swift_release(puVar3);
  _swift_release(puVar4);
  return;
}

