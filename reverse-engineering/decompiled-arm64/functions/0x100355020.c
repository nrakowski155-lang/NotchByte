// rea decompile_all
// name: FUN_100355020
// address: 0x100355020
// body: available
// range: 0x100355020-0x100355197 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_100355020(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  long param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined2 local_160;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined2 local_110;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined2 local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined2 local_70;
  
  lVar3 = *(long *)(param_1 + 0x10);
  if (lVar3 != *(long *)(param_5 + 0x10)) {
    return 0;
  }
  if (lVar3 == 0 || param_1 == param_5) {
LAB_100355070:
    FUN_10034e458(param_2,param_3,param_4,param_6,param_7,param_8);
    uVar1 = (uint)param_2;
  }
  else {
    puVar5 = (undefined8 *)(param_1 + 0x20);
    puVar4 = (undefined8 *)(param_5 + 0x20);
    while( true ) {
      lVar3 = lVar3 + -1;
      uStack_e8 = puVar5[3];
      uStack_f0 = puVar5[2];
      uStack_178 = puVar5[5];
      local_180 = puVar5[4];
      uStack_d8 = puVar5[5];
      local_e0 = puVar5[4];
      uStack_168 = puVar5[7];
      uStack_170 = puVar5[6];
      uStack_198 = puVar5[1];
      local_1a0 = *puVar5;
      uStack_188 = puVar5[3];
      uStack_190 = puVar5[2];
      uStack_f8 = puVar5[1];
      local_100 = *puVar5;
      uStack_98 = puVar4[3];
      uStack_a0 = puVar4[2];
      uStack_128 = puVar4[5];
      local_130 = puVar4[4];
      uStack_88 = puVar4[5];
      local_90 = puVar4[4];
      uStack_118 = puVar4[7];
      uStack_120 = puVar4[6];
      uStack_148 = puVar4[1];
      local_150 = *puVar4;
      uStack_138 = puVar4[3];
      uStack_140 = puVar4[2];
      uStack_a8 = puVar4[1];
      local_b0 = *puVar4;
      uStack_c8 = puVar5[7];
      uStack_d0 = puVar5[6];
      uStack_78 = puVar4[7];
      uStack_80 = puVar4[6];
      local_160 = *(undefined2 *)(puVar5 + 8);
      local_110 = *(undefined2 *)(puVar4 + 8);
      local_c0 = *(undefined2 *)(puVar5 + 8);
      local_70 = *(undefined2 *)(puVar4 + 8);
      FUN_10033c8e8(&local_1a0,FUN_10033b85c);
      FUN_10033c8e8(&local_150,FUN_10033b85c);
      puVar2 = &local_100;
      FUN_10035c8d8(puVar2,&local_b0);
      FUN_10033c8e8(&local_150,FUN_10033b8f4);
      FUN_10033c8e8(&local_1a0,FUN_10033b8f4);
      if (((ulong)puVar2 & 1) == 0) break;
      if (lVar3 == 0) goto LAB_100355070;
      puVar4 = puVar4 + 9;
      puVar5 = puVar5 + 9;
    }
    uVar1 = 0;
  }
  return uVar1 & 1;
}

