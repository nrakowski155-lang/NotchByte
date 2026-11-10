// rea decompile_all
// name: FUN_1001547d0
// address: 0x1001547d0
// body: available
// range: 0x1001547d0-0x100154d1f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001547d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  byte bVar1;
  undefined8 uVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  Alignment AVar7;
  UnitPoint UVar8;
  undefined8 *puVar9;
  _StringGuts _Var10;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long lVar11;
  byte *unaff_x20;
  _StringGuts _Var12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  ulong uVar17;
  _StringGuts _Var18;
  UnitPoint UVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uStack_100;
  undefined1 auStack_f8 [8];
  undefined8 uStack_f0;
  undefined1 auStack_e8 [8];
  undefined8 auStack_e0 [2];
  long alStack_d0 [4];
  ulong uStack_a9;
  long local_a0 [2];
  ulong uStack_89;
  
  puVar4 = &DAT_1007644c0;
  alStack_d0[1] = param_1;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  UVar8.unknown = (undefined *)((long)alStack_d0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  puVar4 = &DAT_1007644c8;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  UVar19.unknown = UVar8.unknown + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_100769868;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar15 = (long)UVar19.unknown - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar5 = &DAT_100769870;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar13 = lVar15 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar6 = &DAT_100769878;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar14 = lVar13 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  AVar7.unknown = unaff_x20;
  FUN_100154d20(UVar8.unknown);
  AVar7 = SwiftUI::Alignment::get_center(AVar7);
  *(undefined **)(lVar14 + -0x10) = AVar7.unknown;
  *(undefined8 *)(lVar14 + -8) = param_5;
  *(undefined1 *)(lVar14 + -0x18) = 1;
  *(undefined8 *)(lVar14 + -0x20) = 0;
  *(undefined1 *)(lVar14 + -0x28) = 1;
  *(undefined8 *)(lVar14 + -0x30) = 0;
  FUN_1000c22f0(UVar19.unknown,0,1,0,1,0x7ff0000000000000,0,0,1);
  FUN_100009a38(UVar8.unknown,&DAT_1007644c0);
  bVar1 = *unaff_x20;
  if ((bVar1 & 1) == 0) {
    SwiftUI::UnitPoint::get_topLeading(UVar8);
  }
  else {
    SwiftUI::UnitPoint::get_topTrailing(UVar8);
  }
  uVar20 = *(undefined8 *)(unaff_x20 + 8);
  uVar21 = *(undefined8 *)(unaff_x20 + 0x10);
  FUN_100009848(UVar19.unknown,lVar15,&DAT_1007644c8);
  puVar9 = (undefined8 *)(lVar15 + *(int *)(puVar4 + 0x24));
  *puVar9 = uVar20;
  puVar9[1] = uVar21;
  puVar9[2] = param_2;
  puVar9[3] = param_3;
  FUN_100009a38(UVar19.unknown,&DAT_1007644c8);
  if ((bVar1 & 1) == 0) {
    UVar8 = SwiftUI::UnitPoint::get_leading(UVar19);
  }
  else {
    UVar8 = SwiftUI::UnitPoint::get_trailing(UVar19);
  }
  FUN_100099338();
  FUN_100009848(lVar15,lVar13,&DAT_100769868);
  *(undefined **)(lVar13 + *(int *)(puVar5 + 0x24)) = UVar8.unknown;
  FUN_100009a38(lVar15,&DAT_100769868);
  uVar20 = *(undefined8 *)(unaff_x20 + 0x40);
  uVar21 = *(undefined8 *)(unaff_x20 + 0x48);
  uVar16 = *(undefined8 *)(unaff_x20 + 0x50);
  uVar17 = (ulong)*(uint7 *)(unaff_x20 + 0x58);
  bVar1 = unaff_x20[0x5f];
  uVar2 = *(undefined8 *)(unaff_x20 + 0x58);
  FUN_1000110d4(uVar20,uVar21,uVar16,uVar17,bVar1);
  local_a0[0] = CONCAT71(local_a0[0]._1_7_,bVar1);
  FUN_100187038(alStack_d0 + 2,uVar20,uVar21,uVar16,uVar2);
  FUN_1000111f8(uVar20,uVar21,uVar16,uVar17,bVar1);
  local_a0[0] = alStack_d0[2];
  uStack_89 = uStack_a9;
  FUN_100014dc4(local_a0);
  if ((uStack_89 & 0x100) == 0) {
    lVar11 = *(long *)(unaff_x20 + 0x18);
    lVar15 = lVar11;
    _swift_retain();
    FUN_100186a0c();
    _swift_release(lVar11);
    puVar4 = &DAT_100621748;
    _swift_getKeyPath(&DAT_100621748);
    puVar9 = &DAT_10075e690;
    alStack_d0[2] = lVar15;
    FUN_100002a04(&DAT_10075e690,FUN_1000d5128,&TargetProtocolConformanceDescriptor_10061a318);
    Observation::ObservationRegistrar::_access(alStack_d0 + 2,puVar4,puVar9);
    _swift_release(puVar4);
    bVar1 = *(byte *)(lVar15 + _TtC9NotchNook14NotchNookState::_mode);
    _swift_release(lVar15);
    if (bVar1 < 2) {
      if (bVar1 == 0) {
        _Var12.unknown = (undefined *)0xe600000000000000;
        _Var10.unknown = (undefined *)0x6465736f6c63;
        goto LAB_100154ba8;
      }
      bVar3 = true;
      _Var10.unknown = (undefined *)0xe400000000000000;
    }
    else {
      if (bVar1 == 2) {
        _Var12.unknown = (undefined *)0xe400000000000000;
        _Var10.unknown = (undefined *)0x79617274;
      }
      else {
        _Var12.unknown = (undefined *)0xe800000000000000;
        _Var10.unknown = (undefined *)0x676e696767617264;
      }
LAB_100154ba8:
      _Var18.unknown = (undefined *)0x6b6f6f6e;
      bVar3 = Swift::_stringCompareWithSmolCheck(_Var10,_Var12,(_StringComparisonResult)0x6e);
      _swift_bridgeObjectRelease(_Var12.unknown);
      if (bVar3) goto LAB_100154bd8;
      lVar15 = lVar11;
      _swift_retain();
      FUN_100186a0c();
      _swift_release(lVar11);
      puVar4 = &DAT_100621748;
      _swift_getKeyPath(&DAT_100621748);
      alStack_d0[2] = lVar15;
      Observation::ObservationRegistrar::_access
                (_TtC9NotchNook14NotchNookState::__observationRegistrar,alStack_d0 + 2,puVar4,puVar9
                );
      _swift_release(puVar4);
      bVar1 = *(byte *)(lVar15 + _TtC9NotchNook14NotchNookState::_mode);
      _swift_release(lVar15);
      _Var10.unknown = (undefined *)0xe400000000000000;
      if (bVar1 < 2) {
        if (bVar1 == 0) {
          _Var10.unknown = (undefined *)0xe600000000000000;
          _Var18.unknown = (undefined *)0x6465736f6c63;
        }
      }
      else {
        if (bVar1 == 2) {
          bVar3 = true;
          goto LAB_100154cac;
        }
        _Var10.unknown = (undefined *)0xe800000000000000;
        _Var18.unknown = (undefined *)0x676e696767617264;
      }
      bVar3 = Swift::_stringCompareWithSmolCheck(_Var18,_Var10,(_StringComparisonResult)0x74);
    }
LAB_100154cac:
    _swift_bridgeObjectRelease(_Var10.unknown);
  }
  else {
LAB_100154bd8:
    bVar3 = true;
  }
  FUN_100009848(lVar13,lVar14,&DAT_100769870);
  *(bool *)(lVar14 + *(int *)(puVar6 + 0x24)) = bVar3;
  FUN_100009a38(lVar13,&DAT_100769870);
  FUN_100009a74(lVar14,alStack_d0[1],&DAT_100769878);
  return;
}

