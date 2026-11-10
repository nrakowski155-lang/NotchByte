// rea decompile_all
// name: FUN_10036fd24
// address: 0x10036fd24
// body: available
// range: 0x10036fd24-0x10036ff4f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10036fd24(long *param_1,long *param_2)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  long local_190;
  long lStack_188;
  long lStack_180;
  long lStack_178;
  long local_170;
  long lStack_168;
  long lStack_160;
  long lStack_158;
  long local_150;
  long lStack_148;
  long lStack_140;
  long lStack_138;
  long local_130;
  long lStack_128;
  long lStack_120;
  long lStack_118;
  long local_110;
  long lStack_108;
  long lStack_100;
  long lStack_f8;
  long local_f0;
  long lStack_e8;
  long lStack_e0;
  long lStack_d8;
  long local_d0;
  long lStack_c8;
  long lStack_c0;
  long lStack_b8;
  long local_b0;
  long lStack_a8;
  long lStack_a0;
  long lStack_98;
  long local_90;
  long lStack_88;
  long local_80;
  long local_78;
  long lStack_70;
  ulong local_68;
  ulong uStack_60;
  ulong local_58;
  long local_50;
  long lStack_48;
  
  if (*param_1 != *param_2) {
    return 0;
  }
  uVar1 = param_1[2];
  if ((*(byte *)(param_1 + 6) & 1) == 0) {
    if ((*(byte *)(param_2 + 6) & 1) != 0) {
      return 0;
    }
    uVar3 = param_1[1];
    lVar4 = param_2[1];
    local_90 = lVar4;
    lStack_88 = param_2[2];
    local_80 = param_2[3];
    local_78 = param_2[4];
    lStack_70 = param_2[5];
    local_68 = uVar3;
    uStack_60 = uVar1;
    local_58 = param_1[3];
    local_50 = param_1[4];
    lStack_48 = param_1[5];
    FUN_10006a83c(&local_68);
    FUN_100266d24(&uStack_60);
    FUN_10006a83c(&local_90);
    FUN_100266d24(&lStack_88);
    FUN_1003501f0(uVar3,lVar4);
    if ((uVar3 & 1) == 0) {
      FUN_10006a864(&local_90);
      FUN_100266d4c(&lStack_88);
      FUN_10006a864(&local_68);
      FUN_100266d4c(&uStack_60);
      return 0;
    }
    uVar1 = local_58;
    FUN_10034e458(local_58,local_50,lStack_48,local_80,local_78,lStack_70);
    FUN_10006a864(&local_90);
    FUN_100266d4c(&lStack_88);
    FUN_10006a864(&local_68);
    FUN_100266d4c(&uStack_60);
  }
  else {
    if ((*(byte *)(param_2 + 6) & 1) == 0) {
      return 0;
    }
    FUN_10034e458(uVar1,param_1[3],param_1[4],param_2[2],param_2[3],param_2[4]);
  }
  if ((uVar1 & 1) != 0) {
    lStack_c8 = param_1[8];
    local_d0 = param_1[7];
    lStack_b8 = param_1[10];
    lStack_c0 = param_1[9];
    lStack_a8 = param_1[0xc];
    local_b0 = param_1[0xb];
    lStack_98 = param_1[0xe];
    lStack_a0 = param_1[0xd];
    lStack_108 = param_2[8];
    local_110 = param_2[7];
    lStack_f8 = param_2[10];
    lStack_100 = param_2[9];
    lStack_e8 = param_2[0xc];
    local_f0 = param_2[0xb];
    lStack_d8 = param_2[0xe];
    lStack_e0 = param_2[0xd];
    plVar2 = &local_d0;
    FUN_100354188(plVar2,&local_110);
    if (((ulong)plVar2 & 1) != 0) {
      uVar1 = param_1[0xf];
      if (uVar1 == 0) {
        if (param_2[0xf] != 0) {
          return 0;
        }
      }
      else {
        if (param_2[0xf] == 0) {
          return 0;
        }
        FUN_10035058c();
        if ((uVar1 & 1) == 0) {
          return 0;
        }
      }
      lStack_148 = param_1[0x11];
      local_150 = param_1[0x10];
      lStack_138 = param_1[0x13];
      lStack_140 = param_1[0x12];
      lStack_128 = param_1[0x15];
      local_130 = param_1[0x14];
      lStack_118 = param_1[0x17];
      lStack_120 = param_1[0x16];
      lStack_188 = param_2[0x11];
      local_190 = param_2[0x10];
      lStack_178 = param_2[0x13];
      lStack_180 = param_2[0x12];
      lStack_168 = param_2[0x15];
      local_170 = param_2[0x14];
      lStack_158 = param_2[0x17];
      lStack_160 = param_2[0x16];
      plVar2 = &local_150;
      FUN_100354188(plVar2,&local_190);
      if (((ulong)plVar2 & 1) != 0) {
        uVar1 = param_1[0x18];
        FUN_10034dfa0(uVar1,param_1[0x19],param_1[0x1a],param_1[0x1b],param_2[0x18],param_2[0x19],
                      param_2[0x1a],param_2[0x1b]);
        if ((uVar1 & 1) != 0) {
          uVar1 = param_1[0x1c];
          if (uVar1 == 0) {
            if (param_2[0x1c] == 0) {
              return 1;
            }
          }
          else if ((param_2[0x1c] != 0) && (FUN_10035058c(), (uVar1 & 1) != 0)) {
            return 1;
          }
        }
      }
    }
  }
  return 0;
}

