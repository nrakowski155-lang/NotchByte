// rea decompile_all
// name: FUN_10015f47c
// address: 0x10015f47c
// body: available
// range: 0x10015f47c-0x10015f993 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010015f87c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10015f47c(long *param_1,long *param_2)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 uVar3;
  bool bVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  _StringGuts _Var8;
  UnitPoint UVar9;
  UnitPoint UVar10;
  _StringGuts _Var11;
  long lVar12;
  long lVar13;
  _StringGuts _Var14;
  long lVar15;
  double dVar16;
  double dVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  double dVar21;
  double dVar22;
  undefined8 local_308;
  undefined1 local_300;
  double local_2f8;
  undefined8 uStack_2f0;
  long local_2e8;
  long lStack_2e0;
  long local_2d8;
  long lStack_2d0;
  long local_2c8;
  long lStack_2c0;
  long local_2b8;
  long lStack_2b0;
  long local_2a8;
  long lStack_2a0;
  long local_298;
  long lStack_290;
  long local_288;
  long lStack_280;
  long local_278;
  long lStack_270;
  long local_268;
  long lStack_260;
  long local_258;
  long local_250;
  ulong uStack_248;
  double local_240;
  long lStack_238;
  long local_230;
  long lStack_228;
  long lStack_220;
  long lStack_218;
  long local_210;
  long lStack_208;
  long lStack_200;
  long lStack_1f8;
  long local_1f0;
  long lStack_1e8;
  long lStack_1e0;
  long lStack_1d8;
  long local_1d0;
  long lStack_1c8;
  long local_1c0;
  double local_1b8;
  double local_1b0;
  double dStack_1a8;
  long lStack_1a0;
  double local_198;
  undefined1 local_190;
  undefined7 uStack_18f;
  long lStack_188;
  long lStack_180;
  undefined *local_178;
  long local_170;
  long lStack_168;
  long lStack_160;
  long lStack_158;
  long local_150;
  long lStack_148;
  long lStack_140;
  long lStack_138;
  long local_130;
  long lStack_128;
  long lStack_120;
  long lStack_118;
  long local_110;
  long lStack_108;
  long lStack_100;
  long lStack_f8;
  long local_f0;
  long lStack_e8;
  long lStack_e0;
  double dStack_d8;
  double local_d0;
  double dStack_c8;
  long lStack_c0;
  double dStack_b8;
  long local_b0;
  long lStack_a8;
  long lStack_a0;
  undefined *puStack_98;
  
  lVar12 = param_2[1];
  lVar19 = lVar12;
  _swift_retain();
  FUN_100186a0c();
  _swift_release(lVar12);
  puVar5 = &DAT_100622118;
  _swift_getKeyPath(&DAT_100622118);
  puVar6 = &DAT_10075e690;
  local_170 = lVar19;
  FUN_100002a04(&DAT_10075e690,FUN_1000d5128,&TargetProtocolConformanceDescriptor_10061a318);
  Observation::ObservationRegistrar::_access(&local_170,puVar5);
  _swift_release(puVar5);
  bVar2 = *(byte *)(lVar19 + _TtC9NotchNook14NotchNookState::_mode);
  _swift_release(lVar19);
  if (bVar2 < 2) {
    if (bVar2 != 0) {
      _Var11.unknown = (undefined *)0xe400000000000000;
      _Var8.unknown = (undefined *)0x6b6f6f6e;
      goto LAB_10015f590;
    }
    uVar7 = 0xe600000000000000;
LAB_10015f928:
    _swift_bridgeObjectRelease(uVar7);
  }
  else {
    if (bVar2 == 2) {
      _Var11.unknown = (undefined *)0xe400000000000000;
      _Var8.unknown = (undefined *)0x79617274;
    }
    else {
      _Var11.unknown = (undefined *)0xe800000000000000;
      _Var8.unknown = (undefined *)0x676e696767617264;
    }
LAB_10015f590:
    _Var14.unknown = (undefined *)0x6465736f6c63;
    bVar4 = Swift::_stringCompareWithSmolCheck(_Var8,_Var11,(_StringComparisonResult)0x63);
    _swift_bridgeObjectRelease(_Var11.unknown);
    if (!bVar4) {
      lVar19 = lVar12;
      _swift_retain();
      FUN_100186a0c();
      _swift_release(lVar12);
      puVar5 = &DAT_100622118;
      _swift_getKeyPath(&DAT_100622118);
      local_250 = lVar19;
      Observation::ObservationRegistrar::_access
                (_TtC9NotchNook14NotchNookState::__observationRegistrar,&local_250,puVar5,puVar6);
      _swift_release(puVar5);
      bVar2 = *(byte *)(lVar19 + _TtC9NotchNook14NotchNookState::_mode);
      _swift_release(lVar19);
      if (bVar2 < 2) {
        if (bVar2 == 0) {
          _Var8.unknown = (undefined *)0xe600000000000000;
        }
        else {
          _Var8.unknown = (undefined *)0xe400000000000000;
          _Var14.unknown = (undefined *)0x6b6f6f6e;
        }
      }
      else {
        if (bVar2 != 2) {
          uVar7 = 0xe800000000000000;
          goto LAB_10015f928;
        }
        _Var8.unknown = (undefined *)0xe400000000000000;
        _Var14.unknown = (undefined *)0x79617274;
      }
      bVar4 = Swift::_stringCompareWithSmolCheck(_Var14,_Var8,(_StringComparisonResult)0x64);
      _swift_bridgeObjectRelease(_Var8.unknown);
      if (!bVar4) {
        lVar19 = lVar12;
        _swift_retain();
        FUN_100186a0c();
        _swift_release(lVar12);
        puVar5 = &DAT_100622140;
        _swift_getKeyPath(&DAT_100622140);
        local_250 = lVar19;
        Observation::ObservationRegistrar::_access
                  (_TtC9NotchNook14NotchNookState::__observationRegistrar,&local_250,puVar5,puVar6);
        _swift_release(puVar5);
        uVar3 = *(undefined1 *)(lVar19 + _TtC9NotchNook14NotchNookState::_locked);
        _swift_release(lVar19);
        lVar13 = *param_2;
        lVar15 = param_2[3];
        uVar1 = (undefined1)param_2[4];
        puVar5 = &DAT_1007140c0;
        _swift_allocObject(&DAT_1007140c0,0x31,7);
        lVar19 = *param_2;
        lVar20 = param_2[3];
        lVar18 = param_2[2];
        *(long *)(puVar5 + 0x18) = param_2[1];
        *(long *)(puVar5 + 0x10) = lVar19;
        *(long *)(puVar5 + 0x28) = lVar20;
        *(long *)(puVar5 + 0x20) = lVar18;
        puVar5[0x30] = (char)param_2[4];
        FUN_10000a1a8(lVar15,uVar1);
        _swift_retain(lVar12);
        FUN_10000a1a8(lVar15,uVar1);
        _swift_retain(lVar13);
        lVar19 = lVar15;
        FUN_100188830(lVar15,uVar1);
        FUN_10000a20c(lVar15,uVar1);
        FUN_10004b61c(&local_2e8,uVar3,FUN_10015fe00,puVar5,(uint)lVar19 & 1);
        UVar10.unknown = &DAT_100622168;
        UVar9.unknown = UVar10.unknown;
        _swift_getKeyPath();
        puVar6 = &DAT_10075e688;
        local_250 = lVar13;
        FUN_100002a04(&DAT_10075e688,FUN_1001105b4,&TargetProtocolConformanceDescriptor_10061daa4);
        Observation::ObservationRegistrar::_access(&local_250,UVar9.unknown,puVar6);
        _swift_release();
        dVar16 = *(double *)(lVar13 + 0x70);
        lVar19 = 0x3ff0000000000000;
        dVar21 = 1.0 - dVar16;
        SwiftUI::UnitPoint::get_topLeading(UVar9);
        _swift_getKeyPath();
        local_250 = lVar13;
        Observation::ObservationRegistrar::_access(&local_250,UVar10.unknown,puVar6);
        _swift_release();
        dVar17 = *(double *)(lVar13 + 0x70);
        uVar7 = 0x4059000000000000;
        dVar22 = dVar17 * 100.0;
        UVar10 = SwiftUI::UnitPoint::get_topLeading(UVar10);
        local_250 = 0x403e000000000000;
        uStack_248 = uStack_248 & 0xffffffffffffff00;
        local_308 = 0x403e000000000000;
        local_300 = 1;
        local_2f8 = dVar17;
        uStack_2f0 = uVar7;
        local_240 = dVar17;
        lStack_238 = uVar7;
        FUN_1000090c8();
        local_178 = (undefined *)
                    SwiftUI::AnyTransition::_modifier
                              (UVar10.unknown,&local_308,&DAT_100706380,UVar10.unknown);
        lStack_1e8 = lStack_280;
        local_1f0 = local_288;
        lStack_1d8 = lStack_270;
        lStack_1e0 = local_278;
        lStack_1c8 = lStack_260;
        local_1d0 = local_268;
        local_1c0 = local_258;
        lStack_228 = lStack_2c0;
        local_230 = local_2c8;
        lStack_218 = lStack_2b0;
        lStack_220 = local_2b8;
        lStack_208 = lStack_2a0;
        local_210 = local_2a8;
        lStack_1f8 = lStack_290;
        lStack_200 = local_298;
        uStack_248 = lStack_2e0;
        local_250 = local_2e8;
        lStack_238 = lStack_2d0;
        local_240 = (double)local_2d8;
        local_190 = 0;
        lStack_180 = 0x4038000000000000;
        lStack_188 = 0x4030000000000000;
        local_1b8 = dVar21;
        local_1b0 = dVar21;
        dStack_1a8 = dVar16;
        lStack_1a0 = lVar19;
        local_198 = dVar22;
        FUN_100003668(&local_250);
        dStack_c8 = dStack_1a8;
        local_d0 = local_1b0;
        dStack_b8 = local_198;
        lStack_c0 = lStack_1a0;
        local_b0 = CONCAT71(uStack_18f,local_190);
        lStack_a8 = lStack_188;
        puStack_98 = local_178;
        lStack_a0 = lStack_180;
        lStack_108 = lStack_1e8;
        local_110 = local_1f0;
        lStack_f8 = lStack_1d8;
        lStack_100 = lStack_1e0;
        lStack_e8 = lStack_1c8;
        local_f0 = local_1d0;
        dStack_d8 = local_1b8;
        lStack_e0 = local_1c0;
        lStack_148 = lStack_228;
        local_150 = local_230;
        lStack_138 = lStack_218;
        lStack_140 = lStack_220;
        lStack_128 = lStack_208;
        local_130 = local_210;
        lStack_118 = lStack_1f8;
        lStack_120 = lStack_200;
        lStack_168 = uStack_248;
        local_170 = local_250;
        lStack_158 = lStack_238;
        lStack_160 = (long)local_240;
        goto LAB_10015f934;
      }
    }
  }
  FUN_10015fe10(&local_170);
LAB_10015f934:
  param_1[0x15] = (long)dStack_c8;
  param_1[0x14] = (long)local_d0;
  param_1[0x17] = (long)dStack_b8;
  param_1[0x16] = lStack_c0;
  param_1[0x19] = lStack_a8;
  param_1[0x18] = local_b0;
  param_1[0x1b] = (long)puStack_98;
  param_1[0x1a] = lStack_a0;
  param_1[0xd] = lStack_108;
  param_1[0xc] = local_110;
  param_1[0xf] = lStack_f8;
  param_1[0xe] = lStack_100;
  param_1[0x11] = lStack_e8;
  param_1[0x10] = local_f0;
  param_1[0x13] = (long)dStack_d8;
  param_1[0x12] = lStack_e0;
  param_1[5] = lStack_148;
  param_1[4] = local_150;
  param_1[7] = lStack_138;
  param_1[6] = lStack_140;
  param_1[9] = lStack_128;
  param_1[8] = local_130;
  param_1[0xb] = lStack_118;
  param_1[10] = lStack_120;
  param_1[1] = lStack_168;
  *param_1 = local_170;
  param_1[3] = lStack_158;
  param_1[2] = lStack_160;
  return;
}

