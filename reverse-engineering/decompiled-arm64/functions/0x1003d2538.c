// rea decompile_all
// name: FUN_1003d2538
// address: 0x1003d2538
// body: available
// range: 0x1003d2538-0x1003d29c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1003d2538(undefined8 *param_1,long *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 **ppuVar3;
  undefined8 *puVar4;
  long unaff_x21;
  long lVar5;
  undefined8 *puVar6;
  undefined1 auStack_2d0 [16];
  undefined8 **local_2c0;
  undefined8 *local_2b0;
  undefined8 *puStack_2a8;
  undefined1 auStack_2a0 [16];
  undefined8 *local_290;
  undefined8 *puStack_288;
  long local_280;
  long lStack_278;
  undefined1 auStack_270 [16];
  long *local_260;
  undefined8 *local_250;
  undefined8 *puStack_248;
  undefined8 *puStack_240;
  undefined8 *puStack_238;
  long local_230;
  long lStack_228;
  long lStack_220;
  long lStack_218;
  undefined8 *local_210;
  undefined8 *puStack_208;
  undefined8 *local_200;
  undefined8 *puStack_1f8;
  long local_1f0;
  long lStack_1e8;
  long lStack_1e0;
  long lStack_1d8;
  long local_1d0;
  long lStack_1c8;
  long local_1c0;
  long lStack_1b8;
  long local_1b0;
  long lStack_1a8;
  long lStack_1a0;
  long lStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 *local_150;
  long local_148;
  long lStack_140;
  long local_138;
  long lStack_130;
  long local_128;
  long lStack_120;
  long local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 *local_90;
  undefined8 *puStack_88;
  undefined8 *puStack_80;
  undefined8 *puStack_78;
  long local_70;
  long lStack_68;
  long lStack_60;
  long lStack_58;
  
  puVar2 = param_1;
  FUN_10043af28();
  local_1d0 = 1;
  local_260 = &local_1d0;
  FUN_10033af88(*puVar2,*(undefined1 *)(puVar2 + 1),0,param_1,FUN_1003d43a0,auStack_270);
  lVar5 = param_2[10];
  lVar1 = param_2[0xb];
  puStack_2a8 = (undefined8 *)param_2[9];
  puVar4 = (undefined8 *)param_2[8];
  puVar2 = puVar4;
  local_2b0 = puVar4;
  _swift_unknownObjectRetain();
  FUN_10043af10();
  puStack_288 = puStack_2a8;
  local_290 = local_2b0;
  local_280 = lVar5;
  lStack_278 = lVar1;
  FUN_10033af88(*puVar2,*(undefined1 *)(puVar2 + 1),0,param_1,FUN_1003547f4,auStack_2a0);
  _swift_unknownObjectRelease(puVar4);
  puStack_88 = (undefined8 *)param_2[1];
  local_90 = (undefined8 *)*param_2;
  puStack_78 = (undefined8 *)param_2[3];
  puStack_80 = (undefined8 *)param_2[2];
  lStack_68 = param_2[5];
  local_70 = param_2[4];
  lStack_58 = param_2[7];
  lStack_60 = param_2[6];
  if (local_90 != (undefined8 *)0x0) {
    lStack_140 = param_2[2];
    local_148 = param_2[1];
    lStack_130 = param_2[4];
    local_138 = param_2[3];
    lStack_120 = param_2[6];
    local_128 = param_2[5];
    local_118 = param_2[7];
    lStack_1c8 = param_2[1];
    local_1d0 = *param_2;
    lStack_1b8 = param_2[3];
    local_1c0 = param_2[2];
    lStack_1a8 = param_2[5];
    local_1b0 = param_2[4];
    lStack_198 = param_2[7];
    lStack_1a0 = param_2[6];
    local_150 = local_90;
    FUN_10013e810(&local_90,FUN_100348af0);
    FUN_10026ac84(&local_1d0);
    if (DAT_100772e40 != -1) {
      _swift_once(&DAT_100772e40,FUN_10041bdf8);
    }
    uStack_c8 = uRam0000000100784010;
    local_d0 = _DAT_100784008;
    uStack_b8 = uRam0000000100784020;
    uStack_c0 = _DAT_100784018;
    uStack_a8 = uRam0000000100784030;
    local_b0 = _DAT_100784028;
    uStack_98 = uRam0000000100784040;
    uStack_a0 = _DAT_100784038;
    FUN_10026ac84(&local_d0);
    puVar2 = &local_d0;
    FUN_100354188(puVar2,&local_150);
    FUN_10026ac50(&local_d0);
    ppuVar3 = &local_90;
    FUN_10013e810(ppuVar3,FUN_100348ac4);
    if (((ulong)puVar2 & 1) == 0) {
      puStack_208 = puStack_88;
      local_210 = local_90;
      puStack_1f8 = puStack_78;
      local_200 = puStack_80;
      lStack_1e8 = lStack_68;
      local_1f0 = local_70;
      lStack_1d8 = lStack_58;
      lStack_1e0 = lStack_60;
      FUN_10026ac84(&local_210);
      if (DAT_100772e48 != -1) {
        _swift_once(&DAT_100772e48,FUN_10041bf5c);
      }
      uStack_108 = uRam0000000100784050;
      local_110 = _DAT_100784048;
      uStack_f8 = uRam0000000100784060;
      uStack_100 = _DAT_100784058;
      uStack_e8 = uRam0000000100784070;
      local_f0 = _DAT_100784068;
      uStack_d8 = uRam0000000100784080;
      uStack_e0 = _DAT_100784078;
      FUN_10026ac84(&local_110);
      puVar2 = &local_110;
      FUN_100354188(puVar2,&local_150);
      FUN_10026ac50(&local_110);
      ppuVar3 = &local_90;
      FUN_10013e810(ppuVar3,FUN_100348ac4);
      if (((ulong)puVar2 & 1) == 0) {
        puStack_248 = puStack_88;
        local_250 = local_90;
        puStack_238 = puStack_78;
        puStack_240 = puStack_80;
        lStack_228 = lStack_68;
        local_230 = local_70;
        lStack_218 = lStack_58;
        lStack_220 = lStack_60;
        FUN_10026ac84(&local_250);
        if (DAT_100772e50 != -1) {
          _swift_once(&DAT_100772e50,FUN_10041c0c0);
        }
        uStack_188 = uRam0000000100784090;
        local_190 = _DAT_100784088;
        uStack_178 = uRam00000001007840a0;
        uStack_180 = _DAT_100784098;
        uStack_168 = uRam00000001007840b0;
        local_170 = _DAT_1007840a8;
        uStack_158 = uRam00000001007840c0;
        uStack_160 = _DAT_1007840b8;
        FUN_10026ac84(&local_190);
        puVar2 = &local_190;
        FUN_100354188(puVar2,&local_150);
        FUN_10026ac50(&local_190);
        ppuVar3 = &local_90;
        FUN_10013e810(ppuVar3,FUN_100348ac4);
        if (((ulong)puVar2 & 1) == 0) {
          puVar4 = (undefined8 *)0xd000000000000015;
          FUN_100457cbc(0xd000000000000015,0x80000001005c0330,0xd000000000000019,0x80000001005c0350,
                        0x78);
          puVar2 = puVar4;
          FUN_1003333f4();
          _swift_allocError(&DAT_10073b0e8,puVar2,0,0);
          *puVar2 = puVar4;
          _swift_willThrow();
          FUN_10013e810(&local_90,FUN_100348ac4);
          return;
        }
        FUN_1004478e0();
      }
      else {
        FUN_1004477c4();
      }
    }
    else {
      FUN_1004476a8();
    }
    puStack_2a8 = ppuVar3[1];
    local_2b0 = *ppuVar3;
    puVar2 = ppuVar3[2];
    puVar4 = ppuVar3[3];
    _swift_unknownObjectRetain(local_2b0);
    puStack_208 = puStack_2a8;
    local_210 = local_2b0;
    puVar6 = local_2b0;
    local_200 = puVar2;
    puStack_1f8 = puVar4;
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    local_2c0 = &local_210;
    _swift_unknownObjectRetain(puVar6);
    FUN_1004549bc(0,2,1,FUN_1003d43d4,auStack_2d0);
    FUN_10013e810(&local_90,FUN_100348ac4);
    _swift_unknownObjectRelease_n(puVar6,2);
    if (unaff_x21 != 0) {
      return;
    }
  }
  lVar5 = param_2[0xc];
  if (lVar5 != 0) {
    local_1b0 = param_2[0x10];
    lStack_1c8 = param_2[0xd];
    lStack_1b8 = param_2[0xf];
    local_1c0 = param_2[0xe];
    local_1d0 = lVar5;
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    local_2c0 = (undefined8 **)&local_1d0;
    _swift_unknownObjectRetain(lVar5);
    FUN_1004549bc(1,2,1,FUN_1003d43bc,auStack_2d0);
    _swift_unknownObjectRelease(lVar5);
  }
  return;
}

