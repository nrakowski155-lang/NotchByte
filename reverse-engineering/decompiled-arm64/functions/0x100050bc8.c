// rea decompile_all
// name: FUN_100050bc8
// address: 0x100050bc8
// body: available
// range: 0x100050bc8-0x100050d77 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100050bc8(long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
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
  undefined1 local_260;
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
  undefined1 local_1b0;
  long local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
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
  undefined1 local_100;
  undefined1 auStack_f8 [24];
  long local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 local_40;
  
  _swift_beginAccess(param_1 + 0x10,auStack_f8,0,0);
  param_1 = param_1 + 0x10;
  _swift_weakLoadStrong();
  if (param_1 != 0) {
    puVar2 = &DAT_100614448;
    _swift_getKeyPath(&DAT_100614448);
    puVar3 = &DAT_100760c48;
    local_e0 = param_1;
    FUN_100002a04(&DAT_100760c48,FUN_100050814,&TargetProtocolConformanceDescriptor_100614298);
    Observation::ObservationRegistrar::_access(&local_e0,puVar2,puVar3);
    _swift_release(puVar2);
    uStack_128 = *(undefined8 *)(param_1 + 0x168);
    uStack_130 = *(undefined8 *)(param_1 + 0x160);
    uStack_1c8 = *(undefined8 *)(param_1 + 0x178);
    local_1d0 = *(undefined8 *)(param_1 + 0x170);
    uStack_118 = *(undefined8 *)(param_1 + 0x178);
    local_120 = *(undefined8 *)(param_1 + 0x170);
    uStack_1b8 = *(undefined8 *)(param_1 + 0x188);
    uStack_1c0 = *(undefined8 *)(param_1 + 0x180);
    uStack_168 = *(undefined8 *)(param_1 + 0x128);
    uStack_170 = *(undefined8 *)(param_1 + 0x120);
    uStack_208 = *(undefined8 *)(param_1 + 0x138);
    local_210 = *(undefined8 *)(param_1 + 0x130);
    uStack_158 = *(undefined8 *)(param_1 + 0x138);
    local_160 = *(undefined8 *)(param_1 + 0x130);
    uStack_1f8 = *(undefined8 *)(param_1 + 0x148);
    uStack_200 = *(undefined8 *)(param_1 + 0x140);
    uStack_148 = *(undefined8 *)(param_1 + 0x148);
    uStack_150 = *(undefined8 *)(param_1 + 0x140);
    uStack_1e8 = *(undefined8 *)(param_1 + 0x158);
    local_1f0 = *(undefined8 *)(param_1 + 0x150);
    uStack_138 = *(undefined8 *)(param_1 + 0x158);
    local_140 = *(undefined8 *)(param_1 + 0x150);
    uStack_1d8 = *(undefined8 *)(param_1 + 0x168);
    uStack_1e0 = *(undefined8 *)(param_1 + 0x160);
    uStack_248 = *(undefined8 *)(param_1 + 0xf8);
    local_250 = *(undefined8 *)(param_1 + 0xf0);
    uStack_238 = *(undefined8 *)(param_1 + 0x108);
    uStack_240 = *(undefined8 *)(param_1 + 0x100);
    uStack_228 = *(undefined8 *)(param_1 + 0x118);
    local_230 = *(undefined8 *)(param_1 + 0x110);
    uStack_218 = *(undefined8 *)(param_1 + 0x128);
    uStack_220 = *(undefined8 *)(param_1 + 0x120);
    uStack_198 = *(undefined8 *)(param_1 + 0xf8);
    local_1a0 = *(long *)(param_1 + 0xf0);
    uStack_188 = *(undefined8 *)(param_1 + 0x108);
    uStack_190 = *(undefined8 *)(param_1 + 0x100);
    uStack_178 = *(undefined8 *)(param_1 + 0x118);
    local_180 = *(undefined8 *)(param_1 + 0x110);
    uStack_108 = *(undefined8 *)(param_1 + 0x188);
    uStack_110 = *(undefined8 *)(param_1 + 0x180);
    local_1b0 = *(undefined1 *)(param_1 + 400);
    local_100 = *(undefined1 *)(param_1 + 400);
    iVar1 = (int)&local_1a0;
    FUN_1000563dc();
    if (iVar1 == 1) {
      _swift_release(param_1);
    }
    else {
      uStack_58 = uStack_118;
      local_60 = local_120;
      uStack_48 = uStack_108;
      uStack_50 = uStack_110;
      local_40 = local_100;
      uStack_98 = uStack_158;
      local_a0 = local_160;
      uStack_88 = uStack_148;
      uStack_90 = uStack_150;
      uStack_78 = uStack_138;
      local_80 = local_140;
      uStack_68 = uStack_128;
      uStack_70 = uStack_130;
      uStack_d8 = uStack_198;
      local_e0 = local_1a0;
      uStack_c8 = uStack_188;
      uStack_d0 = uStack_190;
      uStack_b8 = uStack_178;
      local_c0 = local_180;
      uStack_a8 = uStack_168;
      uStack_b0 = uStack_170;
      uStack_278 = uStack_1c8;
      local_280 = local_1d0;
      uStack_268 = uStack_1b8;
      uStack_270 = uStack_1c0;
      local_260 = local_1b0;
      uStack_2b8 = uStack_208;
      local_2c0 = local_210;
      uStack_2a8 = uStack_1f8;
      uStack_2b0 = uStack_200;
      uStack_298 = uStack_1e8;
      local_2a0 = local_1f0;
      uStack_288 = uStack_1d8;
      uStack_290 = uStack_1e0;
      uStack_2f8 = uStack_248;
      local_300 = local_250;
      uStack_2e8 = uStack_238;
      uStack_2f0 = uStack_240;
      uStack_2d8 = uStack_228;
      local_2e0 = local_230;
      uStack_2c8 = uStack_218;
      uStack_2d0 = uStack_220;
      FUN_100055ec0(&local_300);
      FUN_1000518a0(&local_e0);
      _swift_release(param_1);
      FUN_100056184(&local_250,FUN_1000561f0);
    }
  }
  return;
}

