// rea decompile_all
// name: FUN_1003700b4
// address: 0x1003700b4
// body: available
// range: 0x1003700b4-0x1003703e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003700b4(undefined8 *param_1,undefined8 *param_2,long *param_3,char param_4,code *param_5)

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
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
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
    (*param_5)(&local_1d8,&local_f0);
    if (unaff_x21 == 0) {
      FUN_10042f644(auStack_c8);
      FUN_10019abfc(auStack_c8,FUN_100266f44);
      if (local_88 == 0) {
        _swift_unknownObjectRelease(local_f0);
        _swift_unknownObjectRelease(uVar1,uVar3,uVar2,uVar4,uVar9,0);
        FUN_100266cbc(param_2);
        param_1[0x19] = uStack_110;
        param_1[0x18] = local_118;
        param_1[0x1b] = uStack_100;
        param_1[0x1a] = local_108;
        param_1[0x1c] = local_f8;
        param_1[0x11] = uStack_150;
        param_1[0x10] = local_158;
        param_1[0x13] = uStack_140;
        param_1[0x12] = local_148;
        param_1[0x15] = uStack_130;
        param_1[0x14] = local_138;
        param_1[0x17] = uStack_120;
        param_1[0x16] = local_128;
        param_1[9] = uStack_190;
        param_1[8] = local_198;
        param_1[0xb] = uStack_180;
        param_1[10] = local_188;
        param_1[0xd] = uStack_170;
        param_1[0xc] = local_178;
        param_1[0xf] = uStack_160;
        param_1[0xe] = local_168;
        param_1[1] = uStack_1d0;
        *param_1 = local_1d8;
        param_1[3] = uStack_1c0;
        param_1[2] = local_1c8;
        param_1[5] = uStack_1b0;
        param_1[4] = local_1b8;
        param_1[7] = uStack_1a0;
        param_1[6] = local_1a8;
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
      uStack_1f8 = uStack_110;
      local_200 = local_118;
      uStack_1e8 = uStack_100;
      uStack_1f0 = local_108;
      local_1e0 = local_f8;
      uStack_238 = uStack_150;
      local_240 = local_158;
      uStack_228 = uStack_140;
      uStack_230 = local_148;
      uStack_218 = uStack_130;
      local_220 = local_138;
      uStack_208 = uStack_120;
      uStack_210 = local_128;
      uStack_278 = uStack_190;
      local_280 = local_198;
      uStack_268 = uStack_180;
      uStack_270 = local_188;
      uStack_258 = uStack_170;
      local_260 = local_178;
      uStack_248 = uStack_160;
      uStack_250 = local_168;
      uStack_2b8 = uStack_1d0;
      local_2c0 = local_1d8;
      uStack_2a8 = uStack_1c0;
      uStack_2b0 = local_1c8;
      uStack_298 = uStack_1b0;
      local_2a0 = local_1b8;
      uStack_288 = uStack_1a0;
      uStack_290 = local_1a8;
      FUN_10034188c(&local_2c0);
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
  return;
}

