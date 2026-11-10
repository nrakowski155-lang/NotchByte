// rea decompile_all
// name: FUN_10033b598
// address: 0x10033b598
// body: available
// range: 0x10033b598-0x10033b843 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_10033b598(long *param_1,long *param_2)

{
  uint uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined2 local_1e0;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined2 local_190;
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
  undefined8 uVar5;
  
  if (*param_1 != *param_2) {
    return 0;
  }
  uVar4 = 0;
  lVar9 = param_1[1];
  lVar8 = param_2[1];
  lVar7 = *(long *)(lVar9 + 0x10);
  if (lVar7 == *(long *)(lVar8 + 0x10)) {
    if (lVar7 == 0 || lVar9 == lVar8) {
LAB_10033b5f4:
      lVar7 = 0;
      FUN_10033c9d8();
      uVar2 = (long)param_1 + (long)*(int *)(lVar7 + 0x18);
      FUN_10034bae4(uVar2,(long)param_2 + (long)*(int *)(lVar7 + 0x18));
      if ((uVar2 & 1) != 0) {
        uVar2 = *(ulong *)((long)param_1 + (long)*(int *)(lVar7 + 0x1c));
        FUN_10033609c(uVar2,*(undefined8 *)((long)param_2 + (long)*(int *)(lVar7 + 0x1c)));
        if ((uVar2 & 1) != 0) {
          lVar7 = 0;
          FUN_100336e08();
          puVar3 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar7 + 0x14));
          uStack_158 = puVar3[5];
          local_160 = puVar3[4];
          uStack_148 = puVar3[7];
          uStack_150 = puVar3[6];
          uStack_178 = puVar3[1];
          local_180 = *puVar3;
          uStack_168 = puVar3[3];
          uStack_170 = puVar3[2];
          puVar3 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar7 + 0x14));
          uStack_118 = puVar3[5];
          local_120 = puVar3[4];
          uStack_108 = puVar3[7];
          uStack_110 = puVar3[6];
          uStack_138 = puVar3[1];
          local_140 = *puVar3;
          uStack_128 = puVar3[3];
          uStack_130 = puVar3[2];
          puVar3 = &local_180;
          FUN_1003d6f28(puVar3,&local_140);
          if (((ulong)puVar3 & 1) != 0) {
            puVar3 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar7 + 0x18));
            uStack_1f8 = puVar3[5];
            local_200 = puVar3[4];
            uStack_1e8 = puVar3[7];
            uStack_1f0 = puVar3[6];
            local_1e0 = CONCAT11(local_1e0._1_1_,*(undefined1 *)(puVar3 + 8));
            uStack_218 = puVar3[1];
            local_220 = *puVar3;
            uStack_208 = puVar3[3];
            local_210 = puVar3[2];
            puVar3 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar7 + 0x18));
            local_190 = CONCAT11(local_190._1_1_,*(undefined1 *)(puVar3 + 8));
            uStack_1a8 = puVar3[5];
            local_1b0 = puVar3[4];
            uStack_198 = puVar3[7];
            uStack_1a0 = puVar3[6];
            uStack_1c8 = puVar3[1];
            local_1d0 = *puVar3;
            uStack_1b8 = puVar3[3];
            local_1c0 = puVar3[2];
            FUN_1003d4d78(&local_220,&local_1d0);
            if ((uVar4 & 1) != 0) {
              lVar8 = (long)*(int *)(lVar7 + 0x1c);
              uVar4 = *(ulong *)((long)param_1 + lVar8 + 8);
              FUN_10034e458(uVar4,*(undefined8 *)((long)param_1 + lVar8 + 0x10),
                            *(undefined8 *)((long)param_1 + lVar8 + 0x18),
                            *(undefined8 *)((long)param_2 + lVar8 + 8),
                            *(undefined8 *)((long)param_2 + lVar8 + 0x10),
                            *(undefined8 *)((long)param_2 + lVar8 + 0x18));
              if ((uVar4 & 1) != 0) {
                lVar8 = (long)*(int *)(lVar7 + 0x20);
                uVar4 = *(ulong *)((long)param_1 + lVar8 + 8);
                FUN_10034e458(uVar4,*(undefined8 *)((long)param_1 + lVar8 + 0x10),
                              *(undefined8 *)((long)param_1 + lVar8 + 0x18),
                              *(undefined8 *)((long)param_2 + lVar8 + 8),
                              *(undefined8 *)((long)param_2 + lVar8 + 0x10),
                              *(undefined8 *)((long)param_2 + lVar8 + 0x18));
                if ((uVar4 & 1) != 0) {
                  lVar7 = (long)*(int *)(lVar7 + 0x24);
                  uVar5 = *(undefined8 *)((long)param_1 + lVar7 + 8);
                  FUN_10034e458(uVar5,*(undefined8 *)((long)param_1 + lVar7 + 0x10),
                                *(undefined8 *)((long)param_1 + lVar7 + 0x18),
                                *(undefined8 *)((long)param_2 + lVar7 + 8),
                                *(undefined8 *)((long)param_2 + lVar7 + 0x10),
                                *(undefined8 *)((long)param_2 + lVar7 + 0x18));
                  uVar1 = (uint)uVar5;
                  goto LAB_10033b820;
                }
              }
            }
          }
        }
      }
    }
    else {
      puVar3 = (undefined8 *)(lVar9 + 0x20);
      puVar10 = (undefined8 *)(lVar8 + 0x20);
      while( true ) {
        lVar7 = lVar7 + -1;
        uStack_218 = puVar3[1];
        local_220 = *puVar3;
        uStack_208 = puVar3[3];
        local_210 = puVar3[2];
        uStack_1f8 = puVar3[5];
        local_200 = puVar3[4];
        uStack_1e8 = puVar3[7];
        uStack_1f0 = puVar3[6];
        local_1e0 = *(undefined2 *)(puVar3 + 8);
        uStack_1a8 = puVar10[5];
        local_1b0 = puVar10[4];
        uStack_198 = puVar10[7];
        uStack_1a0 = puVar10[6];
        local_190 = *(undefined2 *)(puVar10 + 8);
        uStack_1b8 = puVar10[3];
        local_1c0 = puVar10[2];
        uStack_1c8 = puVar10[1];
        local_1d0 = *puVar10;
        uStack_a8 = puVar10[1];
        local_b0 = *puVar10;
        uStack_98 = puVar10[3];
        uStack_a0 = puVar10[2];
        uStack_88 = puVar10[5];
        local_90 = puVar10[4];
        uStack_78 = puVar10[7];
        uStack_80 = puVar10[6];
        local_70 = *(undefined2 *)(puVar10 + 8);
        local_100 = local_220;
        uStack_f8 = uStack_218;
        uStack_f0 = local_210;
        uStack_e8 = uStack_208;
        local_e0 = local_200;
        uStack_d8 = uStack_1f8;
        uStack_d0 = uStack_1f0;
        uStack_c8 = uStack_1e8;
        local_c0 = local_1e0;
        FUN_10033c8e8(&local_220,FUN_10033b85c);
        FUN_10033c8e8(&local_1d0,FUN_10033b85c);
        puVar6 = &local_100;
        FUN_10035c8d8(puVar6,&local_b0);
        FUN_10033c8e8(&local_1d0,FUN_10033b8f4);
        FUN_10033c8e8(&local_220,FUN_10033b8f4);
        if (((ulong)puVar6 & 1) == 0) break;
        if (lVar7 == 0) goto LAB_10033b5f4;
        puVar10 = puVar10 + 9;
        puVar3 = puVar3 + 9;
      }
    }
  }
  uVar1 = 0;
LAB_10033b820:
  return uVar1 & 1;
}

