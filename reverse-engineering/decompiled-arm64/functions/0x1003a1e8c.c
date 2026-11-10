// rea decompile_all
// name: FUN_1003a1e8c
// address: 0x1003a1e8c
// body: available
// range: 0x1003a1e8c-0x1003a2023 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003a1eec to 0x10034dfa0 FUN_10034dfa0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1003a1e8c(long *param_1,long *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined2 local_150;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined2 local_100;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined2 local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined2 local_60;
  
  lVar1 = *param_1;
  if ((*(byte *)(param_1 + 4) & 1) == 0) {
    if ((*(byte *)(param_2 + 4) & 1) == 0) {
      lVar3 = *param_2;
      lVar4 = *(long *)(lVar1 + 0x10);
      if (lVar4 == *(long *)(lVar3 + 0x10)) {
        if ((lVar4 == 0) || (lVar1 == lVar3)) {
          return 1;
        }
        puVar5 = (undefined8 *)(lVar1 + 0x20);
        puVar6 = (undefined8 *)(lVar3 + 0x20);
        while( true ) {
          lVar4 = lVar4 + -1;
          uStack_188 = puVar5[1];
          local_190 = *puVar5;
          uStack_178 = puVar5[3];
          local_180 = puVar5[2];
          uStack_168 = puVar5[5];
          local_170 = puVar5[4];
          uStack_158 = puVar5[7];
          uStack_160 = puVar5[6];
          local_150 = *(undefined2 *)(puVar5 + 8);
          uStack_118 = puVar6[5];
          local_120 = puVar6[4];
          uStack_108 = puVar6[7];
          uStack_110 = puVar6[6];
          local_100 = *(undefined2 *)(puVar6 + 8);
          uStack_128 = puVar6[3];
          local_130 = puVar6[2];
          uStack_138 = puVar6[1];
          local_140 = *puVar6;
          uStack_98 = puVar6[1];
          local_a0 = *puVar6;
          uStack_88 = puVar6[3];
          uStack_90 = puVar6[2];
          uStack_78 = puVar6[5];
          local_80 = puVar6[4];
          uStack_68 = puVar6[7];
          uStack_70 = puVar6[6];
          local_60 = *(undefined2 *)(puVar6 + 8);
          local_f0 = local_190;
          uStack_e8 = uStack_188;
          uStack_e0 = local_180;
          uStack_d8 = uStack_178;
          local_d0 = local_170;
          uStack_c8 = uStack_168;
          uStack_c0 = uStack_160;
          uStack_b8 = uStack_158;
          local_b0 = local_150;
          FUN_10033c8e8(&local_190,FUN_10033b85c);
          FUN_10033c8e8(&local_140,FUN_10033b85c);
          puVar2 = &local_f0;
          FUN_10035c8d8(puVar2,&local_a0);
          FUN_10033c8e8(&local_140,FUN_10033b8f4);
          FUN_10033c8e8(&local_190,FUN_10033b8f4);
          if (((ulong)puVar2 & 1) == 0) break;
          if (lVar4 == 0) {
            return 1;
          }
          puVar6 = puVar6 + 9;
          puVar5 = puVar5 + 9;
        }
      }
    }
  }
  else if ((*(byte *)(param_2 + 4) & 1) != 0) {
    FUN_10034dfa0(lVar1,param_1[1],param_1[2],param_1[3],*param_2,param_2[1],param_2[2],param_2[3]);
    return lVar1;
  }
  return 0;
}

