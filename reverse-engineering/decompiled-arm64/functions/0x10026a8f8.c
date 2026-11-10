// rea decompile_all
// name: FUN_10026a8f8
// address: 0x10026a8f8
// body: available
// range: 0x10026a8f8-0x10026ac4f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10026a8f8(undefined8 *param_1,undefined8 *param_2,long *param_3,char param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 uVar5;
  long *plVar6;
  long *plVar7;
  undefined8 **ppuVar8;
  undefined8 *puVar9;
  long unaff_x21;
  undefined8 uVar10;
  undefined8 *puVar11;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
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
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 *local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  long local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined1 auStack_130 [64];
  long local_f0;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  
  plVar6 = (long *)*param_2;
  if (((plVar6 == param_3) && (*(char *)(param_2 + 1) == param_4)) &&
     ((*(byte *)(param_2 + 7) & 1) == 0)) {
    puVar1 = (undefined8 *)param_2[2];
    uVar3 = param_2[3];
    uVar2 = param_2[4];
    uVar4 = param_2[5];
    uVar10 = param_2[6];
    puVar11 = puVar1;
    local_1e0 = puVar1;
    uStack_1d8 = uVar3;
    local_1d0 = uVar2;
    uStack_1c8 = uVar4;
    local_1c0 = uVar10;
    _swift_unknownObjectRetain_n(puVar1,2);
    FUN_10043af40();
    ppuVar8 = &local_1e0;
    FUN_1002699a0(&local_220,ppuVar8,*puVar11,*(undefined1 *)(puVar11 + 1));
    if (unaff_x21 == 0) {
      uStack_258 = uStack_218;
      local_260 = local_220;
      uStack_248 = uStack_208;
      uStack_250 = uStack_210;
      uStack_238 = uStack_1f8;
      local_240 = local_200;
      uStack_228 = uStack_1e8;
      uStack_230 = uStack_1f0;
      FUN_10043aea4();
      puVar11 = *ppuVar8;
      uVar5 = *(undefined1 *)(ppuVar8 + 1);
      FUN_10042f644(&local_1b8);
      if (local_178 != 0) {
        uStack_c8 = uStack_1b0;
        local_d0 = local_1b8;
        uStack_b8 = uStack_1a0;
        uStack_c0 = uStack_1a8;
        uStack_a8 = uStack_190;
        local_b0 = local_198;
        uStack_98 = uStack_180;
        uStack_a0 = uStack_188;
        local_90 = local_178;
        uStack_80 = uStack_168;
        local_88 = local_170;
        local_78 = local_160;
        FUN_10026a678(&local_158,&local_d0,puVar11,uVar5);
        uStack_2c8 = uStack_258;
        local_2d0 = local_260;
        uStack_2b8 = uStack_248;
        uStack_2c0 = uStack_250;
        uStack_2a8 = uStack_238;
        local_2b0 = local_240;
        uStack_298 = uStack_228;
        uStack_2a0 = uStack_230;
        local_270 = local_138;
        uStack_288 = uStack_150;
        local_290 = local_158;
        uStack_278 = uStack_140;
        uStack_280 = uStack_148;
        FUN_10042f644(auStack_130);
        FUN_100266ef4(auStack_130);
        if (local_f0 == 0) {
          _swift_unknownObjectRelease(local_1e0);
          _swift_unknownObjectRelease(puVar1,uVar3,uVar2,uVar4,uVar10,0);
          FUN_100266cbc(param_2);
          param_1[9] = uStack_288;
          param_1[8] = local_290;
          param_1[0xb] = uStack_278;
          param_1[10] = uStack_280;
          param_1[0xc] = local_270;
          param_1[1] = uStack_2c8;
          *param_1 = local_2d0;
          param_1[3] = uStack_2b8;
          param_1[2] = uStack_2c0;
          param_1[5] = uStack_2a8;
          param_1[4] = local_2b0;
          param_1[7] = uStack_298;
          param_1[6] = uStack_2a0;
          return;
        }
        puVar11 = (undefined8 *)0xd000000000000019;
        FUN_100457cbc(0xd000000000000019,0x80000001005aa250,0xd000000000000013,0x80000001005aa230,
                      0x32);
        puVar9 = puVar11;
        FUN_10023ecf8();
        _swift_allocError(&DAT_10073b0e8,puVar9,0,0);
        *puVar9 = puVar11;
        _swift_willThrow();
        _swift_unknownObjectRelease(puVar1,uVar3,uVar2,uVar4,uVar10,0);
        FUN_100268060(&local_2d0);
        _swift_unknownObjectRelease(local_1e0);
        goto LAB_10026abd0;
      }
      puVar11 = (undefined8 *)0xd000000000000038;
      FUN_100457cbc(0xd000000000000038,0x80000001005aa410,0xd000000000000013,0x80000001005aa230,
                    0x407);
      puVar9 = puVar11;
      FUN_10023ecf8();
      _swift_allocError(&DAT_10073b0e8,puVar9,0,0);
      *puVar9 = puVar11;
      _swift_willThrow();
      FUN_10026ac50(&local_260);
    }
    _swift_unknownObjectRelease(local_1e0);
    _swift_unknownObjectRelease(puVar1,uVar3,uVar2,uVar4,uVar10,0);
  }
  else {
    thunk_FUN_100457fcc(plVar6,*(char *)(param_2 + 1),0xd000000000000013,0x80000001005aa230,0x2a);
    plVar7 = plVar6;
    FUN_10023ecf8();
    _swift_allocError(&DAT_10073b0e8,plVar7,0,0);
    *plVar7 = (long)plVar6;
    _swift_willThrow();
  }
LAB_10026abd0:
  FUN_100266cbc(param_2);
  return;
}

