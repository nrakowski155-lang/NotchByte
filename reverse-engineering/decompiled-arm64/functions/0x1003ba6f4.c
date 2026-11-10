// rea decompile_all
// name: FUN_1003ba6f4
// address: 0x1003ba6f4
// body: available
// range: 0x1003ba6f4-0x1003ba877 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003ba6f4(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long unaff_x21;
  undefined1 auStack_210 [16];
  undefined1 *local_200;
  long local_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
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
  long local_180;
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
  long local_110;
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
  
  uStack_78 = param_2[5];
  local_80 = param_2[4];
  uStack_68 = param_2[7];
  uStack_70 = param_2[6];
  uStack_58 = param_2[9];
  local_60 = param_2[8];
  uStack_48 = param_2[0xb];
  uStack_50 = param_2[10];
  uStack_98 = param_2[1];
  local_a0 = *param_2;
  uStack_88 = param_2[3];
  uStack_90 = param_2[2];
  puVar1 = &local_a0;
  FUN_1003ba404();
  FUN_10043af40();
  FUN_1003ba908(*puVar1,*(undefined1 *)(puVar1 + 1),1,param_1,&local_a0);
  if (unaff_x21 == 0) {
    FUN_1003ba468(&local_a0);
    uStack_c8 = param_2[0x15];
    local_d0 = param_2[0x14];
    uStack_b8 = param_2[0x17];
    uStack_c0 = param_2[0x16];
    uStack_a8 = param_2[0x19];
    local_b0 = param_2[0x18];
    uStack_108 = param_2[0xd];
    local_1f0 = param_2[0xc];
    uStack_f8 = param_2[0xf];
    uStack_100 = param_2[0xe];
    uStack_e8 = param_2[0x11];
    local_f0 = param_2[0x10];
    uStack_d8 = param_2[0x13];
    uStack_e0 = param_2[0x12];
    if (local_1f0 != 0) {
      local_188 = param_2[0x19];
      uStack_1b0 = param_2[0x14];
      local_1b8 = param_2[0x13];
      uStack_1a0 = param_2[0x16];
      local_1a8 = param_2[0x15];
      uStack_190 = param_2[0x18];
      local_198 = param_2[0x17];
      uStack_1e0 = param_2[0xe];
      local_1e8 = param_2[0xd];
      uStack_1d0 = param_2[0x10];
      local_1d8 = param_2[0xf];
      uStack_1c0 = param_2[0x12];
      local_1c8 = param_2[0x11];
      local_110 = local_1f0;
      (*(code *)PTR____chkstk_darwin_1006fe2d8)();
      uStack_138 = uStack_c8;
      local_140 = local_d0;
      uStack_128 = uStack_b8;
      uStack_130 = uStack_c0;
      uStack_118 = uStack_a8;
      local_120 = local_b0;
      uStack_178 = uStack_108;
      local_180 = local_110;
      uStack_168 = uStack_f8;
      uStack_170 = uStack_100;
      uStack_158 = uStack_e8;
      local_160 = local_f0;
      uStack_148 = uStack_d8;
      uStack_150 = uStack_e0;
      local_200 = (undefined1 *)&local_1f0;
      FUN_1003babd4(&local_180);
      FUN_1004549bc(0,2,1,FUN_1003babbc,auStack_210);
      FUN_1003ba4cc(&local_110);
    }
  }
  else {
    FUN_1003ba468(&local_a0);
  }
  return;
}

