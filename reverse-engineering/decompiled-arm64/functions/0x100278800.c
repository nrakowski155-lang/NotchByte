// rea decompile_all
// name: FUN_100278800
// address: 0x100278800
// body: available
// range: 0x100278800-0x100278a77 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100278800(undefined8 param_1,code *param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,long param_7,undefined8 param_8,
                  undefined8 param_9,undefined8 param_10)

{
  undefined8 uVar1;
  undefined1 *puVar2;
  long lVar3;
  Date DVar4;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x12;
  long unaff_x21;
  code *pcVar5;
  long lVar6;
  long lVar7;
  undefined1 auStack_220 [8];
  undefined8 local_218;
  long local_210;
  undefined8 local_208;
  long local_200;
  undefined1 *local_1f8;
  long local_1f0;
  long local_1e8;
  long local_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  long local_160;
  undefined *puStack_158;
  undefined8 local_150;
  undefined **ppuStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  long local_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  
  puStack_158 = &DAT_100737140;
  local_208 = param_10;
  local_150 = param_10;
  ppuStack_148 = &PTR_PTR_1007370c0;
  lVar3 = 0;
  local_218 = param_4;
  local_160 = param_7;
  FUN_1003dd27c(0,&local_160);
  local_1f0 = *(long *)(lVar3 + -8);
  local_1e8 = lVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_1f0 + 0x40) + 0xfU & 0xfffffffffffffff0)
  ;
  local_1f8 = auStack_220 + -extraout_x8;
  DVar4 = Foundation::Date::typeMetadataAccessor();
  lVar7 = *(long *)(DVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  lVar6 = (long)(auStack_220 + -extraout_x8) - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_200 = *(long *)(param_7 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_200 + 0x40));
  lVar3 = lVar6 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_210 = lVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar3 = lVar3 - extraout_x12;
  (*param_2)(lVar3);
  if (unaff_x21 == 0) {
    (**(code **)(lVar7 + 0x10))(lVar6,local_218,DVar4.unknown);
    FUN_1002797b0(&local_e8,lVar6);
    uVar1 = local_208;
    lVar6 = local_210;
    FUN_1000b5580(local_210,lVar3,param_7,local_208);
    puVar2 = local_1f8;
    uStack_198 = uStack_a0;
    local_1a0 = local_a8;
    uStack_188 = uStack_90;
    uStack_190 = uStack_98;
    uStack_178 = uStack_80;
    local_180 = local_88;
    local_170 = local_78;
    uStack_1d8 = uStack_e0;
    local_1e0 = local_e8;
    uStack_1c8 = uStack_d0;
    uStack_1d0 = uStack_d8;
    uStack_1b8 = uStack_c0;
    local_1c0 = local_c8;
    uStack_1a8 = uStack_b0;
    uStack_1b0 = uStack_b8;
    FUN_1003dc264(local_1f8,lVar6,&local_1e0,param_7,&DAT_100737140,uVar1,&PTR_PTR_1007370c0);
    uStack_118 = uStack_198;
    local_120 = local_1a0;
    uStack_108 = uStack_188;
    uStack_110 = uStack_190;
    uStack_f8 = uStack_178;
    local_100 = local_180;
    local_f0 = local_170;
    puStack_158 = (undefined *)uStack_1d8;
    local_160 = local_1e0;
    ppuStack_148 = (undefined **)uStack_1c8;
    local_150 = uStack_1d0;
    uStack_138 = uStack_1b8;
    local_140 = local_1c0;
    uStack_128 = uStack_1a8;
    uStack_130 = uStack_1b0;
    FUN_100279df8(&local_e8);
    FUN_100279ed8(&local_160);
    lVar7 = local_1e8;
    thunk_FUN_1003dd464(param_1,puVar2,local_1e8,&PTR_PTR_100736460);
    FUN_100279ed8(&local_e8);
    (**(code **)(local_1f0 + 8))(puVar2,lVar7);
    pcVar5 = *(code **)(local_200 + 8);
    (*pcVar5)(lVar6,param_7);
    (*pcVar5)(lVar3,param_7);
  }
  return;
}

