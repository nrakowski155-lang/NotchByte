// rea decompile_all
// name: thunk_FUN_1003501f0
// address: 0x100372a68
// body: available
// range: 0x100372a68-0x100372a6b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 thunk_FUN_1003501f0(long param_1,long param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined2 uStack_150;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined2 uStack_100;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined2 uStack_b0;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined2 uStack_60;
  
  lVar2 = *(long *)(param_1 + 0x10);
  if (lVar2 != *(long *)(param_2 + 0x10)) {
    return 0;
  }
  if ((lVar2 != 0) && (param_1 != param_2)) {
    puVar3 = (undefined8 *)(param_1 + 0x20);
    puVar4 = (undefined8 *)(param_2 + 0x20);
    while( true ) {
      lVar2 = lVar2 + -1;
      uStack_d8 = puVar3[3];
      uStack_e0 = puVar3[2];
      uStack_168 = puVar3[5];
      uStack_170 = puVar3[4];
      uStack_c8 = puVar3[5];
      uStack_d0 = puVar3[4];
      uStack_158 = puVar3[7];
      uStack_160 = puVar3[6];
      uStack_188 = puVar3[1];
      uStack_190 = *puVar3;
      uStack_178 = puVar3[3];
      uStack_180 = puVar3[2];
      uStack_e8 = puVar3[1];
      uStack_f0 = *puVar3;
      uStack_88 = puVar4[3];
      uStack_90 = puVar4[2];
      uStack_118 = puVar4[5];
      uStack_120 = puVar4[4];
      uStack_78 = puVar4[5];
      uStack_80 = puVar4[4];
      uStack_108 = puVar4[7];
      uStack_110 = puVar4[6];
      uStack_138 = puVar4[1];
      uStack_140 = *puVar4;
      uStack_128 = puVar4[3];
      uStack_130 = puVar4[2];
      uStack_98 = puVar4[1];
      uStack_a0 = *puVar4;
      uStack_b8 = puVar3[7];
      uStack_c0 = puVar3[6];
      uStack_68 = puVar4[7];
      uStack_70 = puVar4[6];
      uStack_150 = *(undefined2 *)(puVar3 + 8);
      uStack_100 = *(undefined2 *)(puVar4 + 8);
      uStack_b0 = *(undefined2 *)(puVar3 + 8);
      uStack_60 = *(undefined2 *)(puVar4 + 8);
      FUN_10033c8e8(&uStack_190,FUN_10033b85c);
      FUN_10033c8e8(&uStack_140,FUN_10033b85c);
      puVar1 = &uStack_f0;
      FUN_10035c8d8(puVar1,&uStack_a0);
      FUN_10033c8e8(&uStack_140,FUN_10033b8f4);
      FUN_10033c8e8(&uStack_190,FUN_10033b8f4);
      if (((ulong)puVar1 & 1) == 0) {
        return 0;
      }
      if (lVar2 == 0) break;
      puVar4 = puVar4 + 9;
      puVar3 = puVar3 + 9;
    }
    return 1;
  }
  return 1;
}

