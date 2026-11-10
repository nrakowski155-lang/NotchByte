// rea decompile_all
// name: FUN_100169500
// address: 0x100169500
// body: available
// range: 0x100169500-0x100169a87 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001001698ac */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100169500(undefined8 param_1,undefined8 param_2)

{
  undefined1 uVar1;
  bool bVar2;
  undefined8 *puVar3;
  long lVar4;
  UnitPoint UVar5;
  _StringGuts _Var6;
  void *extraout_x8;
  ulong uVar7;
  long unaff_x20;
  undefined8 uVar8;
  HorizontalAlignment HVar9;
  undefined *puVar10;
  undefined8 uVar11;
  undefined *puVar12;
  undefined *puVar13;
  byte bVar14;
  undefined8 uVar15;
  undefined1 auStack_1928 [1000];
  undefined *local_1540;
  undefined *puStack_1538;
  undefined8 uStack_1530;
  undefined8 uStack_1528;
  undefined *local_1520;
  undefined8 uStack_1518;
  undefined8 uStack_1510;
  undefined8 uStack_1508;
  undefined8 local_1500;
  undefined8 uStack_14f8;
  undefined8 uStack_14f0;
  undefined8 uStack_14e8;
  undefined *local_14e0;
  undefined *puStack_14d8;
  undefined1 local_14d0 [1000];
  undefined8 local_10e8;
  undefined1 local_10e0;
  undefined8 local_10d8;
  undefined8 local_10d0;
  undefined *local_d00;
  undefined *puStack_cf8;
  undefined8 local_cf0;
  undefined8 local_ce8;
  undefined *local_ce0;
  undefined8 uStack_cd8;
  undefined8 uStack_cd0;
  undefined8 local_cc8;
  undefined8 uStack_cc0;
  undefined8 local_cb8;
  undefined8 uStack_cb0;
  undefined8 local_ca8;
  undefined *local_ca0;
  undefined *puStack_c98;
  undefined *local_c90;
  undefined *local_c88;
  undefined8 local_c80;
  undefined8 local_c78;
  undefined *local_c70;
  undefined8 local_c68;
  undefined8 uStack_c60;
  undefined8 local_c58;
  undefined8 uStack_c50;
  undefined8 local_c48;
  undefined8 uStack_c40;
  undefined8 local_c38;
  undefined *local_c30;
  undefined *local_c28;
  undefined1 auStack_c20 [984];
  undefined *local_848;
  ulong local_840;
  undefined8 local_838;
  undefined8 local_830;
  undefined *local_460 [126];
  
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  uVar8 = *(undefined8 *)(unaff_x20 + 0x40);
  uVar11 = *(undefined8 *)(unaff_x20 + 0x48);
  uVar1 = *(undefined1 *)(unaff_x20 + 0x50);
  FUN_100065498(uVar8,uVar11,uVar1);
  FUN_100187dd0(uVar8,uVar11,uVar1);
  uVar15 = param_2;
  FUN_1000654b4(uVar8,uVar11,uVar1);
  FUN_100169a88();
  puVar12 = *(undefined **)(unaff_x20 + 0x68);
  HVar9.unknown = puVar12;
  uVar8 = param_2;
  _swift_retain();
  FUN_100186a0c();
  _swift_release(puVar12);
  puVar10 = &DAT_100622920;
  _swift_getKeyPath(&DAT_100622920);
  puVar3 = &DAT_10075e690;
  local_460[0] = HVar9.unknown;
  FUN_100002a04(&DAT_10075e690,FUN_1000d5128,&TargetProtocolConformanceDescriptor_10061a318);
  Observation::ObservationRegistrar::_access(local_460,puVar10,puVar3);
  _swift_release(puVar10);
  bVar14 = HVar9.unknown[_TtC9NotchNook14NotchNookState::_mode];
  _swift_release();
  if ((*(byte *)(unaff_x20 + 0x38) & 1) == 0) {
    HVar9.unknown = *(undefined **)(unaff_x20 + 0x58);
    uVar1 = *(undefined1 *)(unaff_x20 + 0x60);
    FUN_10000a1a8(HVar9.unknown,uVar1);
    puVar10 = HVar9.unknown;
    FUN_100188830(HVar9.unknown,uVar1);
    FUN_10000a20c(HVar9.unknown,uVar1);
    if (((ulong)puVar10 & 1) == 0) {
      if (bVar14 < 2) {
        if (bVar14 != 0) {
          HVar9.unknown = (undefined *)0xe400000000000000;
          _Var6.unknown = (undefined *)0x6b6f6f6e;
          goto LAB_100169a48;
        }
        HVar9.unknown = (undefined *)0xe600000000000000;
        _swift_bridgeObjectRelease();
      }
      else {
        if (bVar14 == 2) {
          HVar9.unknown = (undefined *)0xe400000000000000;
          _Var6.unknown = (undefined *)0x79617274;
        }
        else {
          HVar9.unknown = (undefined *)0xe800000000000000;
          _Var6.unknown = (undefined *)0x676e696767617264;
        }
LAB_100169a48:
        bVar2 = Swift::_stringCompareWithSmolCheck
                          (_Var6,(_StringGuts)HVar9.unknown,(_StringComparisonResult)0x63);
        _swift_bridgeObjectRelease();
        if (!bVar2) {
          bVar14 = 1;
          goto LAB_100169664;
        }
      }
      bVar14 = *(byte *)(unaff_x20 + 0x39) ^ 1;
      goto LAB_100169664;
    }
  }
  bVar14 = 0;
LAB_100169664:
  FUN_1001691b0();
  if (((ulong)HVar9.unknown & 1) == 0) {
    HVar9 = SwiftUI::HorizontalAlignment::get_center(HVar9);
    local_848 = (undefined *)((ulong)local_848 & 0xffffffffffffff00);
    FUN_100169c78(local_460,bVar14 & 1);
    _memcpy(local_14d0,local_460,0x3d0);
    _memcpy(&local_10e8,local_460,0x3d0);
    FUN_10016ad24(local_14d0);
    FUN_10016b148(&local_10e8);
    _memcpy((void *)((ulong)auStack_c20 | 7),local_14d0,0x3d0);
    local_840 = 0;
    local_838 = CONCAT71(local_838._1_7_,local_848._0_1_);
    local_848 = HVar9.unknown;
    _memcpy((void *)((long)&local_838 + 1),auStack_c20,0x3d7);
    FUN_100003668(&local_848);
    _memcpy(local_460,&local_848,1000);
  }
  else {
    FUN_10016c158(local_460);
    param_2 = uVar8;
  }
  puVar13 = puVar12;
  _swift_retain();
  FUN_100186a0c();
  _swift_release(puVar12);
  puVar10 = &DAT_100622948;
  _swift_getKeyPath(&DAT_100622948);
  local_848 = puVar13;
  Observation::ObservationRegistrar::_access
            (_TtC9NotchNook14NotchNookState::__observationRegistrar,&local_848,puVar10,puVar3);
  _swift_release(puVar10);
  puVar10 = *(undefined **)(puVar13 + _TtC9NotchNook14NotchNookState::__quickPeek);
  _swift_bridgeObjectRetain(puVar10);
  _swift_release(puVar13);
  if (puVar10 == (undefined *)0x0) {
    puVar12 = (undefined *)0x0;
    puVar13 = (undefined *)0x0;
    local_c28 = (undefined *)0x0;
  }
  else {
    puVar12 = &DAT_100622970;
    _swift_getKeyPath();
    puVar13 = &DAT_100622998;
    _swift_getKeyPath();
    local_c90 = (undefined *)((ulong)local_c90 & 0xffffffffffffff00);
    local_14d0[0] = 0;
    if (*(long *)(puVar10 + 0x10) == 0) {
      UVar5.unknown = puVar10;
      _swift_bridgeObjectRetain();
      UVar5 = SwiftUI::UnitPoint::get_topLeading(UVar5);
    }
    else {
      lVar4 = 0;
      FUN_1000d572c();
      uVar7 = (ulong)*(byte *)(*(long *)(lVar4 + -8) + 0x50);
      param_2 = *(undefined8 *)
                 (puVar10 +
                 (uVar7 + 0x20 & (uVar7 ^ 0xffffffffffffffff)) + (long)*(int *)(lVar4 + 0x20));
      uVar15 = *(undefined8 *)
                ((long)(puVar10 +
                       (uVar7 + 0x20 & (uVar7 ^ 0xffffffffffffffff)) + (long)*(int *)(lVar4 + 0x20))
                + 8);
      UVar5.unknown = puVar10;
      _swift_bridgeObjectRetain(puVar10);
    }
    local_848 = (undefined *)0x402e000000000000;
    local_840 = local_840 & 0xffffffffffffff00;
    local_10e8 = 0x402e000000000000;
    local_10e0 = 1;
    local_10d8 = param_2;
    local_10d0 = uVar15;
    local_838 = param_2;
    local_830 = uVar15;
    FUN_1000090c8();
    local_c28 = (undefined *)
                SwiftUI::AnyTransition::_modifier
                          (UVar5.unknown,&local_10e8,&DAT_100706380,UVar5.unknown);
  }
  _memcpy(local_14d0,local_460,1000);
  _memcpy(&local_10e8,local_460,1000);
  _memcpy(auStack_1928,local_460,1000);
  local_cf0 = 0;
  local_ce8 = 0;
  uStack_cc0 = 0;
  local_cc8 = 0;
  uStack_cd0 = 0;
  uStack_cd8 = 0;
  uStack_cb0 = 0;
  local_cb8 = 0;
  local_ca8 = 0;
  uStack_14f8 = 0;
  local_1500 = 0;
  uStack_14e8 = 0;
  uStack_14f0 = 0;
  uStack_1528 = 0;
  uStack_1530 = 0;
  uStack_1518 = 0;
  uStack_1508 = 0;
  uStack_1510 = 0;
  local_1540 = puVar10;
  puStack_1538 = puVar12;
  local_1520 = puVar13;
  local_14e0 = puVar10;
  puStack_14d8 = local_c28;
  local_d00 = puVar10;
  puStack_cf8 = puVar12;
  local_ce0 = puVar13;
  local_ca0 = puVar10;
  puStack_c98 = local_c28;
  _memcpy(extraout_x8,auStack_1928,0x458);
  local_c80 = 0;
  local_c78 = 0;
  uStack_c60 = 0;
  local_c68 = 0;
  uStack_c50 = 0;
  local_c58 = 0;
  uStack_c40 = 0;
  local_c48 = 0;
  local_c38 = 0;
  local_c90 = puVar10;
  local_c88 = puVar12;
  local_c70 = puVar13;
  local_c30 = puVar10;
  FUN_10016bbac(&local_10e8,FUN_10016b620);
  FUN_10016ba88(&local_d00,FUN_10016b9b8);
  FUN_10016ba88(&local_c90,FUN_10016badc);
  _memcpy(&local_848,local_14d0,1000);
  FUN_10016bbac(&local_848,FUN_10016bdbc);
  return;
}

