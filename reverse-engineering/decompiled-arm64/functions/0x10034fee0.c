// rea decompile_all
// name: FUN_10034fee0
// address: 0x10034fee0
// body: available
// range: 0x10034fee0-0x1003500a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10034fee0(long param_1,long param_2)

{
  ulong *puVar1;
  long lVar2;
  ulong *puVar3;
  ulong *puVar4;
  ulong uVar5;
  ulong local_1e0;
  ulong uStack_1d8;
  ulong local_1d0;
  ulong uStack_1c8;
  ulong local_1c0;
  ulong uStack_1b8;
  ulong uStack_1b0;
  ulong uStack_1a8;
  ulong local_1a0;
  ulong uStack_198;
  ulong uStack_190;
  ulong uStack_188;
  undefined1 local_180;
  ulong local_170;
  ulong uStack_168;
  ulong uStack_160;
  ulong local_158;
  ulong local_150;
  ulong uStack_148;
  ulong uStack_140;
  ulong uStack_138;
  ulong local_130;
  ulong uStack_128;
  ulong uStack_120;
  ulong uStack_118;
  undefined1 local_110;
  ulong local_100;
  ulong uStack_f8;
  ulong uStack_f0;
  ulong uStack_e8;
  ulong local_e0;
  ulong uStack_d8;
  ulong uStack_d0;
  ulong uStack_c8;
  undefined1 local_c0;
  ulong local_b0;
  ulong uStack_a8;
  ulong uStack_a0;
  ulong uStack_98;
  ulong local_90;
  ulong uStack_88;
  ulong uStack_80;
  ulong uStack_78;
  undefined1 local_70;
  
  lVar2 = *(long *)(param_1 + 0x10);
  if (lVar2 != *(long *)(param_2 + 0x10)) {
    return 0;
  }
  if ((lVar2 == 0) || (param_1 == param_2)) {
    return 1;
  }
  puVar3 = (ulong *)(param_1 + 0x20);
  puVar4 = (ulong *)(param_2 + 0x20);
  while( true ) {
    lVar2 = lVar2 + -1;
    uStack_1d8 = puVar3[1];
    uVar5 = *puVar3;
    uStack_1c8 = puVar3[3];
    local_1d0 = puVar3[2];
    uStack_198 = puVar3[9];
    local_1a0 = puVar3[8];
    uStack_188 = puVar3[0xb];
    uStack_190 = puVar3[10];
    local_180 = (undefined1)puVar3[0xc];
    uStack_1b8 = puVar3[5];
    local_1c0 = puVar3[4];
    uStack_1a8 = puVar3[7];
    uStack_1b0 = puVar3[6];
    uStack_168 = puVar4[1];
    local_170 = *puVar4;
    local_158 = puVar4[3];
    uStack_160 = puVar4[2];
    uStack_148 = puVar4[5];
    local_150 = puVar4[4];
    uStack_138 = puVar4[7];
    uStack_140 = puVar4[6];
    uStack_128 = puVar4[9];
    local_130 = puVar4[8];
    uStack_118 = puVar4[0xb];
    uStack_120 = puVar4[10];
    local_110 = (undefined1)puVar4[0xc];
    local_1e0 = uVar5;
    if (uVar5 == 0) {
      if (local_170 != 0) {
        return 0;
      }
    }
    else if (uVar5 == 1) {
      if (local_170 != 1) {
        return 0;
      }
    }
    else {
      if (local_170 < 2) {
        return 0;
      }
      FUN_10034dfa0(uVar5,uStack_1d8,local_1d0,uStack_1c8,local_170,uStack_168,uStack_160,local_158)
      ;
      if ((uVar5 & 1) == 0) {
        return 0;
      }
    }
    uStack_d8 = uStack_198;
    local_e0 = local_1a0;
    uStack_c8 = uStack_188;
    uStack_d0 = uStack_190;
    local_c0 = local_180;
    uStack_f8 = uStack_1b8;
    local_100 = local_1c0;
    uStack_e8 = uStack_1a8;
    uStack_f0 = uStack_1b0;
    uStack_88 = uStack_128;
    local_90 = local_130;
    uStack_78 = uStack_118;
    uStack_80 = uStack_120;
    local_70 = local_110;
    uStack_a8 = uStack_148;
    local_b0 = local_150;
    uStack_98 = uStack_138;
    uStack_a0 = uStack_140;
    FUN_100341718(&local_1e0,FUN_1003415a4,FUN_1003415b4);
    FUN_100341718(&local_170,FUN_1003415a4,FUN_1003415b4);
    puVar1 = &local_100;
    FUN_10039f5cc(puVar1,&local_b0);
    FUN_100341718(&local_170,FUN_1003417b8,FUN_100341668);
    FUN_100341718(&local_1e0,FUN_1003417b8,FUN_100341668);
    if (((ulong)puVar1 & 1) == 0) {
      return 0;
    }
    if (lVar2 == 0) break;
    puVar4 = puVar4 + 0xd;
    puVar3 = puVar3 + 0xd;
  }
  return 1;
}

