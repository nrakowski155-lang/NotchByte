// rea decompile_all
// name: FUN_100545134
// address: 0x100545134
// body: available
// range: 0x100545134-0x10054581f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100545134(long *param_1,long *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  Locale LVar4;
  Locale LVar5;
  long lVar6;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar7;
  long extraout_x12;
  long extraout_x12_00;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long local_2c0;
  long local_2b8;
  undefined *puStack_2b0;
  long local_2a8;
  long local_2a0;
  undefined *local_298;
  long local_290;
  undefined *local_288;
  long local_280;
  long local_278;
  long lStack_270;
  long local_268;
  long local_260;
  long local_258;
  long local_250;
  undefined *puStack_248;
  long local_240;
  long local_238;
  long local_230;
  long local_228;
  long local_220;
  long local_218;
  long local_210;
  undefined *local_208;
  long local_200;
  long local_1f8;
  long local_1f0;
  long local_1e8;
  long lStack_1e0;
  long local_1d8;
  long lStack_1d0;
  long local_1c8;
  long lStack_1c0;
  undefined *local_1b8;
  long lStack_1b0;
  long local_1a8;
  long lStack_1a0;
  long local_198;
  long lStack_190;
  long local_188;
  long lStack_180;
  undefined *local_178;
  long lStack_170;
  long local_168;
  long lStack_160;
  long local_158;
  long lStack_150;
  long local_148;
  long lStack_140;
  undefined *local_138;
  long lStack_130;
  long local_128;
  long lStack_120;
  long local_118;
  long lStack_110;
  long local_108;
  long lStack_100;
  undefined *local_f8;
  long lStack_f0;
  long local_e8;
  long lStack_e0;
  long local_d8;
  long lStack_d0;
  long local_c8;
  long lStack_c0;
  undefined *local_b8;
  long lStack_b0;
  long local_a8;
  long lStack_a0;
  long local_98;
  long lStack_90;
  long local_88;
  long lStack_80;
  undefined *local_78;
  long lStack_70;
  
  puVar3 = &DAT_10077fff8;
  FUN_1001be828();
  local_2b8 = *(long *)(puVar3 + -8);
  puStack_2b0 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_2b8 + 0x40));
  lVar7 = (long)&local_2c0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_100780b50;
  local_2c0 = lVar7;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar7 = lVar7 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_280 = lVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar7 = lVar7 - extraout_x12;
  local_268 = lVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar7 = lVar7 - extraout_x12_00;
  local_218 = lVar7;
  LVar4 = Foundation::Locale::typeMetadataAccessor();
  lVar8 = *(long *)(LVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  lVar7 = lVar7 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  lVar10 = *param_2;
  if (*(long *)(lVar10 + 0x10) == 0) {
    local_278 = 0;
    lStack_270 = 0;
    local_260 = 0;
    local_258 = 0;
    local_1f8 = 0;
    local_1f0 = 0;
    local_240 = 0;
    local_238 = 0;
    local_250 = 0;
    puStack_248 = (undefined *)0x0;
    local_228 = 0;
    local_220 = 0;
    local_230 = 0;
    local_208 = (undefined *)0x0;
    local_200 = 0;
    local_210 = 0;
  }
  else {
    local_1f8 = param_2[7];
    if (local_1f8 == 0) {
      local_240 = 0;
      local_228 = 0;
      local_220 = 0;
      local_230 = 0;
      local_208 = (undefined *)0x0;
      local_200 = 0;
      local_210 = 0;
    }
    else {
      local_200 = param_2[8];
      LVar5.unknown = (undefined *)param_2[9];
      lVar9 = param_2[10];
      FUN_100009df4();
      _swift_bridgeObjectRetain(lVar10);
      local_210 = lVar9;
      local_208 = LVar5.unknown;
      FUN_100009df4(LVar5.unknown,lVar9);
      Foundation::Locale::get_current(LVar5);
      lVar6 = 0x28;
      lVar9 = lVar7;
      FUN_100573b7c();
      local_240 = lVar9;
      local_220 = lVar6;
      (**(code **)(lVar8 + 8))(lVar7,LVar4.unknown);
      if (DAT_10077e790 != -1) {
        _swift_once(&DAT_10077e790,FUN_100567a44);
      }
      local_228 = DAT_1007846b0;
      _swift_retain();
      local_230 = lVar10;
    }
    local_1f0 = param_2[3];
    if (local_1f0 == 0) {
      local_278 = 0;
      lStack_270 = 0;
      local_260 = 0;
      local_258 = 0;
      local_1f0 = 0;
      local_238 = 0;
      local_250 = 0;
      puStack_248 = (undefined *)0x0;
    }
    else {
      lVar9 = param_2[4];
      LVar5.unknown = (undefined *)param_2[5];
      lVar6 = param_2[6];
      _swift_bridgeObjectRetain(lVar10);
      local_238 = lVar9;
      FUN_100009df4(local_1f0,lVar9);
      local_250 = lVar6;
      puStack_248 = LVar5.unknown;
      FUN_100009df4(LVar5.unknown,lVar6);
      Foundation::Locale::get_current(LVar5);
      lVar6 = 0x28;
      lVar9 = lVar7;
      FUN_100573b7c();
      local_278 = lVar6;
      lStack_270 = lVar9;
      (**(code **)(lVar8 + 8))(lVar7,LVar4.unknown);
      if (DAT_10077e790 != -1) {
        _swift_once(&DAT_10077e790,FUN_100567a44);
      }
      local_258 = DAT_1007846b0;
      _swift_retain();
      local_260 = lVar10;
    }
  }
  if (*(long *)(param_2[1] + 0x10) == 0) {
    lVar9 = 0;
  }
  else {
    lVar9 = param_2[0xb];
    if (lVar9 != 0) {
      lVar6 = param_2[0xc];
      LVar5.unknown = (undefined *)param_2[0xd];
      lVar11 = param_2[0xe];
      local_288 = LVar4.unknown;
      _swift_bridgeObjectRetain(lVar10);
      local_290 = lVar6;
      FUN_100009df4(lVar9,lVar6);
      local_2a0 = lVar11;
      local_298 = LVar5.unknown;
      FUN_100009df4(LVar5.unknown,lVar11);
      Foundation::Locale::get_current(LVar5);
      lVar11 = 0x22;
      lVar6 = lVar7;
      FUN_100573b7c();
      (**(code **)(lVar8 + 8))(lVar7,local_288);
      if (DAT_10077e778 != -1) {
        _swift_once(&DAT_10077e778,FUN_100567958);
      }
      local_2a8 = DAT_100784698;
      _swift_retain();
      goto LAB_1005454ac;
    }
  }
  local_2a8 = 0;
  lVar11 = 0;
  lVar10 = 0;
  lVar6 = 0;
  local_298 = (undefined *)0x0;
  local_290 = 0;
  local_2a0 = 0;
LAB_1005454ac:
  lVar7 = local_268;
  lVar8 = param_2[0xf];
  local_288 = (undefined *)lVar10;
  local_268 = lVar9;
  if (lVar8 != 0) {
    lVar9 = param_2[0x10];
    _swift_retain_n(lVar9,2);
    FUN_1001be828(&DAT_10077fe50);
    FUN_1001d7668(&DAT_10077fe58,&DAT_10077fe50,
                  PTR_SwiftUI__SwiftUI__Label<undefined,undefined>_>SwiftUI__View_1007009f8);
    lVar10 = local_2c0;
    SwiftUI::Button::_init();
    FUN_10052e0f0(lVar7,2,0,0,0xf0);
    FUN_100009ecc(lVar8,lVar9);
    (**(code **)(local_2b8 + 8))(lVar10,puStack_2b0);
  }
  puVar3 = &DAT_100780b58;
  FUN_1001be828();
  (**(code **)(*(long *)(puVar3 + -8) + 0x38))(lVar7,lVar8 == 0,1,puVar3);
  lVar8 = local_218;
  FUN_100546284(lVar7,local_218);
  lVar9 = local_280;
  FUN_10023643c(lVar8,local_280);
  puVar2 = local_288;
  lVar10 = local_290;
  puVar1 = local_298;
  lVar8 = local_2a0;
  lVar7 = local_2a8;
  local_1e8 = local_240;
  lStack_1e0 = local_220;
  local_1d8 = local_228;
  lStack_1d0 = local_230;
  local_1c8 = local_1f8;
  lStack_1c0 = local_200;
  local_1b8 = local_208;
  lStack_1b0 = local_210;
  param_1[1] = local_220;
  *param_1 = local_240;
  param_1[3] = local_230;
  param_1[2] = local_228;
  param_1[5] = local_200;
  param_1[4] = local_1f8;
  param_1[7] = local_210;
  param_1[6] = (long)local_208;
  local_1a8 = lStack_270;
  lStack_1a0 = local_278;
  local_198 = local_258;
  lStack_190 = local_260;
  local_188 = local_1f0;
  lStack_180 = local_238;
  local_178 = puStack_248;
  lStack_170 = local_250;
  param_1[0xd] = local_238;
  param_1[0xc] = local_1f0;
  param_1[0xf] = local_250;
  param_1[0xe] = (long)puStack_248;
  param_1[9] = local_278;
  param_1[8] = lStack_270;
  param_1[0xb] = local_260;
  param_1[10] = local_258;
  local_158 = local_2a8;
  lStack_150 = (long)local_288;
  local_148 = local_268;
  lStack_140 = local_290;
  local_138 = local_298;
  lStack_130 = local_2a0;
  param_1[0x15] = local_290;
  param_1[0x14] = local_268;
  param_1[0x17] = local_2a0;
  param_1[0x16] = (long)local_298;
  param_1[0x11] = lVar11;
  param_1[0x10] = lVar6;
  param_1[0x13] = (long)local_288;
  param_1[0x12] = local_2a8;
  puVar3 = &DAT_100780b60;
  local_2b8 = lVar11;
  puStack_2b0 = (undefined *)lVar6;
  local_168 = lVar6;
  lStack_160 = lVar11;
  FUN_1001be828();
  FUN_10023643c(lVar9,(long)param_1 + (long)*(int *)(puVar3 + 0x50),&DAT_100780b50);
  FUN_1005462cc(&local_1e8,FUN_100009df4,FUN_100546318);
  FUN_1005462cc(&local_1a8,thunk_FUN_100009df4,FUN_100546318);
  FUN_1005462cc(&local_168,thunk_FUN_100009df4,FUN_100546318);
  FUN_10024dacc(local_218,&DAT_100780b50);
  FUN_10024dacc(lVar9,&DAT_100780b50);
  local_128 = (long)puStack_2b0;
  lStack_120 = local_2b8;
  local_118 = lVar7;
  lStack_110 = (long)puVar2;
  local_108 = local_268;
  lStack_100 = lVar10;
  local_f8 = puVar1;
  lStack_f0 = lVar8;
  FUN_1005462cc(&local_128,thunk_FUN_100009ecc,FUN_100546398);
  local_e8 = lStack_270;
  lStack_e0 = local_278;
  local_d8 = local_258;
  lStack_d0 = local_260;
  local_c8 = local_1f0;
  lStack_c0 = local_238;
  local_b8 = puStack_248;
  lStack_b0 = local_250;
  FUN_1005462cc(&local_e8,thunk_FUN_100009ecc,FUN_100546398);
  local_a8 = local_240;
  lStack_a0 = local_220;
  local_98 = local_228;
  lStack_90 = local_230;
  local_88 = local_1f8;
  lStack_80 = local_200;
  local_78 = local_208;
  lStack_70 = local_210;
  FUN_1005462cc(&local_a8,FUN_100009ecc,FUN_100546398);
  return;
}

