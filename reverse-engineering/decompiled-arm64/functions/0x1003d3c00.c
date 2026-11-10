// rea decompile_all
// name: FUN_1003d3c00
// address: 0x1003d3c00
// body: available
// range: 0x1003d3c00-0x1003d3ef7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003d3c00(undefined8 *param_1,undefined8 *param_2,long *param_3,char param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long *plVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long unaff_x21;
  undefined8 uVar9;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined1 auStack_c8 [64];
  long local_88;
  
  plVar5 = (long *)*param_2;
  if (((plVar5 == param_3) && (*(char *)(param_2 + 1) == param_4)) &&
     ((*(byte *)(param_2 + 7) & 1) == 0)) {
    uVar1 = param_2[2];
    uVar3 = param_2[3];
    uVar2 = param_2[4];
    uVar4 = param_2[5];
    uVar9 = param_2[6];
    local_f0 = uVar1;
    uStack_e8 = uVar3;
    local_e0 = uVar2;
    uStack_d8 = uVar4;
    local_d0 = uVar9;
    _swift_unknownObjectRetain_n(uVar1,2);
    FUN_1003d1d80(&local_180,&local_f0);
    if (unaff_x21 == 0) {
      FUN_10042f644(auStack_c8);
      FUN_100266ef4(auStack_c8);
      if (local_88 == 0) {
        _swift_unknownObjectRelease(local_f0);
        _swift_unknownObjectRelease(uVar1,uVar3,uVar2,uVar4,uVar9,0);
        FUN_100266cbc(param_2);
        uStack_278 = uStack_118;
        local_280 = local_120;
        uStack_268 = uStack_108;
        uStack_270 = uStack_110;
        local_260 = local_100;
        uStack_2b8 = uStack_158;
        local_2c0 = local_160;
        uStack_2a8 = uStack_148;
        uStack_2b0 = uStack_150;
        uStack_298 = uStack_138;
        local_2a0 = local_140;
        uStack_288 = uStack_128;
        uStack_290 = uStack_130;
        uStack_2d8 = uStack_178;
        local_2e0 = local_180;
        uStack_2c8 = uStack_168;
        uStack_2d0 = uStack_170;
        uStack_228 = 0;
        local_230 = 0;
        uStack_218 = 0;
        uStack_220 = 0;
        uStack_248 = 0;
        local_250 = 0;
        uStack_238 = 0;
        uStack_240 = 0;
        FUN_10013e810(&local_250,FUN_100348ac4);
        uStack_1a8 = uStack_278;
        local_1b0 = local_280;
        uStack_198 = uStack_268;
        uStack_1a0 = uStack_270;
        local_190 = local_260;
        uStack_1c8 = uStack_298;
        local_1d0 = local_2a0;
        uStack_1b8 = uStack_288;
        uStack_1c0 = uStack_290;
        uStack_208 = uStack_2d8;
        local_210 = local_2e0;
        uStack_1f8 = uStack_2c8;
        uStack_200 = uStack_2d0;
        uStack_1e8 = uStack_2b8;
        local_1f0 = local_2c0;
        uStack_1d8 = uStack_2a8;
        uStack_1e0 = uStack_2b0;
        FUN_1003d3ef8(&local_2e0);
        FUN_100348a70(&local_210);
        param_1[0xd] = uStack_278;
        param_1[0xc] = local_280;
        param_1[0xf] = uStack_268;
        param_1[0xe] = uStack_270;
        param_1[0x10] = local_260;
        param_1[5] = uStack_2b8;
        param_1[4] = local_2c0;
        param_1[7] = uStack_2a8;
        param_1[6] = uStack_2b0;
        param_1[9] = uStack_298;
        param_1[8] = local_2a0;
        param_1[0xb] = uStack_288;
        param_1[10] = uStack_290;
        param_1[1] = uStack_2d8;
        *param_1 = local_2e0;
        param_1[3] = uStack_2c8;
        param_1[2] = uStack_2d0;
        return;
      }
      puVar7 = (undefined8 *)0xd000000000000019;
      FUN_100457cbc(0xd000000000000019,0x80000001005aa250,0xd000000000000013,0x80000001005aa230,0x32
                   );
      puVar8 = puVar7;
      FUN_1003333f4();
      _swift_allocError(&DAT_10073b0e8,puVar8,0,0);
      *puVar8 = puVar7;
      _swift_willThrow();
      _swift_unknownObjectRelease(uVar1,uVar3,uVar2,uVar4,uVar9,0);
      uStack_1a8 = uStack_118;
      local_1b0 = local_120;
      uStack_198 = uStack_108;
      uStack_1a0 = uStack_110;
      local_190 = local_100;
      uStack_1e8 = uStack_158;
      local_1f0 = local_160;
      uStack_1d8 = uStack_148;
      uStack_1e0 = uStack_150;
      uStack_1c8 = uStack_138;
      local_1d0 = local_140;
      uStack_1b8 = uStack_128;
      uStack_1c0 = uStack_130;
      uStack_208 = uStack_178;
      local_210 = local_180;
      uStack_1f8 = uStack_168;
      uStack_200 = uStack_170;
      FUN_100348a70(&local_210);
      _swift_unknownObjectRelease(local_f0);
    }
    else {
      _swift_unknownObjectRelease(local_f0);
      _swift_unknownObjectRelease(uVar1,uVar3,uVar2,uVar4,uVar9,0);
    }
  }
  else {
    thunk_FUN_100457fcc(plVar5,*(char *)(param_2 + 1),0xd000000000000013,0x80000001005aa230,0x2a);
    plVar6 = plVar5;
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,plVar6,0,0);
    *plVar6 = (long)plVar5;
    _swift_willThrow();
  }
  FUN_100266cbc(param_2);
  uStack_158 = 0;
  local_160 = 0;
  uStack_148 = 0;
  uStack_150 = 0;
  uStack_178 = 0;
  local_180 = 0;
  uStack_168 = 0;
  uStack_170 = 0;
  FUN_10013e810(&local_180,FUN_100348ac4);
  return;
}

