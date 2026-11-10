// rea decompile_all
// name: FUN_1003e1218
// address: 0x1003e1218
// body: available
// range: 0x1003e1218-0x1003e189b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001003e184c) */
/* WARNING: Removing unreachable block (ram,0x0001003e1814) */
/* WARNING: Removing unreachable block (ram,0x0001003e1878) */
/* WARNING: Type propagation algorithm not settling */

undefined1  [16] FUN_1003e1218(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined *puVar10;
  long lVar11;
  undefined **ppuVar12;
  undefined8 *puVar13;
  undefined *puVar14;
  code *pcVar15;
  undefined *puVar16;
  long extraout_x8;
  long extraout_x12;
  undefined8 extraout_x13;
  long extraout_x14;
  long extraout_x14_00;
  long unaff_x20;
  ulong uVar17;
  long lVar18;
  long lVar19;
  undefined1 auVar20 [16];
  ulong local_430;
  ulong uStack_428;
  long local_420;
  undefined8 local_418;
  long local_410;
  undefined *local_408;
  undefined8 local_400;
  long local_3f8;
  long local_3e8;
  undefined *apuStack_3c0 [8];
  long alStack_380 [3];
  undefined8 uStack_368;
  byte local_360 [8];
  undefined *local_358 [10];
  undefined8 local_308;
  undefined8 local_300;
  undefined *puStack_2f8;
  undefined *local_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  undefined *local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined *puStack_290;
  undefined *local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined8 local_270;
  undefined *puStack_268;
  undefined *local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined *local_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined *puStack_1a8;
  undefined *local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined *local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined *puStack_148;
  undefined *local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined *local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined *local_e8;
  undefined *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined *local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined *local_90;
  undefined *puStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  
  FUN_100344010();
  lVar11 = param_1;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar19 = (long)&local_430 + (-extraout_x12 - (extraout_x14 + 0xfU & 0xfffffffffffffff0));
  local_3e8 = *(long *)(param_1 + 0x10);
  if (local_3e8 != 0) {
    uStack_428 = (ulong)*(byte *)(extraout_x8 + 0x50);
    local_430 = ~uStack_428;
    lVar18 = lVar11 + (uStack_428 + 0x20 & (uStack_428 ^ 0xffffffffffffffff));
    local_3f8 = *(long *)(extraout_x8 + 0x48);
    local_420 = extraout_x14_00;
    local_418 = extraout_x13;
    local_410 = lVar11;
    _swift_bridgeObjectRetain();
    while( true ) {
      local_3e8 = local_3e8 + -1;
      FUN_100341950(lVar18,lVar19);
      puVar14 = *(undefined **)(lVar19 + 0x70);
      uVar4 = *(undefined8 *)(lVar19 + 0x78);
      uVar1 = *(undefined8 *)(lVar19 + 0x80);
      uVar5 = *(undefined8 *)(lVar19 + 0x88);
      uVar2 = *(undefined8 *)(lVar19 + 0x90);
      uVar6 = *(undefined8 *)(lVar19 + 0x98);
      puStack_268 = *(undefined **)(lVar19 + 0xa8);
      local_270 = *(undefined8 *)(lVar19 + 0xa0);
      uStack_258 = *(undefined8 *)(lVar19 + 0xb8);
      local_260 = *(undefined **)(lVar19 + 0xb0);
      local_250 = *(undefined8 *)(lVar19 + 0xc0);
      if ((*(byte *)(lVar19 + 200) & 1) == 0) {
        local_98 = 0;
        puVar16 = PTR___swiftEmptyArrayStorage_1007028e8 + 0x20;
        local_90 = PTR___swiftEmptyArrayStorage_1007028e8;
        uStack_78 = 1;
        local_80 = 0;
        local_400 = uVar6;
        local_c8 = puVar14;
        uStack_c0 = uVar4;
        local_b8 = uVar1;
        uStack_b0 = uVar5;
        local_a8 = uVar2;
        uStack_a0 = uVar6;
        puStack_88 = puVar16;
        FUN_100279fb4(&local_c8);
        FUN_1004446dc();
        FUN_100279f8c(&local_c8);
        local_2c8 = puVar14;
        uStack_2c0 = uVar4;
        local_2b8 = uVar1;
        uStack_2b0 = uVar5;
        local_2a8 = uVar2;
        uStack_2a0 = local_400;
        local_298 = 0;
        puStack_290 = PTR___swiftEmptyArrayStorage_1007028e8;
        local_288 = puVar16;
        local_278 = 1;
        uStack_280 = 0;
      }
      else {
        apuStack_3c0[1] = puVar14;
        apuStack_3c0[2] = (undefined *)uVar4;
        apuStack_3c0[3] = (undefined *)uVar1;
        apuStack_3c0[4] = (undefined *)uVar5;
        apuStack_3c0[5] = (undefined *)uVar2;
        apuStack_3c0[6] = (undefined *)uVar6;
        alStack_380[0] = *(undefined8 *)(lVar19 + 0xa8);
        apuStack_3c0[7] = (undefined *)*(undefined8 *)(lVar19 + 0xa0);
        alStack_380[2] = *(undefined8 *)(lVar19 + 0xb8);
        alStack_380[1] = *(undefined8 *)(lVar19 + 0xb0);
        uStack_368 = *(undefined8 *)(lVar19 + 0xc0);
        local_360[0] = *(byte *)(lVar19 + 200);
        FUN_100279fb4(apuStack_3c0 + 1);
        local_2c8 = puVar14;
        uStack_2c0 = uVar4;
        local_2b8 = uVar1;
        uStack_2b0 = uVar5;
        local_2a8 = uVar2;
        uStack_2a0 = uVar6;
        puStack_290 = puStack_268;
        local_298 = local_270;
        uStack_280 = uStack_258;
        local_288 = local_260;
        local_278 = local_250;
      }
      puVar10 = PTR___swiftEmptyArrayStorage_1007028e8;
      uStack_158 = uStack_2a0;
      local_160 = uVar2;
      puStack_148 = puStack_290;
      uStack_150 = local_298;
      uStack_138 = uStack_280;
      local_140 = local_288;
      uStack_178 = uVar4;
      local_180 = puVar14;
      uStack_168 = uVar5;
      uStack_170 = uVar1;
      puStack_2f8 = *(undefined **)(lVar19 + 0x108);
      local_300 = *(undefined8 *)(lVar19 + 0x100);
      local_130 = local_278;
      puVar16 = *(undefined **)(lVar19 + 0xd0);
      uVar7 = *(undefined8 *)(lVar19 + 0xd8);
      uVar6 = *(undefined8 *)(lVar19 + 0xe0);
      uVar8 = *(undefined8 *)(lVar19 + 0xe8);
      uVar3 = *(undefined8 *)(lVar19 + 0xf0);
      uVar9 = *(undefined8 *)(lVar19 + 0xf8);
      uStack_2e8 = *(undefined8 *)(lVar19 + 0x118);
      local_2f0 = *(undefined **)(lVar19 + 0x110);
      local_2e0 = *(undefined8 *)(lVar19 + 0x120);
      local_2c8 = puVar14;
      uStack_2c0 = uVar4;
      local_2b8 = uVar1;
      uStack_2b0 = uVar5;
      local_2a8 = uVar2;
      if ((*(byte *)(lVar19 + 0x128) & 1) == 0) {
        local_f0 = 0;
        local_e8 = PTR___swiftEmptyArrayStorage_1007028e8;
        puVar14 = PTR___swiftEmptyArrayStorage_1007028e8 + 0x20;
        uStack_d0 = 1;
        local_d8 = 0;
        local_408 = puVar16;
        local_400 = uVar7;
        local_120 = puVar16;
        local_118 = uVar7;
        local_110 = uVar6;
        local_108 = uVar8;
        local_100 = uVar3;
        local_f8 = uVar9;
        local_e0 = puVar14;
        FUN_100279fb4(&local_120);
        FUN_1004446dc();
        FUN_100279f8c(&local_120);
        local_358[0] = local_408;
        local_358[1] = (undefined *)local_400;
        local_358[6] = (undefined *)0x0;
        local_358[7] = puVar10;
        local_308 = 1;
        local_358[9] = (undefined *)0x0;
        local_358[8] = puVar14;
      }
      else {
        apuStack_3c0[1] = puVar16;
        apuStack_3c0[2] = (undefined *)uVar7;
        apuStack_3c0[3] = (undefined *)uVar6;
        apuStack_3c0[4] = (undefined *)uVar8;
        apuStack_3c0[5] = (undefined *)uVar3;
        apuStack_3c0[6] = (undefined *)uVar9;
        alStack_380[0] = *(undefined8 *)(lVar19 + 0x108);
        apuStack_3c0[7] = (undefined *)*(undefined8 *)(lVar19 + 0x100);
        alStack_380[2] = *(undefined8 *)(lVar19 + 0x118);
        alStack_380[1] = *(undefined8 *)(lVar19 + 0x110);
        uStack_368 = *(undefined8 *)(lVar19 + 0x120);
        local_360[0] = *(byte *)(lVar19 + 0x128);
        FUN_100279fb4(apuStack_3c0 + 1);
        local_358[7] = puStack_2f8;
        local_358[6] = (undefined *)local_300;
        local_358[9] = (undefined *)uStack_2e8;
        local_358[8] = local_2f0;
        local_308 = local_2e0;
        local_358[0] = puVar16;
        local_358[1] = (undefined *)uVar7;
      }
      puStack_1a8 = local_358[7];
      uStack_1b0 = local_358[6];
      uStack_198 = local_358[9];
      local_1a0 = local_358[8];
      local_190 = local_308;
      uStack_1d8 = local_358[1];
      local_1e0 = local_358[0];
      ppuVar12 = &local_1e0;
      local_358[2] = (undefined *)uVar6;
      local_358[3] = (undefined *)uVar8;
      local_358[4] = (undefined *)uVar3;
      local_358[5] = (undefined *)uVar9;
      uStack_1d0 = uVar6;
      uStack_1c8 = uVar8;
      local_1c0 = uVar3;
      uStack_1b8 = uVar9;
      FUN_1003e1ae4(ppuVar12,&local_180);
      if (((ulong)ppuVar12 & 1) != 0) {
        FUN_100279f8c(local_358);
        FUN_100279f8c(&local_2c8);
        _swift_bridgeObjectRelease(local_410);
        FUN_10023d79c(lVar19,local_418);
        uVar17 = uStack_428 + 0x10 & local_430;
        puVar14 = &DAT_100736b58;
        _swift_allocObject(&DAT_100736b58,uVar17 + local_420,uStack_428 | 7);
        FUN_10023d79c(local_418,puVar14 + uVar17);
        puVar16 = &DAT_100736b80;
        _swift_allocObject(&DAT_100736b80,0x20,7);
        *(code **)(puVar16 + 0x10) = FUN_1003e1d24;
        *(undefined **)(puVar16 + 0x18) = puVar14;
        pcVar15 = thunk_FUN_100003730;
        goto LAB_1003e17f4;
      }
      uStack_218 = *(undefined8 *)(unaff_x20 + 0x30);
      local_220 = *(undefined8 *)(unaff_x20 + 0x28);
      uStack_208 = *(undefined8 *)(unaff_x20 + 0x40);
      uStack_210 = *(undefined8 *)(unaff_x20 + 0x38);
      uStack_1f8 = *(undefined8 *)(unaff_x20 + 0x50);
      local_200 = *(undefined8 *)(unaff_x20 + 0x48);
      local_1f0 = *(undefined8 *)(unaff_x20 + 0x58);
      uStack_238 = *(undefined8 *)(unaff_x20 + 0x10);
      local_240 = *(undefined8 *)(unaff_x20 + 8);
      uStack_228 = *(undefined8 *)(unaff_x20 + 0x20);
      uStack_230 = *(undefined8 *)(unaff_x20 + 0x18);
      puVar13 = &local_240;
      FUN_1003e1ae4(puVar13,&local_180);
      if (((ulong)puVar13 & 1) != 0) {
        FUN_100279f8c(local_358);
        FUN_100279f8c(&local_2c8);
        _swift_bridgeObjectRelease(local_410);
        FUN_10023d79c(lVar19,local_418);
        uVar17 = uStack_428 + 0x10 & local_430;
        puVar14 = &DAT_100736b08;
        _swift_allocObject(&DAT_100736b08,uVar17 + local_420,uStack_428 | 7);
        FUN_10023d79c(local_418,puVar14 + uVar17);
        puVar16 = &DAT_100736b30;
        _swift_allocObject(&DAT_100736b30,0x20,7);
        *(code **)(puVar16 + 0x10) = FUN_1003e1d18;
        *(undefined **)(puVar16 + 0x18) = puVar14;
        pcVar15 = thunk_FUN_100003730;
        goto LAB_1003e17f4;
      }
      FUN_100279fb4(&local_240);
      ppuVar12 = &local_1e0;
      FUN_1003e1ae4(ppuVar12,&local_240);
      FUN_100279f8c(&local_2c8);
      FUN_100279f8c(&local_240);
      FUN_100279f8c(local_358);
      if (((ulong)ppuVar12 & 1) != 0) {
        _swift_bridgeObjectRelease(local_410);
        FUN_10023d79c(lVar19,local_418);
        uVar17 = uStack_428 + 0x10 & local_430;
        puVar14 = &DAT_100736ab8;
        _swift_allocObject(&DAT_100736ab8,uVar17 + local_420,uStack_428 | 7);
        FUN_10023d79c(local_418,puVar14 + uVar17);
        puVar16 = &DAT_100736ae0;
        _swift_allocObject(&DAT_100736ae0,0x20,7);
        *(code **)(puVar16 + 0x10) = FUN_1003e1d0c;
        *(undefined **)(puVar16 + 0x18) = puVar14;
        pcVar15 = FUN_100003730;
        goto LAB_1003e17f4;
      }
      FUN_10023d864(lVar19);
      if (local_3e8 == 0) break;
      lVar18 = lVar18 + local_3f8;
    }
    _swift_bridgeObjectRelease(local_410);
  }
  pcVar15 = (code *)0x0;
  puVar16 = (undefined *)0x0;
LAB_1003e17f4:
  auVar20._8_8_ = puVar16;
  auVar20._0_8_ = pcVar15;
  return auVar20;
}

