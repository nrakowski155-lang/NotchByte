// rea decompile_all
// name: FUN_100422954
// address: 0x100422954
// body: available
// range: 0x100422954-0x1004232ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001004230b4) */
/* WARNING: Removing unreachable block (ram,0x0001004230cc) */
/* WARNING: Removing unreachable block (ram,0x000100422de4) */
/* WARNING: Removing unreachable block (ram,0x000100422dec) */
/* WARNING: Removing unreachable block (ram,0x000100423140) */
/* WARNING: Removing unreachable block (ram,0x000100422b1c) */

void FUN_100422954(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  _StringGuts _Var8;
  char *pcVar9;
  void *pvVar10;
  long extraout_x8;
  long unaff_x21;
  undefined8 uVar11;
  ulong uVar12;
  undefined8 uVar13;
  String SVar14;
  String SVar15;
  undefined1 auStack_6b0 [8];
  undefined8 *local_6a8;
  undefined8 *local_6a0;
  undefined8 *local_698;
  undefined8 local_668;
  undefined8 *puStack_660;
  undefined8 local_658;
  undefined8 uStack_650;
  undefined8 local_648;
  undefined8 uStack_640;
  undefined8 local_638;
  undefined8 uStack_630;
  undefined8 local_628;
  undefined8 uStack_620;
  undefined8 local_618;
  undefined8 uStack_610;
  undefined8 local_608;
  undefined8 uStack_600;
  undefined8 local_5f8;
  undefined8 uStack_5f0;
  long local_5e8;
  undefined8 local_5e0;
  undefined8 uStack_5d8;
  undefined8 local_5d0;
  undefined8 local_5c8;
  undefined8 uStack_5c0;
  undefined8 uStack_5b8;
  undefined8 uStack_5b0;
  undefined8 local_5a8;
  undefined8 uStack_5a0;
  undefined8 uStack_598;
  undefined8 uStack_590;
  long local_588;
  undefined8 local_580;
  undefined8 uStack_578;
  undefined8 local_570;
  undefined8 local_568;
  undefined8 uStack_560;
  undefined8 uStack_558;
  undefined8 uStack_550;
  undefined8 local_548;
  undefined8 uStack_540;
  undefined8 uStack_538;
  undefined8 uStack_530;
  long local_528;
  undefined8 local_520;
  undefined8 uStack_518;
  undefined8 local_510;
  undefined8 local_508;
  undefined8 uStack_500;
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  undefined8 local_4e8;
  undefined8 uStack_4e0;
  undefined8 uStack_4d8;
  undefined8 uStack_4d0;
  undefined8 local_4c8;
  undefined8 uStack_4c0;
  undefined8 uStack_4b8;
  undefined8 uStack_4b0;
  undefined8 local_4a8;
  undefined8 uStack_4a0;
  undefined8 uStack_498;
  undefined8 uStack_490;
  undefined8 local_488;
  undefined8 uStack_480;
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined8 local_468;
  undefined1 uStack_460;
  undefined7 uStack_45f;
  undefined1 uStack_458;
  undefined8 uStack_457;
  undefined8 local_448;
  undefined8 uStack_440;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined8 local_428;
  undefined8 uStack_420;
  undefined8 uStack_418;
  undefined8 uStack_410;
  long local_408;
  undefined8 local_400;
  undefined8 uStack_3f8;
  undefined8 local_3f0;
  undefined8 local_3e8;
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  undefined8 local_3c8;
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  long local_3a8;
  undefined8 local_3a0;
  undefined8 uStack_398;
  undefined8 local_390;
  undefined1 auStack_388 [104];
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 local_300;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  long local_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  long local_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  long local_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  long local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  long local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  lVar3 = 0;
  FUN_10034cc84();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  _Var8.unknown = (undefined *)0x0;
  pcVar9 = (char *)0x2;
  pvVar10 = (void *)0x0;
  puVar4 = param_2;
  FUN_1003bd368();
  if (unaff_x21 != 0) {
    return;
  }
  if ((undefined8 *)0x2 < puVar4) {
    local_668 = 0;
    puStack_660 = (undefined8 *)0xe000000000000000;
    Swift::_StringGuts::grow(0x18,_Var8);
    _swift_bridgeObjectRelease(puStack_660);
    local_668 = 0xd000000000000016;
    puStack_660 = (undefined8 *)0x80000001005c1e60;
    SVar14 = Swift::CustomStringConvertible::get_description();
    SVar15.bridgeObject = pvVar10;
    SVar15.str = pcVar9;
    Swift::String::append(SVar14,SVar15);
    _swift_bridgeObjectRelease(SVar14.bridgeObject);
    puVar4 = puStack_660;
    uVar11 = local_668;
    FUN_100457cbc(local_668,puStack_660,0xd000000000000019,0x80000001005c1e80,0x72);
    _swift_bridgeObjectRelease();
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,puVar4,0,0);
    *puVar4 = uVar11;
    _swift_willThrow();
    return;
  }
  puVar7 = puVar4;
  FUN_10043af28();
  uVar11 = *puVar7;
  uVar12 = (ulong)*(byte *)(puVar7 + 1);
  FUN_10042f644(&local_628);
  if (local_5e8 == 0) {
    puVar4 = (undefined8 *)0xd00000000000003c;
    FUN_100457cbc(0xd00000000000003c,0x80000001005aa2d0,0xd000000000000013,0x80000001005aa230,0x407)
    ;
    puVar7 = puVar4;
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,puVar7,0,0);
    *puVar7 = puVar4;
    _swift_willThrow();
    return;
  }
  uStack_108 = uStack_620;
  local_110 = local_628;
  uStack_f8 = uStack_610;
  uStack_100 = local_618;
  uStack_e8 = uStack_600;
  local_f0 = local_608;
  uStack_d8 = uStack_5f0;
  uStack_e0 = local_5f8;
  local_d0 = local_5e8;
  uStack_c0 = uStack_5d8;
  local_c8 = local_5e0;
  local_b8 = local_5d0;
  puVar5 = &local_110;
  FUN_1004253f0();
  _swift_unknownObjectRetain();
  puVar7 = &local_628;
  FUN_100266ef4();
  FUN_10043af40();
  FUN_1003cbcc8(&local_668,param_2,*puVar7,*(undefined1 *)(puVar7 + 1));
  uStack_a8 = puStack_660;
  local_b0 = local_668;
  uStack_98 = uStack_650;
  uStack_a0 = local_658;
  uStack_88 = uStack_640;
  local_90 = local_648;
  uStack_78 = uStack_630;
  uStack_80 = local_638;
  uVar13 = *puVar7;
  uVar2 = *(undefined1 *)(puVar7 + 1);
  FUN_10042f644(&local_5c8);
  if (local_588 == 0) {
    puVar4 = (undefined8 *)0xd00000000000003c;
    FUN_100457cbc(0xd00000000000003c,0x80000001005be730,0xd000000000000013,0x80000001005aa230,0x407)
    ;
    puVar7 = puVar4;
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,puVar7,0,0);
    *puVar7 = puVar4;
    _swift_willThrow();
LAB_100422e64:
    FUN_10026ac50(&local_b0);
    _swift_unknownObjectRelease(puVar5);
  }
  else {
    uStack_168 = uStack_5c0;
    local_170 = local_5c8;
    uStack_158 = uStack_5b0;
    local_160 = uStack_5b8;
    uStack_148 = uStack_5a0;
    local_150 = local_5a8;
    uStack_138 = uStack_590;
    local_140 = uStack_598;
    uStack_120 = uStack_578;
    local_128 = local_580;
    local_130 = local_588;
    local_118 = local_570;
    puVar6 = &local_170;
    FUN_100374f38(puVar6,uVar13,uVar2);
    uVar13 = *puVar7;
    local_6a0 = (undefined8 *)CONCAT44(local_6a0._4_4_,(uint)*(byte *)(puVar7 + 1));
    local_698 = puVar6;
    FUN_10042f644(&local_568);
    if (local_528 == 0) {
      puVar7 = (undefined8 *)0xd000000000000033;
      FUN_100457cbc(0xd000000000000033,0x80000001005c1e20,0xd000000000000013,0x80000001005aa230,
                    0x407);
      puVar4 = puVar7;
      FUN_1003333f4();
      _swift_allocError(&DAT_10073b0e8,puVar4,0,0);
      *puVar4 = puVar7;
      _swift_willThrow();
    }
    else {
      uStack_1c8 = uStack_560;
      local_1d0 = local_568;
      uStack_1b8 = uStack_550;
      local_1c0 = uStack_558;
      uStack_1a8 = uStack_540;
      local_1b0 = local_548;
      uStack_198 = uStack_530;
      local_1a0 = uStack_538;
      uStack_180 = uStack_518;
      local_188 = local_520;
      local_190 = local_528;
      local_178 = local_510;
      FUN_100428700(&local_508,&local_1d0,uVar13,(ulong)local_6a0 & 0xffffffff);
      uVar13 = *puVar7;
      uVar2 = *(undefined1 *)(puVar7 + 1);
      FUN_10042f644(&local_448);
      if (local_408 != 0) {
        uStack_228 = uStack_440;
        local_230 = local_448;
        uStack_218 = uStack_430;
        local_220 = uStack_438;
        uStack_208 = uStack_420;
        local_210 = local_428;
        uStack_1f8 = uStack_410;
        local_200 = uStack_418;
        uStack_1e0 = uStack_3f8;
        local_1e8 = local_400;
        local_1f0 = local_408;
        local_1d8 = local_3f0;
        puVar6 = &local_230;
        FUN_100374f38(puVar6,uVar13,uVar2);
        uVar13 = *puVar7;
        uVar2 = *(undefined1 *)(puVar7 + 1);
        local_6a0 = puVar6;
        FUN_10042f644(&local_3e8);
        if (local_3a8 != 0) {
          uStack_288 = uStack_3e0;
          local_290 = local_3e8;
          uStack_278 = uStack_3d0;
          local_280 = uStack_3d8;
          uStack_268 = uStack_3c0;
          local_270 = local_3c8;
          uStack_258 = uStack_3b0;
          local_260 = uStack_3b8;
          uStack_240 = uStack_398;
          local_248 = local_3a0;
          local_250 = local_3a8;
          local_238 = local_390;
          FUN_100421950(auStack_388,&local_290,uVar13,uVar2);
          FUN_1003d1914(&local_320,param_2,1,2);
          FUN_1003d1914(&local_2f8,param_2,2,2);
          FUN_1004220e8(param_2,3,2);
          puVar7 = puVar5;
          FUN_10041fffc();
          _swift_unknownObjectRetain(puVar5);
          FUN_10026ac84(&local_b0);
          FUN_1003d6fc8(&local_2d0,&local_b0);
          FUN_1003c5428(auStack_388);
          FUN_100349d24(auStack_6b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),auStack_388);
          local_6a8 = (undefined8 *)PTR___swiftEmptyArrayStorage_1007028e8;
          if (param_2 != (undefined8 *)0x0) {
            local_6a8 = param_2;
          }
          FUN_10033e714();
          lVar3 = 0;
          FUN_1004220ac();
          puVar6 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar3 + 0x2c));
          puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar3 + 0x30));
          *param_1 = puVar4;
          param_1[1] = puVar7;
          param_1[2] = uVar11;
          param_1[3] = uVar12;
          param_1[4] = pvVar10;
          param_1[6] = uStack_2c8;
          param_1[5] = local_2d0;
          param_1[8] = uStack_2b8;
          param_1[7] = uStack_2c0;
          param_1[10] = uStack_2a8;
          param_1[9] = local_2b0;
          param_1[0xc] = uStack_298;
          param_1[0xb] = local_2a0;
          param_1[0xd] = local_698;
          param_1[0x13] = uStack_4e0;
          param_1[0x12] = local_4e8;
          param_1[0x15] = uStack_4d0;
          param_1[0x14] = uStack_4d8;
          param_1[0xf] = uStack_500;
          param_1[0xe] = local_508;
          param_1[0x11] = uStack_4f0;
          param_1[0x10] = uStack_4f8;
          param_1[0x1b] = uStack_4a0;
          param_1[0x1a] = local_4a8;
          param_1[0x1d] = uStack_490;
          param_1[0x1c] = uStack_498;
          param_1[0x17] = uStack_4c0;
          param_1[0x16] = local_4c8;
          param_1[0x19] = uStack_4b0;
          param_1[0x18] = uStack_4b8;
          *(undefined8 *)((long)param_1 + 0x121) = uStack_457;
          *(ulong *)((long)param_1 + 0x119) = CONCAT17(uStack_458,uStack_45f);
          param_1[0x21] = uStack_470;
          param_1[0x20] = uStack_478;
          param_1[0x23] = CONCAT71(uStack_45f,uStack_460);
          param_1[0x22] = local_468;
          param_1[0x1f] = uStack_480;
          param_1[0x1e] = local_488;
          param_1[0x26] = local_6a0;
          FUN_100014e4c(auStack_6b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),
                        (long)param_1 + (long)*(int *)(lVar3 + 0x28),FUN_10034cc84);
          _swift_unknownObjectRelease(puVar5);
          FUN_10026ac50(&local_b0);
          FUN_100268060(auStack_388);
          puVar6[1] = uStack_318;
          *puVar6 = local_320;
          puVar6[3] = uStack_308;
          puVar6[2] = uStack_310;
          puVar6[4] = local_300;
          puVar1[1] = uStack_2f0;
          *puVar1 = local_2f8;
          puVar1[3] = uStack_2e0;
          puVar1[2] = uStack_2e8;
          puVar1[4] = local_2d8;
          *(undefined8 **)((long)param_1 + (long)*(int *)(lVar3 + 0x34)) = local_6a8;
          return;
        }
        puVar7 = (undefined8 *)0xd00000000000003f;
        FUN_100457cbc(0xd00000000000003f,0x80000001005be770,0xd000000000000013,0x80000001005aa230,
                      0x407);
        puVar4 = puVar7;
        FUN_1003333f4();
        _swift_allocError(&DAT_10073b0e8,puVar4,0,0);
        *puVar4 = puVar7;
        _swift_willThrow();
        _swift_bridgeObjectRelease(local_6a0);
        FUN_100425c80(&local_508,FUN_100343ffc);
        _swift_bridgeObjectRelease(local_698);
        goto LAB_100422e64;
      }
      puVar4 = (undefined8 *)0xd00000000000003c;
      FUN_100457cbc(0xd00000000000003c,0x80000001005be730,0xd000000000000013,0x80000001005aa230,
                    0x407);
      puVar7 = puVar4;
      FUN_1003333f4();
      _swift_allocError(&DAT_10073b0e8,puVar7,0,0);
      *puVar7 = puVar4;
      _swift_willThrow();
      FUN_100425c80(&local_508,FUN_100343ffc);
    }
    _swift_bridgeObjectRelease(local_698);
    FUN_10026ac50(&local_b0);
    _swift_unknownObjectRelease(puVar5);
  }
  return;
}

