// rea decompile_all
// name: FUN_10033d7b8
// address: 0x10033d7b8
// body: available
// range: 0x10033d7b8-0x10033d95b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_10033d7b8(long *param_1,long *param_2)

{
  uint uVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined2 local_160;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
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
  
  if (*param_1 != *param_2) {
    return 0;
  }
  lVar7 = param_1[1];
  lVar6 = param_2[1];
  lVar5 = *(long *)(lVar7 + 0x10);
  if (lVar5 == *(long *)(lVar6 + 0x10)) {
    if (lVar5 == 0 || lVar7 == lVar6) {
LAB_10033d814:
      lVar5 = 0;
      FUN_10033c9d8();
      uVar2 = (long)param_1 + (long)*(int *)(lVar5 + 0x18);
      FUN_10034bae4(uVar2,(long)param_2 + (long)*(int *)(lVar5 + 0x18));
      if ((uVar2 & 1) != 0) {
        uVar3 = *(undefined8 *)((long)param_1 + (long)*(int *)(lVar5 + 0x1c));
        FUN_10033609c(uVar3,*(undefined8 *)((long)param_2 + (long)*(int *)(lVar5 + 0x1c)));
        uVar1 = (uint)uVar3;
        goto LAB_10033d938;
      }
    }
    else {
      puVar8 = (undefined8 *)(lVar7 + 0x20);
      puVar9 = (undefined8 *)(lVar6 + 0x20);
      while( true ) {
        lVar5 = lVar5 + -1;
        uStack_198 = puVar8[1];
        local_1a0 = *puVar8;
        uStack_188 = puVar8[3];
        local_190 = puVar8[2];
        uStack_178 = puVar8[5];
        local_180 = puVar8[4];
        uStack_168 = puVar8[7];
        uStack_170 = puVar8[6];
        local_160 = *(undefined2 *)(puVar8 + 8);
        uStack_128 = puVar9[5];
        local_130 = puVar9[4];
        uStack_118 = puVar9[7];
        uStack_120 = puVar9[6];
        local_110 = *(undefined2 *)(puVar9 + 8);
        uStack_138 = puVar9[3];
        local_140 = puVar9[2];
        uStack_148 = puVar9[1];
        local_150 = *puVar9;
        uStack_a8 = puVar9[1];
        local_b0 = *puVar9;
        uStack_98 = puVar9[3];
        uStack_a0 = puVar9[2];
        uStack_88 = puVar9[5];
        local_90 = puVar9[4];
        uStack_78 = puVar9[7];
        uStack_80 = puVar9[6];
        local_70 = *(undefined2 *)(puVar9 + 8);
        local_100 = local_1a0;
        uStack_f8 = uStack_198;
        uStack_f0 = local_190;
        uStack_e8 = uStack_188;
        local_e0 = local_180;
        uStack_d8 = uStack_178;
        uStack_d0 = uStack_170;
        uStack_c8 = uStack_168;
        local_c0 = local_160;
        FUN_10033c8e8(&local_1a0,FUN_10033b85c);
        FUN_10033c8e8(&local_150,FUN_10033b85c);
        puVar4 = &local_100;
        FUN_10035c8d8(puVar4,&local_b0);
        FUN_10033c8e8(&local_150,FUN_10033b8f4);
        FUN_10033c8e8(&local_1a0,FUN_10033b8f4);
        if (((ulong)puVar4 & 1) == 0) break;
        if (lVar5 == 0) goto LAB_10033d814;
        puVar9 = puVar9 + 9;
        puVar8 = puVar8 + 9;
      }
    }
  }
  uVar1 = 0;
LAB_10033d938:
  return uVar1 & 1;
}

