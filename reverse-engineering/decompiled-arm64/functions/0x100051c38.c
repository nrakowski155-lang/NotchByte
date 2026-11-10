// rea decompile_all
// name: FUN_100051c38
// address: 0x100051c38
// body: available
// range: 0x100051c38-0x100052413 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

void FUN_100051c38(undefined *param_1,long param_2,undefined8 param_3,long param_4,
                  undefined8 param_5,long param_6,uint param_7,ID param_8,undefined8 param_9,
                  long param_10,undefined8 param_11,long param_12)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  DispatchWorkItemFlags qos;
  undefined1 *puVar5;
  undefined *puVar6;
  long lVar7;
  undefined8 uVar8;
  ID IVar9;
  long lVar10;
  undefined *puVar11;
  undefined8 *puVar12;
  ulong uVar13;
  OS_dispatch_queue *pOVar14;
  void *aBlock;
  DispatchQoS DVar15;
  undefined *puVar16;
  long lVar17;
  long extraout_x8;
  long extraout_x8_00;
  long unaff_x20;
  long lVar18;
  undefined1 auStack_4e0 [8];
  DispatchWorkItemFlags local_4d8;
  long local_4d0;
  undefined *puStack_4c8;
  undefined1 *local_4c0;
  long local_4b8;
  undefined *local_4b0;
  uint local_4a4;
  long local_4a0;
  OS_dispatch_queue *local_498;
  undefined8 local_490;
  long local_488;
  long local_480;
  uint local_474;
  long local_470;
  undefined8 local_468;
  undefined8 local_460;
  undefined8 local_458;
  undefined8 local_450;
  undefined8 local_448;
  ID local_440;
  undefined8 local_438;
  undefined8 local_430;
  undefined *local_428;
  long local_420;
  long local_418;
  undefined *local_410;
  long local_408;
  code *local_400;
  undefined *puStack_3f8;
  code *local_3f0;
  undefined *local_3e8;
  undefined8 local_3e0;
  long lStack_3d8;
  undefined8 local_3d0;
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  OS_dispatch_queue *pOStack_3b8;
  undefined8 local_3b0;
  undefined8 uStack_3a8;
  ID local_3a0;
  undefined8 uStack_398;
  long local_390;
  undefined8 uStack_388;
  long local_380;
  undefined *local_378;
  long lStack_370;
  undefined8 local_368;
  long lStack_360;
  undefined8 local_358;
  long lStack_350;
  undefined8 local_348;
  long lStack_340;
  undefined1 local_338;
  undefined7 uStack_337;
  undefined8 uStack_330;
  undefined8 uStack_328;
  OS_dispatch_queue *local_320;
  undefined8 local_318;
  undefined8 uStack_310;
  ID local_308;
  undefined8 uStack_300;
  long lStack_2f8;
  undefined8 local_2f0;
  long lStack_2e8;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  OS_dispatch_queue *pOStack_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined8 uStack_270;
  byte local_268;
  undefined7 uStack_267;
  undefined8 uStack_260;
  undefined8 local_258;
  OS_dispatch_queue *local_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined *local_1b0;
  long lStack_1a8;
  undefined8 uStack_1a0;
  long lStack_198;
  undefined8 local_190;
  long lStack_188;
  undefined8 uStack_180;
  long lStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  OS_dispatch_queue *pOStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  ID local_140;
  undefined8 uStack_138;
  long local_130;
  undefined8 uStack_128;
  long local_120;
  
  local_480 = param_12;
  local_4a0 = param_11;
  local_418 = param_10;
  local_450 = param_9;
  local_474 = param_7;
  local_440 = param_8;
  local_430 = param_3;
  local_420 = param_5;
  local_4b0 = (undefined *)Dispatch::DispatchWorkItemFlags::typeMetadataAccessor();
  local_4b8 = *(long *)(local_4b0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_4b8 + 0x40));
  local_4c0 = auStack_4e0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puStack_4c8 = (undefined *)Dispatch::DispatchQoS::typeMetadataAccessor();
  local_4d0 = *(long *)(puStack_4c8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_4d0 + 0x40));
  local_4d8.unknown =
       auStack_4e0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0) +
       -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  FUN_1001085d8(&local_2a8);
  local_2e0 = CONCAT71(uStack_267,local_268);
  uStack_2d8 = uStack_260;
  pOStack_2c8 = local_250;
  uStack_2d0 = local_258;
  uStack_2b8 = uStack_240;
  local_2c0 = local_248;
  local_428 = (undefined *)0x0;
  if (param_2 != 0) {
    local_428 = param_1;
  }
  lVar2 = -0x2000000000000000;
  if (param_2 != 0) {
    lVar2 = param_2;
  }
  local_498 = local_250;
  local_490 = uStack_260;
  uStack_1b8 = uStack_2a0;
  local_1c0 = local_2a8;
  local_460 = local_258;
  _swift_bridgeObjectRetain_n(local_258,2);
  local_458 = local_248;
  _swift_bridgeObjectRetain_n(local_248,2);
  local_468 = uStack_240;
  local_488 = lVar2;
  _swift_bridgeObjectRetain(lVar2);
  _swift_bridgeObjectRetain(param_2);
  FUN_1000098b4(&local_1c0);
  uVar1 = 0;
  if (param_4 != 0) {
    uVar1 = local_430;
  }
  lVar2 = -0x2000000000000000;
  if (param_4 != 0) {
    lVar2 = param_4;
  }
  uStack_1c8 = uStack_290;
  local_1d0 = local_298;
  local_430 = uVar1;
  _swift_bridgeObjectRetain(lVar2);
  _swift_bridgeObjectRetain(param_4);
  FUN_1000098b4(&local_1d0);
  local_438 = 0;
  if (param_6 != 0) {
    local_438 = local_420;
  }
  local_420 = -0x2000000000000000;
  if (param_6 != 0) {
    local_420 = param_6;
  }
  uStack_1d8 = uStack_280;
  local_1e0 = local_288;
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRetain(param_6);
  FUN_1000098b4(&local_1e0);
  local_470 = lVar2;
  if (local_440 == 0) {
    puVar11 = &_OBJC_CLASS___NSImage;
    _objc_allocWithZone();
    local_440 = _objc_msgSend((ID)puVar11,"init");
  }
  lVar2 = local_418;
  uVar1 = local_450;
  if (local_418 == 0) {
    local_448 = 0;
    lVar18 = -0x2000000000000000;
  }
  else {
    local_448 = local_450;
    lVar18 = local_418;
  }
  uStack_1e8 = uStack_270;
  local_1f0 = local_278;
  _swift_bridgeObjectRetain(local_418);
  _swift_bridgeObjectRetain(lVar18);
  FUN_1000098b4(&local_1f0);
  lVar3 = local_480;
  local_450 = 0;
  if (local_480 != 0) {
    local_450 = local_4a0;
  }
  local_4a0 = -0x2000000000000000;
  if (local_480 != 0) {
    local_4a0 = local_480;
  }
  uStack_1f8 = uStack_218;
  local_200 = local_220;
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRetain(lVar3);
  FUN_1000098b4(&local_200);
  uStack_300 = 0;
  if (lVar2 != 0) {
    uStack_300 = uVar1;
  }
  lVar3 = -0x2000000000000000;
  if (lVar2 != 0) {
    lVar3 = lVar2;
  }
  local_4a4 = (uint)local_268;
  uStack_208 = uStack_228;
  local_210 = local_230;
  _swift_bridgeObjectRetain(lVar2);
  lVar17 = lVar3;
  FUN_1000da250();
  _swift_bridgeObjectRelease(lVar3);
  _swift_bridgeObjectRetain(lVar17);
  FUN_1000098b4(&local_210);
  puVar11 = &DAT_100614330;
  _swift_getKeyPath(&DAT_100614330);
  puVar12 = &DAT_100760c48;
  FUN_100002a04(&DAT_100760c48,FUN_100050814,&TargetProtocolConformanceDescriptor_100614298);
  Observation::ObservationRegistrar::_access(&stack0xfffffffffffffef0,puVar11,puVar12);
  _swift_release(puVar11);
  uVar4 = *(byte *)(unaff_x20 + 0x10) ^ local_474;
  puVar11 = &DAT_100614308;
  _swift_getKeyPath(&DAT_100614308);
  Observation::ObservationRegistrar::_access(&stack0xfffffffffffffef0,puVar11,puVar12);
  _swift_release(puVar11);
  uVar8 = local_458;
  uVar1 = local_460;
  lVar7 = local_470;
  lVar3 = local_488;
  lVar2 = local_4a0;
  local_378 = local_428;
  lStack_370 = local_488;
  local_368 = local_430;
  lStack_360 = local_470;
  local_358 = local_438;
  lStack_350 = local_420;
  local_348 = local_448;
  local_338 = (undefined1)local_4a4;
  uStack_330 = local_490;
  uStack_328 = local_460;
  local_320 = local_498;
  local_318 = local_458;
  uStack_310 = local_468;
  local_308 = local_440;
  local_2f0 = local_450;
  lStack_2e8 = local_4a0;
  local_120 = local_4a0;
  local_170 = CONCAT71(uStack_337,local_338);
  uStack_168 = local_490;
  pOStack_158 = local_498;
  uStack_160 = local_460;
  lStack_188 = local_420;
  local_190 = local_438;
  uStack_180 = local_448;
  local_140 = local_440;
  uStack_128 = local_450;
  uStack_148 = local_468;
  local_150 = local_458;
  lStack_1a8 = local_488;
  local_1b0 = local_428;
  lStack_198 = local_470;
  uStack_1a0 = local_430;
  local_490 = uStack_300;
  local_480 = lVar18;
  local_418 = lVar17;
  lStack_340 = lVar18;
  lStack_2f8 = lVar17;
  lStack_178 = lVar18;
  uStack_138 = uStack_300;
  local_130 = lVar17;
  FUN_100055600(&stack0xfffffffffffffef0);
  FUN_100055600(&local_378);
  _swift_bridgeObjectRelease(uVar1);
  _swift_bridgeObjectRelease(uVar8);
  uVar13 = 0;
  FUN_100107d8c();
  FUN_100055748(&local_378);
  FUN_100055748(&stack0xfffffffffffffef0);
  if (((uVar4 & 1) == 0) && ((uVar13 & 1) == 0)) {
    _swift_bridgeObjectRelease(lVar3);
    _swift_bridgeObjectRelease(lVar7);
    lVar17 = local_420;
    _swift_bridgeObjectRelease(local_420);
    lVar18 = local_480;
    _swift_bridgeObjectRelease(local_480);
    _swift_bridgeObjectRelease(local_460);
    _swift_bridgeObjectRelease(local_458);
    lVar10 = local_418;
    IVar9 = local_440;
    _swift_bridgeObjectRelease(local_418);
    _swift_bridgeObjectRelease(lVar2);
    puStack_3f8 = (undefined *)lVar7;
    local_3e8 = (undefined *)lVar17;
    lStack_3d8 = lVar18;
    local_3d0 = local_2e0;
    local_3a0 = IVar9;
    local_390 = lVar10;
  }
  else {
    pOVar14 = (OS_dispatch_queue *)0x0;
    FUN_10000f128(0,&DAT_1007636e0,&PTR__OBJC_CLASS___OS_dispatch_queue_1007468c8);
    local_498 = (extension_Dispatch)::__C::OS_dispatch_queue::get_main(pOVar14);
    FUN_100055600(&local_378);
    _swift_retain();
    _swift_bridgeObjectRelease(lVar3);
    _swift_bridgeObjectRelease(lVar7);
    _swift_bridgeObjectRelease(local_420);
    _swift_bridgeObjectRelease(local_480);
    _swift_bridgeObjectRelease(local_460);
    _swift_bridgeObjectRelease(local_458);
    IVar9 = local_440;
    _swift_bridgeObjectRelease(local_418);
    _swift_bridgeObjectRelease(lVar2);
    puVar11 = &DAT_1007073c8;
    _swift_allocObject(&DAT_1007073c8,0xba,7);
    puVar11[0x10] = (byte)uVar13 & 1;
    *(long *)(puVar11 + 0x18) = unaff_x20;
    *(undefined8 *)(puVar11 + 0x88) = uStack_148;
    *(undefined8 *)(puVar11 + 0x80) = local_150;
    *(undefined8 *)(puVar11 + 0x98) = uStack_138;
    *(ID *)(puVar11 + 0x90) = local_140;
    *(undefined8 *)(puVar11 + 0xa8) = uStack_128;
    *(long *)(puVar11 + 0xa0) = local_130;
    *(long *)(puVar11 + 0xb0) = local_120;
    *(long *)(puVar11 + 0x48) = lStack_188;
    *(undefined8 *)(puVar11 + 0x40) = local_190;
    *(long *)(puVar11 + 0x58) = lStack_178;
    *(undefined8 *)(puVar11 + 0x50) = uStack_180;
    *(undefined8 *)(puVar11 + 0x68) = uStack_168;
    *(undefined8 *)(puVar11 + 0x60) = local_170;
    *(OS_dispatch_queue **)(puVar11 + 0x78) = pOStack_158;
    *(undefined8 *)(puVar11 + 0x70) = uStack_160;
    *(long *)(puVar11 + 0x28) = lStack_1a8;
    *(undefined **)(puVar11 + 0x20) = local_1b0;
    *(long *)(puVar11 + 0x38) = lStack_198;
    *(undefined8 *)(puVar11 + 0x30) = uStack_1a0;
    puVar11[0xb8] = (byte)uVar4 & 1;
    puVar11[0xb9] = (byte)local_474 & 1;
    local_3f0 = FUN_100055d88;
    local_410 = PTR___NSConcreteStackBlock_1006fe2c8;
    local_408 = 0x42000000;
    local_400 = thunk_FUN_1001ac5c0;
    puStack_3f8 = &DAT_1007073e0;
    local_3e8 = puVar11;
    aBlock = __Block_copy(&local_410);
    DVar15.unknown = local_3e8;
    _swift_release();
    qos.unknown = local_4d8.unknown;
    Dispatch::DispatchQoS::get_unspecified(DVar15);
    local_410 = PTR___swiftEmptyArrayStorage_1007028e8;
    puVar12 = &DAT_10075eec8;
    FUN_100002a04(&DAT_10075eec8,PTR_typeMetadataAccessor_100702c88,
                  PTR_Dispatch__Dispatch__DispatchWorkItemFlags_>Swift__SetAlgebra_100702c98);
    puVar11 = &DAT_1007636f0;
    FUN_1000025c4(&DAT_1007636f0);
    puVar16 = puVar11;
    FUN_10001a5ec();
    puVar6 = local_4b0;
    puVar5 = local_4c0;
    Swift::SetAlgebra::_init(local_4c0,&local_410,puVar11,puVar16,local_4b0,puVar12);
    (extension_Dispatch)::__C::OS_dispatch_queue::_async((DispatchQoS)0x0,qos);
    __Block_release(aBlock);
    (**(code **)(local_4b8 + 8))(puVar5,puVar6);
    (**(code **)(local_4d0 + 8))(qos.unknown,puStack_4c8);
    puStack_3f8 = (undefined *)local_470;
    local_3e8 = (undefined *)local_420;
    lStack_3d8 = local_480;
    local_3d0 = local_2e0;
    local_3a0 = IVar9;
    local_390 = local_418;
  }
  local_380 = lVar2;
  local_408 = lVar3;
  local_410 = local_428;
  local_400 = (code *)local_430;
  local_3f0 = (code *)local_438;
  local_3e0 = local_448;
  uStack_3c8 = uStack_2d8;
  uStack_3c0 = uStack_2d0;
  pOStack_3b8 = pOStack_2c8;
  local_3b0 = local_2c0;
  uStack_3a8 = uStack_2b8;
  uStack_398 = local_490;
  uStack_388 = local_450;
  FUN_100055748(&local_410);
  return;
}

