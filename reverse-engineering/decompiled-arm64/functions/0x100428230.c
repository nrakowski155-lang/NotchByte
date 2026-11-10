// rea decompile_all
// name: FUN_100428230
// address: 0x100428230
// body: available
// range: 0x100428230-0x1004283d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100428230(long *param_1,long *param_2)

{
  long *plVar1;
  ulong uVar2;
  long local_190;
  long lStack_188;
  long local_180;
  long lStack_178;
  long local_170;
  long lStack_168;
  long local_160;
  long lStack_158;
  long lStack_150;
  long lStack_148;
  long local_140;
  long local_138;
  long lStack_130;
  long local_128;
  long lStack_120;
  long local_118;
  long lStack_110;
  long local_108;
  long lStack_100;
  long lStack_f8;
  long lStack_f0;
  long local_e8;
  long local_e0;
  long lStack_d8;
  long local_d0;
  long lStack_c8;
  long local_c0;
  long lStack_b8;
  long local_b0;
  long lStack_a8;
  long lStack_a0;
  long lStack_98;
  long local_90;
  long local_88;
  long lStack_80;
  long local_78;
  long lStack_70;
  long local_68;
  long lStack_60;
  long local_58;
  long lStack_50;
  long lStack_48;
  long lStack_40;
  long local_38;
  
  uVar2 = 0;
  if ((*(byte *)(param_1 + 0xb) & 1) == 0) {
    if ((*(byte *)(param_2 + 0xb) & 1) != 0) {
      return 0;
    }
    if (*param_1 != *param_2) {
      return 0;
    }
    if (param_1[1] != param_2[1]) {
      return 0;
    }
    if (param_1[2] != param_2[2]) {
      return 0;
    }
    if (param_1[3] != param_2[3]) {
      return 0;
    }
    if (param_1[4] != param_2[4]) {
      return 0;
    }
    if (param_1[5] != param_2[5]) {
      return 0;
    }
  }
  else {
    lStack_a8 = param_1[7];
    local_b0 = param_1[6];
    lStack_98 = param_1[9];
    lStack_a0 = param_1[8];
    local_90 = param_1[10];
    if ((*(byte *)(param_2 + 0xb) & 1) == 0) {
      return 0;
    }
    lStack_50 = param_2[7];
    local_58 = param_2[6];
    lStack_40 = param_2[9];
    lStack_48 = param_2[8];
    local_38 = param_2[10];
    plVar1 = &local_e0;
    local_e0 = *param_1;
    lStack_d8 = param_1[1];
    local_d0 = param_1[2];
    lStack_c8 = param_1[3];
    local_c0 = param_1[4];
    lStack_b8 = param_1[5];
    local_88 = *param_2;
    lStack_80 = param_2[1];
    local_78 = param_2[2];
    lStack_70 = param_2[3];
    local_68 = param_2[4];
    lStack_60 = param_2[5];
    thunk_FUN_1004461e8(plVar1,&local_88);
    if (((ulong)plVar1 & 1) == 0) {
      return 0;
    }
  }
  local_190 = param_1[0xc];
  lStack_188 = param_1[0xd];
  local_180 = param_1[0xe];
  lStack_178 = param_1[0xf];
  local_170 = param_1[0x10];
  lStack_168 = param_1[0x11];
  local_138 = param_2[0xc];
  lStack_130 = param_2[0xd];
  local_128 = param_2[0xe];
  lStack_120 = param_2[0xf];
  local_118 = param_2[0x10];
  lStack_110 = param_2[0x11];
  if ((*(byte *)(param_1 + 0x17) & 1) == 0) {
    if (((((*(byte *)(param_2 + 0x17) & 1) == 0) && (local_190 == local_138)) &&
        (lStack_188 == lStack_130)) &&
       (((local_180 == local_128 && (lStack_178 == lStack_120)) &&
        ((local_170 == local_118 && (lStack_168 == lStack_110)))))) {
      return 1;
    }
  }
  else {
    lStack_158 = param_1[0x13];
    local_160 = param_1[0x12];
    lStack_148 = param_1[0x15];
    lStack_150 = param_1[0x14];
    local_140 = param_1[0x16];
    if ((*(byte *)(param_2 + 0x17) & 1) != 0) {
      lStack_100 = param_2[0x13];
      local_108 = param_2[0x12];
      lStack_f0 = param_2[0x15];
      lStack_f8 = param_2[0x14];
      local_e8 = param_2[0x16];
      thunk_FUN_1004461e8(&local_190,&local_138);
      if ((uVar2 & 1) != 0) {
        return 1;
      }
    }
  }
  return 0;
}

